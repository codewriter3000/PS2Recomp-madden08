#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_004447f0
// Address: 0x4447f0 - 0x444d9c
void FUN_004447f0_0x4447f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004447f0_0x4447f0");
#endif

    switch (ctx->pc) {
        case 0x4447f0u: goto label_4447f0;
        case 0x4447f4u: goto label_4447f4;
        case 0x4447f8u: goto label_4447f8;
        case 0x4447fcu: goto label_4447fc;
        case 0x444800u: goto label_444800;
        case 0x444804u: goto label_444804;
        case 0x444808u: goto label_444808;
        case 0x44480cu: goto label_44480c;
        case 0x444810u: goto label_444810;
        case 0x444814u: goto label_444814;
        case 0x444818u: goto label_444818;
        case 0x44481cu: goto label_44481c;
        case 0x444820u: goto label_444820;
        case 0x444824u: goto label_444824;
        case 0x444828u: goto label_444828;
        case 0x44482cu: goto label_44482c;
        case 0x444830u: goto label_444830;
        case 0x444834u: goto label_444834;
        case 0x444838u: goto label_444838;
        case 0x44483cu: goto label_44483c;
        case 0x444840u: goto label_444840;
        case 0x444844u: goto label_444844;
        case 0x444848u: goto label_444848;
        case 0x44484cu: goto label_44484c;
        case 0x444850u: goto label_444850;
        case 0x444854u: goto label_444854;
        case 0x444858u: goto label_444858;
        case 0x44485cu: goto label_44485c;
        case 0x444860u: goto label_444860;
        case 0x444864u: goto label_444864;
        case 0x444868u: goto label_444868;
        case 0x44486cu: goto label_44486c;
        case 0x444870u: goto label_444870;
        case 0x444874u: goto label_444874;
        case 0x444878u: goto label_444878;
        case 0x44487cu: goto label_44487c;
        case 0x444880u: goto label_444880;
        case 0x444884u: goto label_444884;
        case 0x444888u: goto label_444888;
        case 0x44488cu: goto label_44488c;
        case 0x444890u: goto label_444890;
        case 0x444894u: goto label_444894;
        case 0x444898u: goto label_444898;
        case 0x44489cu: goto label_44489c;
        case 0x4448a0u: goto label_4448a0;
        case 0x4448a4u: goto label_4448a4;
        case 0x4448a8u: goto label_4448a8;
        case 0x4448acu: goto label_4448ac;
        case 0x4448b0u: goto label_4448b0;
        case 0x4448b4u: goto label_4448b4;
        case 0x4448b8u: goto label_4448b8;
        case 0x4448bcu: goto label_4448bc;
        case 0x4448c0u: goto label_4448c0;
        case 0x4448c4u: goto label_4448c4;
        case 0x4448c8u: goto label_4448c8;
        case 0x4448ccu: goto label_4448cc;
        case 0x4448d0u: goto label_4448d0;
        case 0x4448d4u: goto label_4448d4;
        case 0x4448d8u: goto label_4448d8;
        case 0x4448dcu: goto label_4448dc;
        case 0x4448e0u: goto label_4448e0;
        case 0x4448e4u: goto label_4448e4;
        case 0x4448e8u: goto label_4448e8;
        case 0x4448ecu: goto label_4448ec;
        case 0x4448f0u: goto label_4448f0;
        case 0x4448f4u: goto label_4448f4;
        case 0x4448f8u: goto label_4448f8;
        case 0x4448fcu: goto label_4448fc;
        case 0x444900u: goto label_444900;
        case 0x444904u: goto label_444904;
        case 0x444908u: goto label_444908;
        case 0x44490cu: goto label_44490c;
        case 0x444910u: goto label_444910;
        case 0x444914u: goto label_444914;
        case 0x444918u: goto label_444918;
        case 0x44491cu: goto label_44491c;
        case 0x444920u: goto label_444920;
        case 0x444924u: goto label_444924;
        case 0x444928u: goto label_444928;
        case 0x44492cu: goto label_44492c;
        case 0x444930u: goto label_444930;
        case 0x444934u: goto label_444934;
        case 0x444938u: goto label_444938;
        case 0x44493cu: goto label_44493c;
        case 0x444940u: goto label_444940;
        case 0x444944u: goto label_444944;
        case 0x444948u: goto label_444948;
        case 0x44494cu: goto label_44494c;
        case 0x444950u: goto label_444950;
        case 0x444954u: goto label_444954;
        case 0x444958u: goto label_444958;
        case 0x44495cu: goto label_44495c;
        case 0x444960u: goto label_444960;
        case 0x444964u: goto label_444964;
        case 0x444968u: goto label_444968;
        case 0x44496cu: goto label_44496c;
        case 0x444970u: goto label_444970;
        case 0x444974u: goto label_444974;
        case 0x444978u: goto label_444978;
        case 0x44497cu: goto label_44497c;
        case 0x444980u: goto label_444980;
        case 0x444984u: goto label_444984;
        case 0x444988u: goto label_444988;
        case 0x44498cu: goto label_44498c;
        case 0x444990u: goto label_444990;
        case 0x444994u: goto label_444994;
        case 0x444998u: goto label_444998;
        case 0x44499cu: goto label_44499c;
        case 0x4449a0u: goto label_4449a0;
        case 0x4449a4u: goto label_4449a4;
        case 0x4449a8u: goto label_4449a8;
        case 0x4449acu: goto label_4449ac;
        case 0x4449b0u: goto label_4449b0;
        case 0x4449b4u: goto label_4449b4;
        case 0x4449b8u: goto label_4449b8;
        case 0x4449bcu: goto label_4449bc;
        case 0x4449c0u: goto label_4449c0;
        case 0x4449c4u: goto label_4449c4;
        case 0x4449c8u: goto label_4449c8;
        case 0x4449ccu: goto label_4449cc;
        case 0x4449d0u: goto label_4449d0;
        case 0x4449d4u: goto label_4449d4;
        case 0x4449d8u: goto label_4449d8;
        case 0x4449dcu: goto label_4449dc;
        case 0x4449e0u: goto label_4449e0;
        case 0x4449e4u: goto label_4449e4;
        case 0x4449e8u: goto label_4449e8;
        case 0x4449ecu: goto label_4449ec;
        case 0x4449f0u: goto label_4449f0;
        case 0x4449f4u: goto label_4449f4;
        case 0x4449f8u: goto label_4449f8;
        case 0x4449fcu: goto label_4449fc;
        case 0x444a00u: goto label_444a00;
        case 0x444a04u: goto label_444a04;
        case 0x444a08u: goto label_444a08;
        case 0x444a0cu: goto label_444a0c;
        case 0x444a10u: goto label_444a10;
        case 0x444a14u: goto label_444a14;
        case 0x444a18u: goto label_444a18;
        case 0x444a1cu: goto label_444a1c;
        case 0x444a20u: goto label_444a20;
        case 0x444a24u: goto label_444a24;
        case 0x444a28u: goto label_444a28;
        case 0x444a2cu: goto label_444a2c;
        case 0x444a30u: goto label_444a30;
        case 0x444a34u: goto label_444a34;
        case 0x444a38u: goto label_444a38;
        case 0x444a3cu: goto label_444a3c;
        case 0x444a40u: goto label_444a40;
        case 0x444a44u: goto label_444a44;
        case 0x444a48u: goto label_444a48;
        case 0x444a4cu: goto label_444a4c;
        case 0x444a50u: goto label_444a50;
        case 0x444a54u: goto label_444a54;
        case 0x444a58u: goto label_444a58;
        case 0x444a5cu: goto label_444a5c;
        case 0x444a60u: goto label_444a60;
        case 0x444a64u: goto label_444a64;
        case 0x444a68u: goto label_444a68;
        case 0x444a6cu: goto label_444a6c;
        case 0x444a70u: goto label_444a70;
        case 0x444a74u: goto label_444a74;
        case 0x444a78u: goto label_444a78;
        case 0x444a7cu: goto label_444a7c;
        case 0x444a80u: goto label_444a80;
        case 0x444a84u: goto label_444a84;
        case 0x444a88u: goto label_444a88;
        case 0x444a8cu: goto label_444a8c;
        case 0x444a90u: goto label_444a90;
        case 0x444a94u: goto label_444a94;
        case 0x444a98u: goto label_444a98;
        case 0x444a9cu: goto label_444a9c;
        case 0x444aa0u: goto label_444aa0;
        case 0x444aa4u: goto label_444aa4;
        case 0x444aa8u: goto label_444aa8;
        case 0x444aacu: goto label_444aac;
        case 0x444ab0u: goto label_444ab0;
        case 0x444ab4u: goto label_444ab4;
        case 0x444ab8u: goto label_444ab8;
        case 0x444abcu: goto label_444abc;
        case 0x444ac0u: goto label_444ac0;
        case 0x444ac4u: goto label_444ac4;
        case 0x444ac8u: goto label_444ac8;
        case 0x444accu: goto label_444acc;
        case 0x444ad0u: goto label_444ad0;
        case 0x444ad4u: goto label_444ad4;
        case 0x444ad8u: goto label_444ad8;
        case 0x444adcu: goto label_444adc;
        case 0x444ae0u: goto label_444ae0;
        case 0x444ae4u: goto label_444ae4;
        case 0x444ae8u: goto label_444ae8;
        case 0x444aecu: goto label_444aec;
        case 0x444af0u: goto label_444af0;
        case 0x444af4u: goto label_444af4;
        case 0x444af8u: goto label_444af8;
        case 0x444afcu: goto label_444afc;
        case 0x444b00u: goto label_444b00;
        case 0x444b04u: goto label_444b04;
        case 0x444b08u: goto label_444b08;
        case 0x444b0cu: goto label_444b0c;
        case 0x444b10u: goto label_444b10;
        case 0x444b14u: goto label_444b14;
        case 0x444b18u: goto label_444b18;
        case 0x444b1cu: goto label_444b1c;
        case 0x444b20u: goto label_444b20;
        case 0x444b24u: goto label_444b24;
        case 0x444b28u: goto label_444b28;
        case 0x444b2cu: goto label_444b2c;
        case 0x444b30u: goto label_444b30;
        case 0x444b34u: goto label_444b34;
        case 0x444b38u: goto label_444b38;
        case 0x444b3cu: goto label_444b3c;
        case 0x444b40u: goto label_444b40;
        case 0x444b44u: goto label_444b44;
        case 0x444b48u: goto label_444b48;
        case 0x444b4cu: goto label_444b4c;
        case 0x444b50u: goto label_444b50;
        case 0x444b54u: goto label_444b54;
        case 0x444b58u: goto label_444b58;
        case 0x444b5cu: goto label_444b5c;
        case 0x444b60u: goto label_444b60;
        case 0x444b64u: goto label_444b64;
        case 0x444b68u: goto label_444b68;
        case 0x444b6cu: goto label_444b6c;
        case 0x444b70u: goto label_444b70;
        case 0x444b74u: goto label_444b74;
        case 0x444b78u: goto label_444b78;
        case 0x444b7cu: goto label_444b7c;
        case 0x444b80u: goto label_444b80;
        case 0x444b84u: goto label_444b84;
        case 0x444b88u: goto label_444b88;
        case 0x444b8cu: goto label_444b8c;
        case 0x444b90u: goto label_444b90;
        case 0x444b94u: goto label_444b94;
        case 0x444b98u: goto label_444b98;
        case 0x444b9cu: goto label_444b9c;
        case 0x444ba0u: goto label_444ba0;
        case 0x444ba4u: goto label_444ba4;
        case 0x444ba8u: goto label_444ba8;
        case 0x444bacu: goto label_444bac;
        case 0x444bb0u: goto label_444bb0;
        case 0x444bb4u: goto label_444bb4;
        case 0x444bb8u: goto label_444bb8;
        case 0x444bbcu: goto label_444bbc;
        case 0x444bc0u: goto label_444bc0;
        case 0x444bc4u: goto label_444bc4;
        case 0x444bc8u: goto label_444bc8;
        case 0x444bccu: goto label_444bcc;
        case 0x444bd0u: goto label_444bd0;
        case 0x444bd4u: goto label_444bd4;
        case 0x444bd8u: goto label_444bd8;
        case 0x444bdcu: goto label_444bdc;
        case 0x444be0u: goto label_444be0;
        case 0x444be4u: goto label_444be4;
        case 0x444be8u: goto label_444be8;
        case 0x444becu: goto label_444bec;
        case 0x444bf0u: goto label_444bf0;
        case 0x444bf4u: goto label_444bf4;
        case 0x444bf8u: goto label_444bf8;
        case 0x444bfcu: goto label_444bfc;
        case 0x444c00u: goto label_444c00;
        case 0x444c04u: goto label_444c04;
        case 0x444c08u: goto label_444c08;
        case 0x444c0cu: goto label_444c0c;
        case 0x444c10u: goto label_444c10;
        case 0x444c14u: goto label_444c14;
        case 0x444c18u: goto label_444c18;
        case 0x444c1cu: goto label_444c1c;
        case 0x444c20u: goto label_444c20;
        case 0x444c24u: goto label_444c24;
        case 0x444c28u: goto label_444c28;
        case 0x444c2cu: goto label_444c2c;
        case 0x444c30u: goto label_444c30;
        case 0x444c34u: goto label_444c34;
        case 0x444c38u: goto label_444c38;
        case 0x444c3cu: goto label_444c3c;
        case 0x444c40u: goto label_444c40;
        case 0x444c44u: goto label_444c44;
        case 0x444c48u: goto label_444c48;
        case 0x444c4cu: goto label_444c4c;
        case 0x444c50u: goto label_444c50;
        case 0x444c54u: goto label_444c54;
        case 0x444c58u: goto label_444c58;
        case 0x444c5cu: goto label_444c5c;
        case 0x444c60u: goto label_444c60;
        case 0x444c64u: goto label_444c64;
        case 0x444c68u: goto label_444c68;
        case 0x444c6cu: goto label_444c6c;
        case 0x444c70u: goto label_444c70;
        case 0x444c74u: goto label_444c74;
        case 0x444c78u: goto label_444c78;
        case 0x444c7cu: goto label_444c7c;
        case 0x444c80u: goto label_444c80;
        case 0x444c84u: goto label_444c84;
        case 0x444c88u: goto label_444c88;
        case 0x444c8cu: goto label_444c8c;
        case 0x444c90u: goto label_444c90;
        case 0x444c94u: goto label_444c94;
        case 0x444c98u: goto label_444c98;
        case 0x444c9cu: goto label_444c9c;
        case 0x444ca0u: goto label_444ca0;
        case 0x444ca4u: goto label_444ca4;
        case 0x444ca8u: goto label_444ca8;
        case 0x444cacu: goto label_444cac;
        case 0x444cb0u: goto label_444cb0;
        case 0x444cb4u: goto label_444cb4;
        case 0x444cb8u: goto label_444cb8;
        case 0x444cbcu: goto label_444cbc;
        case 0x444cc0u: goto label_444cc0;
        case 0x444cc4u: goto label_444cc4;
        case 0x444cc8u: goto label_444cc8;
        case 0x444cccu: goto label_444ccc;
        case 0x444cd0u: goto label_444cd0;
        case 0x444cd4u: goto label_444cd4;
        case 0x444cd8u: goto label_444cd8;
        case 0x444cdcu: goto label_444cdc;
        case 0x444ce0u: goto label_444ce0;
        case 0x444ce4u: goto label_444ce4;
        case 0x444ce8u: goto label_444ce8;
        case 0x444cecu: goto label_444cec;
        case 0x444cf0u: goto label_444cf0;
        case 0x444cf4u: goto label_444cf4;
        case 0x444cf8u: goto label_444cf8;
        case 0x444cfcu: goto label_444cfc;
        case 0x444d00u: goto label_444d00;
        case 0x444d04u: goto label_444d04;
        case 0x444d08u: goto label_444d08;
        case 0x444d0cu: goto label_444d0c;
        case 0x444d10u: goto label_444d10;
        case 0x444d14u: goto label_444d14;
        case 0x444d18u: goto label_444d18;
        case 0x444d1cu: goto label_444d1c;
        case 0x444d20u: goto label_444d20;
        case 0x444d24u: goto label_444d24;
        case 0x444d28u: goto label_444d28;
        case 0x444d2cu: goto label_444d2c;
        case 0x444d30u: goto label_444d30;
        case 0x444d34u: goto label_444d34;
        case 0x444d38u: goto label_444d38;
        case 0x444d3cu: goto label_444d3c;
        case 0x444d40u: goto label_444d40;
        case 0x444d44u: goto label_444d44;
        case 0x444d48u: goto label_444d48;
        case 0x444d4cu: goto label_444d4c;
        case 0x444d50u: goto label_444d50;
        case 0x444d54u: goto label_444d54;
        case 0x444d58u: goto label_444d58;
        case 0x444d5cu: goto label_444d5c;
        case 0x444d60u: goto label_444d60;
        case 0x444d64u: goto label_444d64;
        case 0x444d68u: goto label_444d68;
        case 0x444d6cu: goto label_444d6c;
        case 0x444d70u: goto label_444d70;
        case 0x444d74u: goto label_444d74;
        case 0x444d78u: goto label_444d78;
        case 0x444d7cu: goto label_444d7c;
        case 0x444d80u: goto label_444d80;
        case 0x444d84u: goto label_444d84;
        case 0x444d88u: goto label_444d88;
        case 0x444d8cu: goto label_444d8c;
        case 0x444d90u: goto label_444d90;
        case 0x444d94u: goto label_444d94;
        case 0x444d98u: goto label_444d98;
        default: break;
    }

    ctx->pc = 0x4447f0u;

