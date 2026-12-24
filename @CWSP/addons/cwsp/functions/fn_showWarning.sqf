/*
    Covenant Weapon Security Protocol
    Shows a warning under the configured title.
*/

params ["_body"];

// Indentation and line breaks from the source would push centred text off-centre.
_body = ((_body splitString toString [10, 13]) apply { trim _x }) joinString "";

hintSilent parseText format
[
    "<t align='center' size='1.4' color='#FFFFFF'>%1</t><br/><br/>%2",
    CWSP_title,
    _body
];
