#!/usr/bin/env python3
"""One-off: the A2 port's own Dutch UI texts in German, in the terms the German original uses
(Optionen, Erweitert, 3D karte, Niedrig/Normal/Hoch, Gas, Bremse, Turbo, Handbremse, Hupe, zurücksetzen,
Abbrechen, Hilfe; from MenuCaps.ini, menu.ini and the menu art). Every pair must match exactly once."""
import sys
R = {
 'source/index.html': [
  ('<html lang="nl">', '<html lang="de">'),
  ('aria-label="Aanraakbediening"', 'aria-label="Touch-Steuerung"'),
  ('aria-label="Stuur: links en rechts sturen, boven gas geven, onder remmen en achteruit"', 'aria-label="Lenkrad: links und rechts lenken, oben Gas geben, unten bremsen und rückwärts fahren"'),
  ('>▲ Gas<', '>▲ Gas<'),
  ('>Achteruit ▼<', '>Rückwärts ▼<'),
  ('Houd het stuur vast. Beweeg je vinger naar links of rechts om te sturen, naar boven om gas te geven en naar beneden om te remmen en achteruit te rijden.', 'Halten Sie das Lenkrad fest. Bewegen Sie den Finger nach links oder rechts, um zu lenken, nach oben, um Gas zu geben, und nach unten, um zu bremsen und rückwärts zu fahren.'),
  ('aria-label="Roepen">Roepen<', 'aria-label="Rufen">Rufen<'),
  ('aria-label="Claxon">Claxon<', 'aria-label="Hupe">Hupe<'),
  ('aria-label="Handrem"><img src="assets/touch/brake-pedal.svg" alt="" draggable="false"><span>Handrem</span>', 'aria-label="Handbremse"><img src="assets/touch/brake-pedal.svg" alt="" draggable="false"><span>Handbremse</span>'),
  ('aria-label="Terugkijken, zolang je vasthoudt">Terugkijken<', 'aria-label="Zurückschauen, solange Sie gedrückt halten">Zurückschauen<'),
  ('>Nee<', '>Nein<'),
  ('<button id="dlg-go" data-vk="1">Verder</button>', '<button id="dlg-go" data-vk="1">Weiter</button>'),
  ('<button id="dlg-results" data-vk="32">Verder</button>', '<button id="dlg-results" data-vk="32">Weiter</button>'),
  ('aria-label="Instellingen"', 'aria-label="Einstellungen"'),
  ('aria-label="Stoppen">Stop<', 'aria-label="Rennen beenden">Stop<'),
 ],
 'source/ui/settings-panel.js': [
  ("// clock. See docs/intentional-differences.md. The menu's Geavanceerd dialog edits the same values.", "// clock. See docs/intentional-differences.md. The menu's Erweitert dialog edits the same values."),
  ("['auto', 'Automatisch (scherm)']", "['auto', 'Automatisch (Bildschirm)']"),
  ("const TOUCH_MODES = [['auto', 'Automatisch'], ['on', 'Aan'], ['off', 'Uit']];", "const TOUCH_MODES = [['auto', 'Automatisch'], ['on', 'An'], ['off', 'Aus']];"),
  ('<h2>Instellingen</h2>', '<h2>Einstellungen</h2>'),
  ('<label>3D-resolutie <select', '<label>3D-Auflösung <select'),
  ('<label>Renderschaal <input', '<label>Renderskalierung <input'),
  ('<label>Volume <input', '<label>Lautstärke <input'),
  ('<label>Aanraakbediening <select', '<label>Touch-Steuerung <select'),
  ('<label>Deadzone gamepad <input', '<label>Totzone Gamepad <input'),
  ('> Beeldjes per seconde tonen</label>', '> Bilder pro Sekunde zeigen</label>'),
  ('> Volledig scherm</label>', '> Vollbild</label>'),
  ('<button id="set-reset">Auto terugzetten</button><button id="set-stop">Race stoppen</button>', '<button id="set-reset">Auto zurücksetzen</button><button id="set-stop">Rennen beenden</button>'),
  ('<button id="set-close">Sluiten</button>', '<button id="set-close">Schließen</button>'),
 ],
 'source/race-runner.js': [
  ("app.say('De race kon niet starten: ' + e.message", "app.say('Das Rennen konnte nicht starten: ' + e.message"),
  ("app.say('Gamepad werkt vanaf de volgende race', 4000)", "app.say('Das Gamepad funktioniert ab dem nächsten Rennen', 4000)"),
  ("this.app.say('Race gestopt door een fout: ' + e.message", "this.app.say('Rennen wegen eines Fehlers beendet: ' + e.message"),
  ("this.app.say('Aanraakbediening werkt vanaf de volgende race', 4000)", "this.app.say('Die Touch-Steuerung funktioniert ab dem nächsten Rennen', 4000)"),
 ],
 'source/menu/forms/group-main.js': [
  ("note.textContent = 'Klik of druk op een toets voor geluid';", "note.textContent = 'Klicken oder eine Taste drücken für Ton';"),
  ("const NOTE_INTERNET = 'De website van A2 Racer 4 bestaat niet meer. Daarom kun je hier niet naar het internet.';", "const NOTE_INTERNET = 'Die Website von Autobahn Raser III gibt es nicht mehr. Deshalb können Sie hier nicht ins Internet.';"),
  ('DOWNLOADURL no longer leads to an A2 Racer site', 'DOWNLOADURL no longer leads to a Davilex site'),
 ],
 'source/menu/data.js': [
  ("Player.createNew(this.static, 'Speler')", "Player.createNew(this.static, 'Spieler')"),
 ],
 'source/menu/forms/group-dialogs.js': [
  ("const TOUCH_NOTE = 'Op een aanraakscherm: het stuur links op het scherm stuurt naar links en rechts, boven op het stuur is gas, onder is remmen en achteruit. Knoppen: Claxon, Turbo, Handrem, Camera, Terugkijken, Reset, Pauze, Stop, Roepen, Dashboard, Detail. Liggend staan de laatste drie onder Meer.';",
   "const TOUCH_NOTE = 'Auf einem Touchscreen: Das Lenkrad links auf dem Bildschirm lenkt nach links und rechts, oben auf dem Lenkrad ist Gas, unten Bremse und rückwärts. Tasten: Hupe, Turbo, Handbremse, Kamera, Zurückschauen, Zurücksetzen, Pause, Stop, Rufen, Armaturenbrett, Detail. Im Querformat stehen die letzten drei unter Mehr.';"),
  ("button('Index', () => this.go(this.indexTopic()));", "button('Index', () => this.go(this.indexTopic()));"),
  ("this.btnBack = button('Terug', () => this.back());", "this.btnBack = button('Zurück', () => this.back());"),
  ("button('Sluiten', () => this.close());", "button('Schließen', () => this.close());"),
  ("errorString(this.rt, 'errormessage', 'Er is een onverwachte fout opgetreden.')", "errorString(this.rt, 'errormessage', 'Es ist ein unerwarteter Fehler aufgetreten.')"),
  ("this.closeApp = radio('close', 'Afsluiten', true);", "this.closeApp = radio('close', errorString(this.rt, 'close', '%s beenden').join(' '), true);"),
  ("this.ignore = radio('ignore', 'Negeren', false);", "this.ignore = radio('ignore', errorString(this.rt, 'ignore', 'Fehler ignorieren').join(' '), false);"),
  ("more.append('Foutmelding (Toets Ctrl+C om de melding naar het klembord te kopiëren)', memo);", "more.append('Fehlermeldung (Strg+C kopiert die Meldung in die Zwischenablage)', memo);"),
  ('the port\'s own tab in Geavanceerd', 'the port\'s own tab in Erweitert'),
 ],
 'source/menu/forms/group-options.js': [
  ("const NOTE_LOW = 'Laag kan alleen als 3D kaart uit staat.';", "const NOTE_LOW = 'Niedrig geht nur, wenn 3D karte aus ist.';"),
  ("const NOTE_NEEDS_3D = 'Dit kan alleen als 3D kaart aan staat: kies dat bij Opties.';", "const NOTE_NEEDS_3D = 'Das geht nur, wenn 3D karte an ist: wählen Sie das unter Optionen.';"),
  ("const NOTE_VIDEO_HIGH = 'In de browser bepaalt 3D-resolutie hoe groot het beeld is: kies Geavanceerd en dan het tabblad Browser. Daarom is Hoog hier niet beschikbaar.';", "const NOTE_VIDEO_HIGH = 'Im Browser bestimmt die 3D-Auflösung, wie groß das Bild ist: wählen Sie Erweitert und dann die Registerkarte Browser. Deshalb ist Hoch hier nicht verfügbar.';"),
  ("static padNote = 'In de browser werkt een gamepad als stuur.';", "static padNote = 'Im Browser funktioniert ein Gamepad als Lenkrad.';"),
  ("static padNote = 'In de browser werkt een gamepad als joystick.';", "static padNote = 'Im Browser funktioniert ein Gamepad als Joystick.';"),
  ("const NOTE_WAITVBL = 'De browser wacht zelf op de verversing van het beeldscherm. Daarom kun je dit hier niet instellen.';", "const NOTE_WAITVBL = 'Der Browser wartet selbst auf den Bildaufbau des Monitors. Deshalb können Sie das hier nicht einstellen.';"),
  ("const NOTE_FOCUS = 'De browser bepaalt zelf waar het rendergeheugen staat. Daarom kun je dit hier niet instellen.';", "const NOTE_FOCUS = 'Der Browser bestimmt selbst, wo der Render-Speicher liegt. Deshalb können Sie das hier nicht einstellen.';"),
  ("const NOTE_DRIVER = 'De browser kiest zelf de videokaart. Daarom kun je dit hier niet instellen.';", "const NOTE_DRIVER = 'Der Browser wählt die Grafikkarte selbst. Deshalb können Sie das hier nicht einstellen.';"),
  ("const NOTE_RESOLUTION = 'Hoe groot de browser het beeld tekent, stel je in bij 3D-resolutie op het tabblad Browser.';", "const NOTE_RESOLUTION = 'Wie groß der Browser das Bild zeichnet, stellen Sie bei 3D-Auflösung auf der Registerkarte Browser ein.';"),
  ("const NOTE_FULLSCREEN = 'Deze browser kan het spel niet op het volledige scherm tonen.';", "const NOTE_FULLSCREEN = 'Dieser Browser kann das Spiel nicht im Vollbild zeigen.';"),
  ("const TOUCH_CHOICES = [['auto', 'Automatisch'], ['on', 'Aan'], ['off', 'Uit']];", "const TOUCH_CHOICES = [['auto', 'Automatisch'], ['on', 'An'], ['off', 'Aus']];"),
  ("title: 'Weergave: browser',", "title: 'Anzeige: Browser',"),
  ("'Deze instellingen horen bij de browser, niet bij het originele spel. Ze gaan meteen in en gelden voor alle spelers op dit apparaat. Annuleren zet ze terug.',", "'Diese Einstellungen gehören zum Browser, nicht zum Originalspiel. Sie gelten sofort und für alle Spieler auf diesem Gerät. Abbrechen setzt sie zurück.',"),
  ("[{ t: '3D-resolutie', b: 1 }, { t: ' is de hoogte in pixels waarop het 3D-beeld wordt getekend. Automatisch volgt de grootte van het scherm, en zonder 3D kaart de resolutie van het spel. ' }, { t: 'Renderschaal', b: 1 }, { t: ' vergroot of verkleint dat beeld, in de breedte en in de hoogte. De menu\\'s en het dashboard veranderen daardoor niet. Daaronder zie je hoeveel pixels dat wordt. De GPU-limiet is het grootste beeld dat de videokaart aankan.' }],",
   "[{ t: '3D-Auflösung', b: 1 }, { t: ' ist die Höhe in Pixeln, in der das 3D-Bild gezeichnet wird. Automatisch folgt der Größe des Bildschirms, ohne 3D karte der Auflösung des Spiels. ' }, { t: 'Renderskalierung', b: 1 }, { t: ' vergrößert oder verkleinert dieses Bild in Breite und Höhe. Menüs und Armaturenbrett ändern sich dadurch nicht. Darunter sehen Sie, wie viele Pixel das ergibt. Das GPU-Limit ist das größte Bild, das die Grafikkarte schafft.' }],"),
  ("[{ t: 'Volume', b: 1 }, { t: ' regelt al het geluid van het spel, bovenop de schuifbalken in het Opties-menu.' }],", "[{ t: 'Lautstärke', b: 1 }, { t: ' regelt den gesamten Ton des Spiels, zusätzlich zu den Schiebereglern im Menü Optionen.' }],"),
  ("[{ t: 'Beeldjes per seconde tonen', b: 1 }, { t: ' laat tijdens de race zien hoe vloeiend het spel loopt.' }],", "[{ t: 'Bilder pro Sekunde zeigen', b: 1 }, { t: ' zeigt während des Rennens, wie flüssig das Spiel läuft.' }],"),
  ("[{ t: 'Volledig scherm', b: 1 }, { t: ' vult het hele scherm, zoals het origineel. Sommige browsers kunnen dit niet.' }],", "[{ t: 'Vollbild', b: 1 }, { t: ' füllt den ganzen Bildschirm, wie das Original. Manche Browser können das nicht.' }],"),
  ("[{ t: 'Aanraakbediening', b: 1 }, { t: ' toont het stuur en de knoppen in de race. Automatisch doet dat alleen op een aanraakscherm.' }],", "[{ t: 'Touch-Steuerung', b: 1 }, { t: ' zeigt Lenkrad und Tasten im Rennen. Automatisch tut das nur auf einem Touchscreen.' }],"),
  ("[{ t: 'Deadzone gamepad', b: 1 }, { t: ' is hoe ver je de stick moet bewegen voordat de auto stuurt.' }],", "[{ t: 'Totzone Gamepad', b: 1 }, { t: ' ist, wie weit Sie den Stick bewegen müssen, bevor das Auto lenkt.' }],"),
  ("'Grijs geldt niet in de browser. Klik erop voor uitleg.'", "'Grau gilt nicht im Browser. Klicken Sie darauf für eine Erklärung.'"),
  ("label(12, 30, '3D-resolutie');", "label(12, 30, '3D-Auflösung');"),
  ("track(54, 'Renderschaal',", "track(54, 'Renderskalierung',"),
  ("track(158, 'Volume',", "track(158, 'Lautstärke',"),
  ("this.chkFps.caption = 'Beeldjes per seconde tonen';", "this.chkFps.caption = 'Bilder pro Sekunde zeigen';"),
  ("this.chkFullscreen.caption = 'Volledig scherm';", "this.chkFullscreen.caption = 'Vollbild';"),
  ("label(272, 30, 'Aanraakbediening');", "label(272, 30, 'Touch-Steuerung');"),
  ("track(314, 'Deadzone gamepad',", "track(314, 'Totzone Gamepad',"),
  ("label(364, 36, 'Deze instellingen horen bij de browser, niet bij een speler. Ze gaan meteen in en Annuleren zet ze terug.', FONT_SMALL);", "label(364, 36, 'Diese Einstellungen gehören zum Browser, nicht zu einem Spieler. Sie gelten sofort, Abbrechen setzt sie zurück.', FONT_SMALL);"),
  ("`3D-beeld: ${size.width} × ${size.height} pixels`", "`3D-Bild: ${size.width} × ${size.height} Pixel`"),
  ("`GPU-limiet: de videokaart tekent niet groter dan ${limit} pixels breed of hoog.`", "`GPU-Limit: Die Grafikkarte zeichnet nicht größer als ${limit} Pixel in Breite oder Höhe.`"),
 ],
}
bad = 0
for path, pairs in R.items():
    s = open(path, encoding='utf-8').read()
    for old, new in pairs:
        n = s.count(old)
        if n != 1:
            print('NOT ONCE (%d)' % n, path, old[:70]); bad += 1; continue
        s = s.replace(old, new)
    open(path, 'w', encoding='utf-8').write(s)
print('done, problems', bad)