label_4447f0:
    // 0x4447f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4447f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_4447f4:
    // 0x4447f4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x4447f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_4447f8:
    // 0x4447f8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4447f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_4447fc:
    // 0x4447fc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4447fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_444800:
    // 0x444800: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x444800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_444804:
    // 0x444804: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x444804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_444808:
    // 0x444808: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x444808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_44480c:
    // 0x44480c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x44480cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_444810:
    // 0x444810: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x444810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_444814:
    // 0x444814: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x444814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_444818:
    // 0x444818: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x444818u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_44481c:
    // 0x44481c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x44481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_444820:
    // 0x444820: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x444820u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_444824:
    // 0x444824: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x444824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_444828:
    // 0x444828: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x444828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_44482c:
    // 0x44482c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x44482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_444830:
    // 0x444830: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x444830u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_444834:
    // 0x444834: 0x8fb700c0  lw          $s7, 0xC0($sp)
    ctx->pc = 0x444834u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_444838:
    // 0x444838: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x444838u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44483c:
    // 0x44483c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x44483cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_444840:
    // 0x444840: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x444840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
label_444844:
    // 0x444844: 0xc1162a0  jal         func_458A80
label_444848:
    if (ctx->pc == 0x444848u) {
        ctx->pc = 0x444848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444844u;
        // 0x444848: 0xafab0004  sw          $t3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44484Cu;
        goto label_44484c;
    }
    ctx->pc = 0x444844u;
    SET_GPR_U32(ctx, 31, 0x44484Cu);
    ctx->pc = 0x444848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444844u;
    // 0x444848: 0xafab0004  sw          $t3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x444844u, 0x44484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44484Cu;
