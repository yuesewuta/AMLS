const fs=require('fs');
for (const f of process.argv.slice(2)) {
  const j=JSON.parse(fs.readFileSync(f,'utf8'));
  let r=j.normalized_result!==undefined?j.normalized_result:j.raw_result;
  if(typeof r==='string'){try{r=JSON.parse(r)}catch(e){}}
  console.log('=== '+f);
  if(Array.isArray(r)){ for(const it of r) console.log('  '+JSON.stringify(it).slice(0,240)); }
  else if(r&&typeof r==='object'){ for(const k of Object.keys(r)) console.log('  '+k+': '+JSON.stringify(r[k]).slice(0,400)); }
  else console.log('  '+String(r).slice(0,400));
}
