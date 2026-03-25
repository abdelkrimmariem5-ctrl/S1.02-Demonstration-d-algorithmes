import os

algorithms = ['insertioncode', 'sort', 'selection', 'quicksort', 'modifquicksort', 'bubble']
type_names = ['1 - Aleatoire', '2 - Semi-trie', '3 - Semi-inverse']
colors = ['red', 'blue', 'green', 'orange', 'purple', 'brown']

for t in [1, 2, 3]:
    points_list = []
    for alg in algorithms:
        fname = f'{alg}{t}.data'
        if not os.path.exists(fname):
            continue
        pts = []
        with open(fname) as f:
            for line in f:
                line = line.strip()
                parts = line.split()
                if len(parts) == 2:
                    try:
                        n, d = int(parts[0]), int(parts[1])
                        pts.append((n, d))
                    except ValueError:
                        pass
        if pts:
            points_list.append((alg, pts))

    if not points_list:
        continue

    plots = []
    for idx, (alg, pts) in enumerate(points_list):
        col = colors[idx % len(colors)]
        p = list_plot(pts, color=col, plotjoined=True, legend_label=alg, thickness=2)
        plots.append(p)

    g = sum(plots)
    g.axes_labels(['n (taille du tableau)', 'temps (microsecondes)'])
    g.set_legend_options(loc='upper left')
    title = f'Comparaison des tris - Type {type_names[t-1]}'
    g.save(f'plot_type{t}.png', title=title, figsize=[10, 6])
    print(f'Graphe sauvegarde: plot_type{t}.png')