label_44484c:
    // 0x44484c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444850:
    // 0x444850: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x444850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_444854:
    // 0x444854: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x444854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_444858:
    // 0x444858: 0xc1162a0  jal         func_458A80
label_44485c:
    if (ctx->pc == 0x44485Cu) {
        ctx->pc = 0x44485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444858u;
        // 0x44485c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444860u;
        goto label_444860;
    }
    ctx->pc = 0x444858u;
    SET_GPR_U32(ctx, 31, 0x444860u);
    ctx->pc = 0x44485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444858u;
    // 0x44485c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x444858u, 0x444860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444860u;
label_444860:
    // 0x444860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x444860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444864:
    // 0x444864: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x444864u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444868:
    // 0x444868: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x444868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_44486c:
    // 0x44486c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x44486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444870:
    // 0x444870: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x444870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_444874:
    // 0x444874: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x444874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_444878:
    // 0x444878: 0xc117230  jal         func_45C8C0
label_44487c:
    if (ctx->pc == 0x44487Cu) {
        ctx->pc = 0x44487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444878u;
        // 0x44487c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444880u;
        goto label_444880;
    }
    ctx->pc = 0x444878u;
    SET_GPR_U32(ctx, 31, 0x444880u);
    ctx->pc = 0x44487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444878u;
    // 0x44487c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x444878u, 0x444880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444880u;
label_444880:
    // 0x444880: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x444880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444884:
    // 0x444884: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x444884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_444888:
    // 0x444888: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44488c:
    // 0x44488c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x44488cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_444890:
    // 0x444890: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x444890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_444894:
    // 0x444894: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x444894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_444898:
    // 0x444898: 0xa0f809  jalr        $a1
label_44489c:
    if (ctx->pc == 0x44489Cu) {
        ctx->pc = 0x44489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444898u;
        // 0x44489c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448A0u;
        goto label_4448a0;
    }
    ctx->pc = 0x444898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4448A0u);
        ctx->pc = 0x44489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444898u;
        // 0x44489c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444898u, 0x4448A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4448A0u;
label_4448a0:
    // 0x4448a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4448a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_4448a4:
    // 0x4448a4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4448a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_4448a8:
    // 0x4448a8: 0xc115ad6  jal         func_456B58
label_4448ac:
    if (ctx->pc == 0x4448ACu) {
        ctx->pc = 0x4448ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448A8u;
        // 0x4448ac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448B0u;
        goto label_4448b0;
    }
    ctx->pc = 0x4448A8u;
    SET_GPR_U32(ctx, 31, 0x4448B0u);
    ctx->pc = 0x4448ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4448A8u;
    // 0x4448ac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4448A8u, 0x4448B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4448B0u;
