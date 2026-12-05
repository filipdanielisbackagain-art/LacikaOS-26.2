# XNU upstream integration

Keep Apple's upstream source separate from LacikaOS-owned changes.

Planned workflow:
1. Select and pin an exact public XNU revision after compatibility research.
2. Record its source URL, commit, license and build prerequisites.
3. Maintain project changes as reviewable patches and new source files.
4. Provide scripts to fetch and verify the exact upstream revision.
5. Keep all project-owned drivers and compatibility code clearly identified.

No upstream source is vendored yet. The XNU revision used by HakiOS has changed over time; do not assume one version is automatically suitable for this project.
