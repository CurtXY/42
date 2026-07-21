// Afficher l'heure de chargement de la page
document.addEventListener('DOMContentLoaded', () => {
    const now = new Date();
    const footer = document.createElement('footer');
    footer.style.cssText = 'text-align:center; margin-top:60px; color:#444; font-size:0.85em;';
    footer.textContent = `Page chargée le ${now.toLocaleDateString('fr-FR')} à ${now.toLocaleTimeString('fr-FR')}`;
    document.querySelector('.container').appendChild(footer);
});