label_4448b0:
    // 0x4448b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4448b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4448b4:
    // 0x4448b4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4448b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4448b8:
    // 0x4448b8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4448b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4448bc:
    // 0x4448bc: 0xa0f809  jalr        $a1
label_4448c0:
    if (ctx->pc == 0x4448C0u) {
        ctx->pc = 0x4448C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448BCu;
        // 0x4448c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448C4u;
        goto label_4448c4;
    }
    ctx->pc = 0x4448BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4448C4u);
        ctx->pc = 0x4448C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448BCu;
        // 0x4448c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4448BCu, 0x4448C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4448C4u;
label_4448c4:
    // 0x4448c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4448c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4448c8:
    // 0x4448c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4448c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4448cc:
    // 0x4448cc: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4448ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4448d0:
    // 0x4448d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4448d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4448d4:
    // 0x4448d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4448d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4448d8:
    // 0x4448d8: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x4448d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_4448dc:
    // 0x4448dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4448dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4448e0:
    // 0x4448e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4448e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4448e4:
    // 0x4448e4: 0x40f809  jalr        $v0
label_4448e8:
    if (ctx->pc == 0x4448E8u) {
        ctx->pc = 0x4448E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448E4u;
        // 0x4448e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4448ECu;
        goto label_4448ec;
    }
    ctx->pc = 0x4448E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4448ECu);
        ctx->pc = 0x4448E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4448E4u;
        // 0x4448e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4448E4u, 0x4448ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4448ECu;
label_4448ec:
    // 0x4448ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4448ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4448f0:
    // 0x4448f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4448f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4448f4:
    // 0x4448f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4448f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4448f8:
    // 0x4448f8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4448f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4448fc:
    // 0x4448fc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4448fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444900:
    // 0x444900: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444904:
    // 0x444904: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x444904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_444908:
    // 0x444908: 0x40f809  jalr        $v0
label_44490c:
    if (ctx->pc == 0x44490Cu) {
        ctx->pc = 0x44490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444908u;
        // 0x44490c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444910u;
        goto label_444910;
    }
    ctx->pc = 0x444908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444910u);
        ctx->pc = 0x44490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444908u;
        // 0x44490c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444908u, 0x444910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444910u;
label_444910:
    // 0x444910: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444914:
    // 0x444914: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x444914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_444918:
    // 0x444918: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x444918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44491c:
    // 0x44491c: 0xa0f809  jalr        $a1
label_444920:
    if (ctx->pc == 0x444920u) {
        ctx->pc = 0x444920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44491Cu;
        // 0x444920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444924u;
        goto label_444924;
    }
    ctx->pc = 0x44491Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444924u);
        ctx->pc = 0x444920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44491Cu;
        // 0x444920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44491Cu, 0x444924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444924u;
label_444924:
    // 0x444924: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444928:
    // 0x444928: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x444928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_44492c:
    // 0x44492c: 0xc1eb932  jal         func_7AE4C8
label_444930:
    if (ctx->pc == 0x444930u) {
        ctx->pc = 0x444930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44492Cu;
        // 0x444930: 0x24a5e8a8  addiu       $a1, $a1, -0x1758 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444934u;
        goto label_444934;
    }
    ctx->pc = 0x44492Cu;
    SET_GPR_U32(ctx, 31, 0x444934u);
    ctx->pc = 0x444930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44492Cu;
    // 0x444930: 0x24a5e8a8  addiu       $a1, $a1, -0x1758 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44492Cu, 0x444934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444934u;
label_444934:
    // 0x444934: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_444938:
    if (ctx->pc == 0x444938u) {
        ctx->pc = 0x444938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444934u;
        // 0x444938: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44493Cu;
        goto label_44493c;
    }
    ctx->pc = 0x444934u;
    {
        const bool branch_taken_0x444934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444934u;
        // 0x444938: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444934) {
            ctx->pc = 0x444950u;
            goto label_444950;
        }
    }
    ctx->pc = 0x44493Cu;
label_44493c:
    // 0x44493c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x44493cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444940:
    // 0x444940: 0xc1eb932  jal         func_7AE4C8
label_444944:
    if (ctx->pc == 0x444944u) {
        ctx->pc = 0x444944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444940u;
        // 0x444944: 0x24a5e720  addiu       $a1, $a1, -0x18E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444948u;
        goto label_444948;
    }
    ctx->pc = 0x444940u;
    SET_GPR_U32(ctx, 31, 0x444948u);
    ctx->pc = 0x444944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444940u;
    // 0x444944: 0x24a5e720  addiu       $a1, $a1, -0x18E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444940u, 0x444948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444948u;
label_444948:
    // 0x444948: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_44494c:
    if (ctx->pc == 0x44494Cu) {
        ctx->pc = 0x44494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444948u;
        // 0x44494c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444950u;
        goto label_444950;
    }
    ctx->pc = 0x444948u;
    {
        const bool branch_taken_0x444948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444948u;
        // 0x44494c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444948) {
            ctx->pc = 0x44495Cu;
            goto label_44495c;
        }
    }
    ctx->pc = 0x444950u;
label_444950:
    // 0x444950: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x444950u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444954:
    // 0x444954: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_444958:
    if (ctx->pc == 0x444958u) {
        ctx->pc = 0x444958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444954u;
        // 0x444958: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44495Cu;
        goto label_44495c;
    }
    ctx->pc = 0x444954u;
    {
        const bool branch_taken_0x444954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444954u;
        // 0x444958: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444954) {
            ctx->pc = 0x444BF0u;
            goto label_444bf0;
        }
    }
    ctx->pc = 0x44495Cu;
label_44495c:
    // 0x44495c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x44495cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444960:
    // 0x444960: 0xc1eb932  jal         func_7AE4C8
label_444964:
    if (ctx->pc == 0x444964u) {
        ctx->pc = 0x444964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444960u;
        // 0x444964: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444968u;
        goto label_444968;
    }
    ctx->pc = 0x444960u;
    SET_GPR_U32(ctx, 31, 0x444968u);
    ctx->pc = 0x444964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444960u;
    // 0x444964: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444960u, 0x444968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444968u;
label_444968:
    // 0x444968: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_44496c:
    if (ctx->pc == 0x44496Cu) {
        ctx->pc = 0x44496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444968u;
        // 0x44496c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444970u;
        goto label_444970;
    }
    ctx->pc = 0x444968u;
    {
        const bool branch_taken_0x444968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444968u;
        // 0x44496c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444968) {
            ctx->pc = 0x44497Cu;
            goto label_44497c;
        }
    }
    ctx->pc = 0x444970u;
label_444970:
    // 0x444970: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x444970u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_444974:
    // 0x444974: 0x1000009e  b           . + 4 + (0x9E << 2)
label_444978:
    if (ctx->pc == 0x444978u) {
        ctx->pc = 0x444978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444974u;
        // 0x444978: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44497Cu;
        goto label_44497c;
    }
    ctx->pc = 0x444974u;
    {
        const bool branch_taken_0x444974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444974u;
        // 0x444978: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444974) {
            ctx->pc = 0x444BF0u;
            goto label_444bf0;
        }
    }
    ctx->pc = 0x44497Cu;
label_44497c:
    // 0x44497c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x44497cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444980:
    // 0x444980: 0xc1eb932  jal         func_7AE4C8
label_444984:
    if (ctx->pc == 0x444984u) {
        ctx->pc = 0x444984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444980u;
        // 0x444984: 0x24a5e740  addiu       $a1, $a1, -0x18C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444988u;
        goto label_444988;
    }
    ctx->pc = 0x444980u;
    SET_GPR_U32(ctx, 31, 0x444988u);
    ctx->pc = 0x444984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444980u;
    // 0x444984: 0x24a5e740  addiu       $a1, $a1, -0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444980u, 0x444988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444988u;
label_444988:
    // 0x444988: 0x1440008b  bnez        $v0, . + 4 + (0x8B << 2)
label_44498c:
    if (ctx->pc == 0x44498Cu) {
        ctx->pc = 0x44498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444988u;
        // 0x44498c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444990u;
        goto label_444990;
    }
    ctx->pc = 0x444988u;
    {
        const bool branch_taken_0x444988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444988u;
        // 0x44498c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444988) {
            ctx->pc = 0x444BB8u;
            goto label_444bb8;
        }
    }
    ctx->pc = 0x444990u;
label_444990:
    // 0x444990: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444994:
    // 0x444994: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x444994u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_444998:
    // 0x444998: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44499c:
    // 0x44499c: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44499cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4449a0:
    // 0x4449a0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4449a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4449a4:
    // 0x4449a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4449a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4449a8:
    // 0x4449a8: 0x8cc6ea64  lw          $a2, -0x159C($a2)
    ctx->pc = 0x4449a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961764)));
label_4449ac:
    // 0x4449ac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4449acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4449b0:
    // 0x4449b0: 0x40f809  jalr        $v0
label_4449b4:
    if (ctx->pc == 0x4449B4u) {
        ctx->pc = 0x4449B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449B0u;
        // 0x4449b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4449B8u;
        goto label_4449b8;
    }
    ctx->pc = 0x4449B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4449B8u);
        ctx->pc = 0x4449B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449B0u;
        // 0x4449b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4449B0u, 0x4449B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4449B8u;
label_4449b8:
    // 0x4449b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4449b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4449bc:
    // 0x4449bc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4449bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4449c0:
    // 0x4449c0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4449c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4449c4:
    // 0x4449c4: 0xa0f809  jalr        $a1
label_4449c8:
    if (ctx->pc == 0x4449C8u) {
        ctx->pc = 0x4449C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449C4u;
        // 0x4449c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4449CCu;
        goto label_4449cc;
    }
    ctx->pc = 0x4449C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4449CCu);
        ctx->pc = 0x4449C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449C4u;
        // 0x4449c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4449C4u, 0x4449CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4449CCu;
label_4449cc:
    // 0x4449cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4449ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4449d0:
    // 0x4449d0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4449d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4449d4:
    // 0x4449d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4449d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4449d8:
    // 0x4449d8: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x4449d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_4449dc:
    // 0x4449dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4449dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4449e0:
    // 0x4449e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4449e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4449e4:
    // 0x4449e4: 0x8cc60144  lw          $a2, 0x144($a2)
    ctx->pc = 0x4449e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 324)));
label_4449e8:
    // 0x4449e8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4449e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4449ec:
    // 0x4449ec: 0x40f809  jalr        $v0
label_4449f0:
    if (ctx->pc == 0x4449F0u) {
        ctx->pc = 0x4449F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449ECu;
        // 0x4449f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4449F4u;
        goto label_4449f4;
    }
    ctx->pc = 0x4449ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4449F4u);
        ctx->pc = 0x4449F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4449ECu;
        // 0x4449f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4449ECu, 0x4449F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4449F4u;
label_4449f4:
    // 0x4449f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4449f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4449f8:
    // 0x4449f8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4449f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4449fc:
    // 0x4449fc: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4449fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444a00:
    // 0x444a00: 0xa0f809  jalr        $a1
label_444a04:
    if (ctx->pc == 0x444A04u) {
        ctx->pc = 0x444A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A00u;
        // 0x444a04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A08u;
        goto label_444a08;
    }
    ctx->pc = 0x444A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444A08u);
        ctx->pc = 0x444A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A00u;
        // 0x444a04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A00u, 0x444A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A08u;
label_444a08:
    // 0x444a08: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444a0c:
    // 0x444a0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x444a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444a10:
    // 0x444a10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a14:
    // 0x444a14: 0x8ca50144  lw          $a1, 0x144($a1)
    ctx->pc = 0x444a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 324)));
label_444a18:
    // 0x444a18: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444a1c:
    // 0x444a1c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a20:
    // 0x444a20: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444a24:
    // 0x444a24: 0x40f809  jalr        $v0
label_444a28:
    if (ctx->pc == 0x444A28u) {
        ctx->pc = 0x444A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A24u;
        // 0x444a28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A2Cu;
        goto label_444a2c;
    }
    ctx->pc = 0x444A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444A2Cu);
        ctx->pc = 0x444A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A24u;
        // 0x444a28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A24u, 0x444A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A2Cu;
label_444a2c:
    // 0x444a2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444a30:
    // 0x444a30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a34:
    // 0x444a34: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444a38:
    // 0x444a38: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a3c:
    // 0x444a3c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444a40:
    // 0x444a40: 0x8cc60150  lw          $a2, 0x150($a2)
    ctx->pc = 0x444a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 336)));
label_444a44:
    // 0x444a44: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444a48:
    // 0x444a48: 0x40f809  jalr        $v0
label_444a4c:
    if (ctx->pc == 0x444A4Cu) {
        ctx->pc = 0x444A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A48u;
        // 0x444a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A50u;
        goto label_444a50;
    }
    ctx->pc = 0x444A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444A50u);
        ctx->pc = 0x444A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A48u;
        // 0x444a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A48u, 0x444A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A50u;
label_444a50:
    // 0x444a50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444a54:
    // 0x444a54: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444a54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444a58:
    // 0x444a58: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444a5c:
    // 0x444a5c: 0xa0f809  jalr        $a1
label_444a60:
    if (ctx->pc == 0x444A60u) {
        ctx->pc = 0x444A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A5Cu;
        // 0x444a60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A64u;
        goto label_444a64;
    }
    ctx->pc = 0x444A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444A64u);
        ctx->pc = 0x444A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A5Cu;
        // 0x444a60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A5Cu, 0x444A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A64u;
label_444a64:
    // 0x444a64: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444a68:
    // 0x444a68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x444a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444a6c:
    // 0x444a6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a70:
    // 0x444a70: 0x8ca50150  lw          $a1, 0x150($a1)
    ctx->pc = 0x444a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
label_444a74:
    // 0x444a74: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444a78:
    // 0x444a78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a7c:
    // 0x444a7c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444a80:
    // 0x444a80: 0x40f809  jalr        $v0
label_444a84:
    if (ctx->pc == 0x444A84u) {
        ctx->pc = 0x444A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A80u;
        // 0x444a84: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444A88u;
        goto label_444a88;
    }
    ctx->pc = 0x444A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444A88u);
        ctx->pc = 0x444A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444A80u;
        // 0x444a84: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444A80u, 0x444A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444A88u;
label_444a88:
    // 0x444a88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444a8c:
    // 0x444a8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444a90:
    // 0x444a90: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444a94:
    // 0x444a94: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444a98:
    // 0x444a98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444a9c:
    // 0x444a9c: 0x8cc6ea80  lw          $a2, -0x1580($a2)
    ctx->pc = 0x444a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961792)));
label_444aa0:
    // 0x444aa0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444aa4:
    // 0x444aa4: 0x40f809  jalr        $v0
label_444aa8:
    if (ctx->pc == 0x444AA8u) {
        ctx->pc = 0x444AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AA4u;
        // 0x444aa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AACu;
        goto label_444aac;
    }
    ctx->pc = 0x444AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444AACu);
        ctx->pc = 0x444AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AA4u;
        // 0x444aa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AA4u, 0x444AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AACu;
label_444aac:
    // 0x444aac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444ab0:
    // 0x444ab0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444ab4:
    // 0x444ab4: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444ab8:
    // 0x444ab8: 0xa0f809  jalr        $a1
label_444abc:
    if (ctx->pc == 0x444ABCu) {
        ctx->pc = 0x444ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AB8u;
        // 0x444abc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AC0u;
        goto label_444ac0;
    }
    ctx->pc = 0x444AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444AC0u);
        ctx->pc = 0x444ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AB8u;
        // 0x444abc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AB8u, 0x444AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AC0u;
label_444ac0:
    // 0x444ac0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444ac4:
    // 0x444ac4: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x444ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_444ac8:
    // 0x444ac8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444acc:
    // 0x444acc: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444ad0:
    // 0x444ad0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ad4:
    // 0x444ad4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444ad8:
    // 0x444ad8: 0x8cc6ea94  lw          $a2, -0x156C($a2)
    ctx->pc = 0x444ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961812)));
label_444adc:
    // 0x444adc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444ae0:
    // 0x444ae0: 0x40f809  jalr        $v0
label_444ae4:
    if (ctx->pc == 0x444AE4u) {
        ctx->pc = 0x444AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AE0u;
        // 0x444ae4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AE8u;
        goto label_444ae8;
    }
    ctx->pc = 0x444AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444AE8u);
        ctx->pc = 0x444AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AE0u;
        // 0x444ae4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AE0u, 0x444AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AE8u;
label_444ae8:
    // 0x444ae8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444aec:
    // 0x444aec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444af0:
    // 0x444af0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444af4:
    // 0x444af4: 0xa0f809  jalr        $a1
label_444af8:
    if (ctx->pc == 0x444AF8u) {
        ctx->pc = 0x444AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AF4u;
        // 0x444af8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444AFCu;
        goto label_444afc;
    }
    ctx->pc = 0x444AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444AFCu);
        ctx->pc = 0x444AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444AF4u;
        // 0x444af8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444AF4u, 0x444AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444AFCu;
label_444afc:
    // 0x444afc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444b00:
    // 0x444b00: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x444b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_444b04:
    // 0x444b04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444b08:
    // 0x444b08: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444b0c:
    // 0x444b0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444b0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444b10:
    // 0x444b10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444b10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444b14:
    // 0x444b14: 0x8cc6ea98  lw          $a2, -0x1568($a2)
    ctx->pc = 0x444b14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961816)));
label_444b18:
    // 0x444b18: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444b1c:
    // 0x444b1c: 0x40f809  jalr        $v0
label_444b20:
    if (ctx->pc == 0x444B20u) {
        ctx->pc = 0x444B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B1Cu;
        // 0x444b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B24u;
        goto label_444b24;
    }
    ctx->pc = 0x444B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444B24u);
        ctx->pc = 0x444B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B1Cu;
        // 0x444b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B1Cu, 0x444B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B24u;
label_444b24:
    // 0x444b24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444b28:
    // 0x444b28: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444b2c:
    // 0x444b2c: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444b30:
    // 0x444b30: 0xa0f809  jalr        $a1
label_444b34:
    if (ctx->pc == 0x444B34u) {
        ctx->pc = 0x444B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B30u;
        // 0x444b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B38u;
        goto label_444b38;
    }
    ctx->pc = 0x444B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444B38u);
        ctx->pc = 0x444B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B30u;
        // 0x444b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B30u, 0x444B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B38u;
label_444b38:
    // 0x444b38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444b3c:
    // 0x444b3c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x444b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_444b40:
    // 0x444b40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444b44:
    // 0x444b44: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444b48:
    // 0x444b48: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444b48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444b4c:
    // 0x444b4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444b50:
    // 0x444b50: 0x8cc6ea9c  lw          $a2, -0x1564($a2)
    ctx->pc = 0x444b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961820)));
label_444b54:
    // 0x444b54: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444b58:
    // 0x444b58: 0x40f809  jalr        $v0
label_444b5c:
    if (ctx->pc == 0x444B5Cu) {
        ctx->pc = 0x444B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B58u;
        // 0x444b5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B60u;
        goto label_444b60;
    }
    ctx->pc = 0x444B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444B60u);
        ctx->pc = 0x444B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B58u;
        // 0x444b5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B58u, 0x444B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B60u;
label_444b60:
    // 0x444b60: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444b64:
    // 0x444b64: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444b64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444b68:
    // 0x444b68: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444b6c:
    // 0x444b6c: 0xa0f809  jalr        $a1
label_444b70:
    if (ctx->pc == 0x444B70u) {
        ctx->pc = 0x444B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B6Cu;
        // 0x444b70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B74u;
        goto label_444b74;
    }
    ctx->pc = 0x444B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444B74u);
        ctx->pc = 0x444B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B6Cu;
        // 0x444b70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B6Cu, 0x444B74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B74u;
label_444b74:
    // 0x444b74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444b78:
    // 0x444b78: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x444b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_444b7c:
    // 0x444b7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444b80:
    // 0x444b80: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x444b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_444b84:
    // 0x444b84: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444b84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444b88:
    // 0x444b88: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444b8c:
    // 0x444b8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444b90:
    // 0x444b90: 0x8cc6eab8  lw          $a2, -0x1548($a2)
    ctx->pc = 0x444b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961848)));
label_444b94:
    // 0x444b94: 0x40f809  jalr        $v0
label_444b98:
    if (ctx->pc == 0x444B98u) {
        ctx->pc = 0x444B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B94u;
        // 0x444b98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444B9Cu;
        goto label_444b9c;
    }
    ctx->pc = 0x444B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444B9Cu);
        ctx->pc = 0x444B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444B94u;
        // 0x444b98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444B94u, 0x444B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444B9Cu;
label_444b9c:
    // 0x444b9c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444ba0:
    // 0x444ba0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444ba4:
    // 0x444ba4: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444ba8:
    // 0x444ba8: 0xa0f809  jalr        $a1
label_444bac:
    if (ctx->pc == 0x444BACu) {
        ctx->pc = 0x444BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BA8u;
        // 0x444bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BB0u;
        goto label_444bb0;
    }
    ctx->pc = 0x444BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444BB0u);
        ctx->pc = 0x444BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BA8u;
        // 0x444bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444BA8u, 0x444BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444BB0u;
label_444bb0:
    // 0x444bb0: 0x1000000f  b           . + 4 + (0xF << 2)
label_444bb4:
    if (ctx->pc == 0x444BB4u) {
        ctx->pc = 0x444BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BB0u;
        // 0x444bb4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BB8u;
        goto label_444bb8;
    }
    ctx->pc = 0x444BB0u;
    {
        const bool branch_taken_0x444bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BB0u;
        // 0x444bb4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444bb0) {
            ctx->pc = 0x444BF0u;
            goto label_444bf0;
        }
    }
    ctx->pc = 0x444BB8u;
label_444bb8:
    // 0x444bb8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x444bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444bbc:
    // 0x444bbc: 0x2445e750  addiu       $a1, $v0, -0x18B0
    ctx->pc = 0x444bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960976));
label_444bc0:
    // 0x444bc0: 0xc1eb932  jal         func_7AE4C8
label_444bc4:
    if (ctx->pc == 0x444BC4u) {
        ctx->pc = 0x444BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BC0u;
        // 0x444bc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BC8u;
        goto label_444bc8;
    }
    ctx->pc = 0x444BC0u;
    SET_GPR_U32(ctx, 31, 0x444BC8u);
    ctx->pc = 0x444BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BC0u;
    // 0x444bc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444BC0u, 0x444BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BC8u;
label_444bc8:
    // 0x444bc8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_444bcc:
    if (ctx->pc == 0x444BCCu) {
        ctx->pc = 0x444BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BC8u;
        // 0x444bcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BD0u;
        goto label_444bd0;
    }
    ctx->pc = 0x444BC8u;
    {
        const bool branch_taken_0x444bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x444BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BC8u;
        // 0x444bcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444bc8) {
            ctx->pc = 0x444BF4u;
            goto label_444bf4;
        }
    }
    ctx->pc = 0x444BD0u;
label_444bd0:
    // 0x444bd0: 0xc114134  jal         func_4504D0
label_444bd4:
    if (ctx->pc == 0x444BD4u) {
        ctx->pc = 0x444BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BD0u;
        // 0x444bd4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BD8u;
        goto label_444bd8;
    }
    ctx->pc = 0x444BD0u;
    SET_GPR_U32(ctx, 31, 0x444BD8u);
    ctx->pc = 0x444BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BD0u;
    // 0x444bd4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4504D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D0u, 0x444BD0u, 0x444BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BD8u;
label_444bd8:
    // 0x444bd8: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x444bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
label_444bdc:
    // 0x444bdc: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x444bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_444be0:
    // 0x444be0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x444be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_444be4:
    // 0x444be4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x444be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_444be8:
    // 0x444be8: 0xc1140b0  jal         func_4502C0
label_444bec:
    if (ctx->pc == 0x444BECu) {
        ctx->pc = 0x444BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BE8u;
        // 0x444bec: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BF0u;
        goto label_444bf0;
    }
    ctx->pc = 0x444BE8u;
    SET_GPR_U32(ctx, 31, 0x444BF0u);
    ctx->pc = 0x444BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BE8u;
    // 0x444bec: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4502C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4502C0u, 0x444BE8u, 0x444BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BF0u;
label_444bf0:
    // 0x444bf0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x444bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_444bf4:
    // 0x444bf4: 0xc1eb932  jal         func_7AE4C8
label_444bf8:
    if (ctx->pc == 0x444BF8u) {
        ctx->pc = 0x444BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BF4u;
        // 0x444bf8: 0x2645e750  addiu       $a1, $s2, -0x18B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444BFCu;
        goto label_444bfc;
    }
    ctx->pc = 0x444BF4u;
    SET_GPR_U32(ctx, 31, 0x444BFCu);
    ctx->pc = 0x444BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444BF4u;
    // 0x444bf8: 0x2645e750  addiu       $a1, $s2, -0x18B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x444BF4u, 0x444BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444BFCu;
label_444bfc:
    // 0x444bfc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_444c00:
    if (ctx->pc == 0x444C00u) {
        ctx->pc = 0x444C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BFCu;
        // 0x444c00: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C04u;
        goto label_444c04;
    }
    ctx->pc = 0x444BFCu;
    {
        const bool branch_taken_0x444bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444BFCu;
        // 0x444c00: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444bfc) {
            ctx->pc = 0x444C28u;
            goto label_444c28;
        }
    }
    ctx->pc = 0x444C04u;
label_444c04:
    // 0x444c04: 0xc194906  jal         func_652418
label_444c08:
    if (ctx->pc == 0x444C08u) {
        ctx->pc = 0x444C0Cu;
        goto label_444c0c;
    }
    ctx->pc = 0x444C04u;
    SET_GPR_U32(ctx, 31, 0x444C0Cu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x444C04u, 0x444C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444C0Cu;
label_444c0c:
    // 0x444c0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_444c10:
    if (ctx->pc == 0x444C10u) {
        ctx->pc = 0x444C14u;
        goto label_444c14;
    }
    ctx->pc = 0x444C0Cu;
    {
        const bool branch_taken_0x444c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x444c0c) {
            ctx->pc = 0x444C1Cu;
            goto label_444c1c;
        }
    }
    ctx->pc = 0x444C14u;
label_444c14:
    // 0x444c14: 0xc114136  jal         func_4504D8
label_444c18:
    if (ctx->pc == 0x444C18u) {
        ctx->pc = 0x444C1Cu;
        goto label_444c1c;
    }
    ctx->pc = 0x444C14u;
    SET_GPR_U32(ctx, 31, 0x444C1Cu);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x444C14u, 0x444C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444C1Cu;
label_444c1c:
    // 0x444c1c: 0xc114c6e  jal         func_4531B8
label_444c20:
    if (ctx->pc == 0x444C20u) {
        ctx->pc = 0x444C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C1Cu;
        // 0x444c20: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C24u;
        goto label_444c24;
    }
    ctx->pc = 0x444C1Cu;
    SET_GPR_U32(ctx, 31, 0x444C24u);
    ctx->pc = 0x444C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444C1Cu;
    // 0x444c20: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4531B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B8u, 0x444C1Cu, 0x444C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444C24u;
label_444c24:
    // 0x444c24: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x444c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_444c28:
    // 0x444c28: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x444c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_444c2c:
    // 0x444c2c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_444c30:
    if (ctx->pc == 0x444C30u) {
        ctx->pc = 0x444C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C2Cu;
        // 0x444c30: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C34u;
        goto label_444c34;
    }
    ctx->pc = 0x444C2Cu;
    {
        const bool branch_taken_0x444c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C2Cu;
        // 0x444c30: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444c2c) {
            ctx->pc = 0x444C58u;
            goto label_444c58;
        }
    }
    ctx->pc = 0x444C34u;
label_444c34:
    // 0x444c34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x444c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_444c38:
    // 0x444c38: 0x2442e760  addiu       $v0, $v0, -0x18A0
    ctx->pc = 0x444c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960992));
label_444c3c:
    // 0x444c3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x444c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_444c40:
    // 0x444c40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x444c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_444c44:
    // 0x444c44: 0x800008  jr          $a0
label_444c48:
    if (ctx->pc == 0x444C48u) {
        ctx->pc = 0x444C4Cu;
        goto label_444c4c;
    }
    ctx->pc = 0x444C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x444C4Cu: goto label_444c4c;
            case 0x444C58u: goto label_444c58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444C44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x444C4Cu;
label_444c4c:
    // 0x444c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x444c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444c50:
    // 0x444c50: 0x10000002  b           . + 4 + (0x2 << 2)
label_444c54:
    if (ctx->pc == 0x444C54u) {
        ctx->pc = 0x444C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C50u;
        // 0x444c54: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C58u;
        goto label_444c58;
    }
    ctx->pc = 0x444C50u;
    {
        const bool branch_taken_0x444c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C50u;
        // 0x444c54: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444c50) {
            ctx->pc = 0x444C5Cu;
            goto label_444c5c;
        }
    }
    ctx->pc = 0x444C58u;
label_444c58:
    // 0x444c58: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x444c58u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_444c5c:
    // 0x444c5c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x444c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_444c60:
    // 0x444c60: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x444c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_444c64:
    // 0x444c64: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x444c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_444c68:
    // 0x444c68: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x444c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_444c6c:
    // 0x444c6c: 0x60f809  jalr        $v1
label_444c70:
    if (ctx->pc == 0x444C70u) {
        ctx->pc = 0x444C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C6Cu;
        // 0x444c70: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C74u;
        goto label_444c74;
    }
    ctx->pc = 0x444C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x444C74u);
        ctx->pc = 0x444C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C6Cu;
        // 0x444c70: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444C6Cu, 0x444C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444C74u;
label_444c74:
    // 0x444c74: 0x8e880004  lw          $t0, 0x4($s4)
    ctx->pc = 0x444c74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444c78:
    // 0x444c78: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x444c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_444c7c:
    // 0x444c7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444c80:
    // 0x444c80: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x444c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_444c84:
    // 0x444c84: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444c88:
    // 0x444c88: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x444c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_444c8c:
    // 0x444c8c: 0x8d020034  lw          $v0, 0x34($t0)
    ctx->pc = 0x444c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_444c90:
    // 0x444c90: 0x40f809  jalr        $v0
label_444c94:
    if (ctx->pc == 0x444C94u) {
        ctx->pc = 0x444C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C90u;
        // 0x444c94: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444C98u;
        goto label_444c98;
    }
    ctx->pc = 0x444C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444C98u);
        ctx->pc = 0x444C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444C90u;
        // 0x444c94: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444C90u, 0x444C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444C98u;
label_444c98:
    // 0x444c98: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444c9c:
    // 0x444c9c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444ca0:
    // 0x444ca0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x444ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_444ca4:
    // 0x444ca4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ca8:
    // 0x444ca8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444cac:
    // 0x444cac: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x444cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_444cb0:
    // 0x444cb0: 0x40f809  jalr        $v0
label_444cb4:
    if (ctx->pc == 0x444CB4u) {
        ctx->pc = 0x444CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CB0u;
        // 0x444cb4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444CB8u;
        goto label_444cb8;
    }
    ctx->pc = 0x444CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444CB8u);
        ctx->pc = 0x444CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CB0u;
        // 0x444cb4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444CB0u, 0x444CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444CB8u;
label_444cb8:
    // 0x444cb8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444cbc:
    // 0x444cbc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444cc0:
    // 0x444cc0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x444cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_444cc4:
    // 0x444cc4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444cc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444cc8:
    // 0x444cc8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444ccc:
    // 0x444ccc: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x444cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_444cd0:
    // 0x444cd0: 0x40f809  jalr        $v0
label_444cd4:
    if (ctx->pc == 0x444CD4u) {
        ctx->pc = 0x444CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CD0u;
        // 0x444cd4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444CD8u;
        goto label_444cd8;
    }
    ctx->pc = 0x444CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444CD8u);
        ctx->pc = 0x444CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CD0u;
        // 0x444cd4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444CD0u, 0x444CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444CD8u;
label_444cd8:
    // 0x444cd8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444cdc:
    // 0x444cdc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444ce0:
    // 0x444ce0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x444ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_444ce4:
    // 0x444ce4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ce8:
    // 0x444ce8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444cec:
    // 0x444cec: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x444cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_444cf0:
    // 0x444cf0: 0x40f809  jalr        $v0
label_444cf4:
    if (ctx->pc == 0x444CF4u) {
        ctx->pc = 0x444CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CF0u;
        // 0x444cf4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444CF8u;
        goto label_444cf8;
    }
    ctx->pc = 0x444CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444CF8u);
        ctx->pc = 0x444CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444CF0u;
        // 0x444cf4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444CF0u, 0x444CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444CF8u;
label_444cf8:
    // 0x444cf8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444cfc:
    // 0x444cfc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444d00:
    // 0x444d00: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x444d00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_444d04:
    // 0x444d04: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444d04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444d08:
    // 0x444d08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444d0c:
    // 0x444d0c: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x444d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_444d10:
    // 0x444d10: 0x40f809  jalr        $v0
label_444d14:
    if (ctx->pc == 0x444D14u) {
        ctx->pc = 0x444D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D10u;
        // 0x444d14: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D18u;
        goto label_444d18;
    }
    ctx->pc = 0x444D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444D18u);
        ctx->pc = 0x444D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D10u;
        // 0x444d14: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D10u, 0x444D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444D18u;
label_444d18:
    // 0x444d18: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444d1c:
    // 0x444d1c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x444d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_444d20:
    // 0x444d20: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x444d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_444d24:
    // 0x444d24: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444d28:
    // 0x444d28: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444d2c:
    // 0x444d2c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444d30:
    // 0x444d30: 0x40f809  jalr        $v0
label_444d34:
    if (ctx->pc == 0x444D34u) {
        ctx->pc = 0x444D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D30u;
        // 0x444d34: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D38u;
        goto label_444d38;
    }
    ctx->pc = 0x444D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444D38u);
        ctx->pc = 0x444D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D30u;
        // 0x444d34: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D30u, 0x444D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444D38u;
label_444d38:
    // 0x444d38: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x444d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_444d3c:
    // 0x444d3c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x444d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_444d40:
    // 0x444d40: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x444d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_444d44:
    // 0x444d44: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444d48:
    // 0x444d48: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444d4c:
    // 0x444d4c: 0x8f8510a8  lw          $a1, 0x10A8($gp)
    ctx->pc = 0x444d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4264)));
label_444d50:
    // 0x444d50: 0x40f809  jalr        $v0
label_444d54:
    if (ctx->pc == 0x444D54u) {
        ctx->pc = 0x444D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D50u;
        // 0x444d54: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D58u;
        goto label_444d58;
    }
    ctx->pc = 0x444D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444D58u);
        ctx->pc = 0x444D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D50u;
        // 0x444d54: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D50u, 0x444D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444D58u;
label_444d58:
    // 0x444d58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x444d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_444d5c:
    // 0x444d5c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x444d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_444d60:
    // 0x444d60: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x444d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_444d64:
    // 0x444d64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x444d64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_444d68:
    // 0x444d68: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x444d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_444d6c:
    // 0x444d6c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x444d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_444d70:
    // 0x444d70: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x444d70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_444d74:
    // 0x444d74: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x444d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_444d78:
    // 0x444d78: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x444d78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_444d7c:
    // 0x444d7c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x444d7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_444d80:
    // 0x444d80: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x444d80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_444d84:
    // 0x444d84: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x444d84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_444d88:
    // 0x444d88: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x444d88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_444d8c:
    // 0x444d8c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x444d8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_444d90:
    // 0x444d90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x444d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_444d94:
    // 0x444d94: 0x3e00008  jr          $ra
label_444d98:
    if (ctx->pc == 0x444D98u) {
        ctx->pc = 0x444D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D94u;
        // 0x444d98: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444D9Cu;
        goto label_fallthrough_0x444d94;
    }
    ctx->pc = 0x444D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444D94u;
        // 0x444d98: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x444d94:
    ctx->pc = 0x444D9Cu;
}
