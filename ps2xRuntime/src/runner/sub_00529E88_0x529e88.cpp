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

// Function: sub_00529E88
// Address: 0x529e88 - 0x52a350
void sub_00529E88_0x529e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00529E88_0x529e88");
#endif

    switch (ctx->pc) {
        case 0x529e88u: goto label_529e88;
        case 0x529e8cu: goto label_529e8c;
        case 0x529e90u: goto label_529e90;
        case 0x529e94u: goto label_529e94;
        case 0x529e98u: goto label_529e98;
        case 0x529e9cu: goto label_529e9c;
        case 0x529ea0u: goto label_529ea0;
        case 0x529ea4u: goto label_529ea4;
        case 0x529ea8u: goto label_529ea8;
        case 0x529eacu: goto label_529eac;
        case 0x529eb0u: goto label_529eb0;
        case 0x529eb4u: goto label_529eb4;
        case 0x529eb8u: goto label_529eb8;
        case 0x529ebcu: goto label_529ebc;
        case 0x529ec0u: goto label_529ec0;
        case 0x529ec4u: goto label_529ec4;
        case 0x529ec8u: goto label_529ec8;
        case 0x529eccu: goto label_529ecc;
        case 0x529ed0u: goto label_529ed0;
        case 0x529ed4u: goto label_529ed4;
        case 0x529ed8u: goto label_529ed8;
        case 0x529edcu: goto label_529edc;
        case 0x529ee0u: goto label_529ee0;
        case 0x529ee4u: goto label_529ee4;
        case 0x529ee8u: goto label_529ee8;
        case 0x529eecu: goto label_529eec;
        case 0x529ef0u: goto label_529ef0;
        case 0x529ef4u: goto label_529ef4;
        case 0x529ef8u: goto label_529ef8;
        case 0x529efcu: goto label_529efc;
        case 0x529f00u: goto label_529f00;
        case 0x529f04u: goto label_529f04;
        case 0x529f08u: goto label_529f08;
        case 0x529f0cu: goto label_529f0c;
        case 0x529f10u: goto label_529f10;
        case 0x529f14u: goto label_529f14;
        case 0x529f18u: goto label_529f18;
        case 0x529f1cu: goto label_529f1c;
        case 0x529f20u: goto label_529f20;
        case 0x529f24u: goto label_529f24;
        case 0x529f28u: goto label_529f28;
        case 0x529f2cu: goto label_529f2c;
        case 0x529f30u: goto label_529f30;
        case 0x529f34u: goto label_529f34;
        case 0x529f38u: goto label_529f38;
        case 0x529f3cu: goto label_529f3c;
        case 0x529f40u: goto label_529f40;
        case 0x529f44u: goto label_529f44;
        case 0x529f48u: goto label_529f48;
        case 0x529f4cu: goto label_529f4c;
        case 0x529f50u: goto label_529f50;
        case 0x529f54u: goto label_529f54;
        case 0x529f58u: goto label_529f58;
        case 0x529f5cu: goto label_529f5c;
        case 0x529f60u: goto label_529f60;
        case 0x529f64u: goto label_529f64;
        case 0x529f68u: goto label_529f68;
        case 0x529f6cu: goto label_529f6c;
        case 0x529f70u: goto label_529f70;
        case 0x529f74u: goto label_529f74;
        case 0x529f78u: goto label_529f78;
        case 0x529f7cu: goto label_529f7c;
        case 0x529f80u: goto label_529f80;
        case 0x529f84u: goto label_529f84;
        case 0x529f88u: goto label_529f88;
        case 0x529f8cu: goto label_529f8c;
        case 0x529f90u: goto label_529f90;
        case 0x529f94u: goto label_529f94;
        case 0x529f98u: goto label_529f98;
        case 0x529f9cu: goto label_529f9c;
        case 0x529fa0u: goto label_529fa0;
        case 0x529fa4u: goto label_529fa4;
        case 0x529fa8u: goto label_529fa8;
        case 0x529facu: goto label_529fac;
        case 0x529fb0u: goto label_529fb0;
        case 0x529fb4u: goto label_529fb4;
        case 0x529fb8u: goto label_529fb8;
        case 0x529fbcu: goto label_529fbc;
        case 0x529fc0u: goto label_529fc0;
        case 0x529fc4u: goto label_529fc4;
        case 0x529fc8u: goto label_529fc8;
        case 0x529fccu: goto label_529fcc;
        case 0x529fd0u: goto label_529fd0;
        case 0x529fd4u: goto label_529fd4;
        case 0x529fd8u: goto label_529fd8;
        case 0x529fdcu: goto label_529fdc;
        case 0x529fe0u: goto label_529fe0;
        case 0x529fe4u: goto label_529fe4;
        case 0x529fe8u: goto label_529fe8;
        case 0x529fecu: goto label_529fec;
        case 0x529ff0u: goto label_529ff0;
        case 0x529ff4u: goto label_529ff4;
        case 0x529ff8u: goto label_529ff8;
        case 0x529ffcu: goto label_529ffc;
        case 0x52a000u: goto label_52a000;
        case 0x52a004u: goto label_52a004;
        case 0x52a008u: goto label_52a008;
        case 0x52a00cu: goto label_52a00c;
        case 0x52a010u: goto label_52a010;
        case 0x52a014u: goto label_52a014;
        case 0x52a018u: goto label_52a018;
        case 0x52a01cu: goto label_52a01c;
        case 0x52a020u: goto label_52a020;
        case 0x52a024u: goto label_52a024;
        case 0x52a028u: goto label_52a028;
        case 0x52a02cu: goto label_52a02c;
        case 0x52a030u: goto label_52a030;
        case 0x52a034u: goto label_52a034;
        case 0x52a038u: goto label_52a038;
        case 0x52a03cu: goto label_52a03c;
        case 0x52a040u: goto label_52a040;
        case 0x52a044u: goto label_52a044;
        case 0x52a048u: goto label_52a048;
        case 0x52a04cu: goto label_52a04c;
        case 0x52a050u: goto label_52a050;
        case 0x52a054u: goto label_52a054;
        case 0x52a058u: goto label_52a058;
        case 0x52a05cu: goto label_52a05c;
        case 0x52a060u: goto label_52a060;
        case 0x52a064u: goto label_52a064;
        case 0x52a068u: goto label_52a068;
        case 0x52a06cu: goto label_52a06c;
        case 0x52a070u: goto label_52a070;
        case 0x52a074u: goto label_52a074;
        case 0x52a078u: goto label_52a078;
        case 0x52a07cu: goto label_52a07c;
        case 0x52a080u: goto label_52a080;
        case 0x52a084u: goto label_52a084;
        case 0x52a088u: goto label_52a088;
        case 0x52a08cu: goto label_52a08c;
        case 0x52a090u: goto label_52a090;
        case 0x52a094u: goto label_52a094;
        case 0x52a098u: goto label_52a098;
        case 0x52a09cu: goto label_52a09c;
        case 0x52a0a0u: goto label_52a0a0;
        case 0x52a0a4u: goto label_52a0a4;
        case 0x52a0a8u: goto label_52a0a8;
        case 0x52a0acu: goto label_52a0ac;
        case 0x52a0b0u: goto label_52a0b0;
        case 0x52a0b4u: goto label_52a0b4;
        case 0x52a0b8u: goto label_52a0b8;
        case 0x52a0bcu: goto label_52a0bc;
        case 0x52a0c0u: goto label_52a0c0;
        case 0x52a0c4u: goto label_52a0c4;
        case 0x52a0c8u: goto label_52a0c8;
        case 0x52a0ccu: goto label_52a0cc;
        case 0x52a0d0u: goto label_52a0d0;
        case 0x52a0d4u: goto label_52a0d4;
        case 0x52a0d8u: goto label_52a0d8;
        case 0x52a0dcu: goto label_52a0dc;
        case 0x52a0e0u: goto label_52a0e0;
        case 0x52a0e4u: goto label_52a0e4;
        case 0x52a0e8u: goto label_52a0e8;
        case 0x52a0ecu: goto label_52a0ec;
        case 0x52a0f0u: goto label_52a0f0;
        case 0x52a0f4u: goto label_52a0f4;
        case 0x52a0f8u: goto label_52a0f8;
        case 0x52a0fcu: goto label_52a0fc;
        case 0x52a100u: goto label_52a100;
        case 0x52a104u: goto label_52a104;
        case 0x52a108u: goto label_52a108;
        case 0x52a10cu: goto label_52a10c;
        case 0x52a110u: goto label_52a110;
        case 0x52a114u: goto label_52a114;
        case 0x52a118u: goto label_52a118;
        case 0x52a11cu: goto label_52a11c;
        case 0x52a120u: goto label_52a120;
        case 0x52a124u: goto label_52a124;
        case 0x52a128u: goto label_52a128;
        case 0x52a12cu: goto label_52a12c;
        case 0x52a130u: goto label_52a130;
        case 0x52a134u: goto label_52a134;
        case 0x52a138u: goto label_52a138;
        case 0x52a13cu: goto label_52a13c;
        case 0x52a140u: goto label_52a140;
        case 0x52a144u: goto label_52a144;
        case 0x52a148u: goto label_52a148;
        case 0x52a14cu: goto label_52a14c;
        case 0x52a150u: goto label_52a150;
        case 0x52a154u: goto label_52a154;
        case 0x52a158u: goto label_52a158;
        case 0x52a15cu: goto label_52a15c;
        case 0x52a160u: goto label_52a160;
        case 0x52a164u: goto label_52a164;
        case 0x52a168u: goto label_52a168;
        case 0x52a16cu: goto label_52a16c;
        case 0x52a170u: goto label_52a170;
        case 0x52a174u: goto label_52a174;
        case 0x52a178u: goto label_52a178;
        case 0x52a17cu: goto label_52a17c;
        case 0x52a180u: goto label_52a180;
        case 0x52a184u: goto label_52a184;
        case 0x52a188u: goto label_52a188;
        case 0x52a18cu: goto label_52a18c;
        case 0x52a190u: goto label_52a190;
        case 0x52a194u: goto label_52a194;
        case 0x52a198u: goto label_52a198;
        case 0x52a19cu: goto label_52a19c;
        case 0x52a1a0u: goto label_52a1a0;
        case 0x52a1a4u: goto label_52a1a4;
        case 0x52a1a8u: goto label_52a1a8;
        case 0x52a1acu: goto label_52a1ac;
        case 0x52a1b0u: goto label_52a1b0;
        case 0x52a1b4u: goto label_52a1b4;
        case 0x52a1b8u: goto label_52a1b8;
        case 0x52a1bcu: goto label_52a1bc;
        case 0x52a1c0u: goto label_52a1c0;
        case 0x52a1c4u: goto label_52a1c4;
        case 0x52a1c8u: goto label_52a1c8;
        case 0x52a1ccu: goto label_52a1cc;
        case 0x52a1d0u: goto label_52a1d0;
        case 0x52a1d4u: goto label_52a1d4;
        case 0x52a1d8u: goto label_52a1d8;
        case 0x52a1dcu: goto label_52a1dc;
        case 0x52a1e0u: goto label_52a1e0;
        case 0x52a1e4u: goto label_52a1e4;
        case 0x52a1e8u: goto label_52a1e8;
        case 0x52a1ecu: goto label_52a1ec;
        case 0x52a1f0u: goto label_52a1f0;
        case 0x52a1f4u: goto label_52a1f4;
        case 0x52a1f8u: goto label_52a1f8;
        case 0x52a1fcu: goto label_52a1fc;
        case 0x52a200u: goto label_52a200;
        case 0x52a204u: goto label_52a204;
        case 0x52a208u: goto label_52a208;
        case 0x52a20cu: goto label_52a20c;
        case 0x52a210u: goto label_52a210;
        case 0x52a214u: goto label_52a214;
        case 0x52a218u: goto label_52a218;
        case 0x52a21cu: goto label_52a21c;
        case 0x52a220u: goto label_52a220;
        case 0x52a224u: goto label_52a224;
        case 0x52a228u: goto label_52a228;
        case 0x52a22cu: goto label_52a22c;
        case 0x52a230u: goto label_52a230;
        case 0x52a234u: goto label_52a234;
        case 0x52a238u: goto label_52a238;
        case 0x52a23cu: goto label_52a23c;
        case 0x52a240u: goto label_52a240;
        case 0x52a244u: goto label_52a244;
        case 0x52a248u: goto label_52a248;
        case 0x52a24cu: goto label_52a24c;
        case 0x52a250u: goto label_52a250;
        case 0x52a254u: goto label_52a254;
        case 0x52a258u: goto label_52a258;
        case 0x52a25cu: goto label_52a25c;
        case 0x52a260u: goto label_52a260;
        case 0x52a264u: goto label_52a264;
        case 0x52a268u: goto label_52a268;
        case 0x52a26cu: goto label_52a26c;
        case 0x52a270u: goto label_52a270;
        case 0x52a274u: goto label_52a274;
        case 0x52a278u: goto label_52a278;
        case 0x52a27cu: goto label_52a27c;
        case 0x52a280u: goto label_52a280;
        case 0x52a284u: goto label_52a284;
        case 0x52a288u: goto label_52a288;
        case 0x52a28cu: goto label_52a28c;
        case 0x52a290u: goto label_52a290;
        case 0x52a294u: goto label_52a294;
        case 0x52a298u: goto label_52a298;
        case 0x52a29cu: goto label_52a29c;
        case 0x52a2a0u: goto label_52a2a0;
        case 0x52a2a4u: goto label_52a2a4;
        case 0x52a2a8u: goto label_52a2a8;
        case 0x52a2acu: goto label_52a2ac;
        case 0x52a2b0u: goto label_52a2b0;
        case 0x52a2b4u: goto label_52a2b4;
        case 0x52a2b8u: goto label_52a2b8;
        case 0x52a2bcu: goto label_52a2bc;
        case 0x52a2c0u: goto label_52a2c0;
        case 0x52a2c4u: goto label_52a2c4;
        case 0x52a2c8u: goto label_52a2c8;
        case 0x52a2ccu: goto label_52a2cc;
        case 0x52a2d0u: goto label_52a2d0;
        case 0x52a2d4u: goto label_52a2d4;
        case 0x52a2d8u: goto label_52a2d8;
        case 0x52a2dcu: goto label_52a2dc;
        case 0x52a2e0u: goto label_52a2e0;
        case 0x52a2e4u: goto label_52a2e4;
        case 0x52a2e8u: goto label_52a2e8;
        case 0x52a2ecu: goto label_52a2ec;
        case 0x52a2f0u: goto label_52a2f0;
        case 0x52a2f4u: goto label_52a2f4;
        case 0x52a2f8u: goto label_52a2f8;
        case 0x52a2fcu: goto label_52a2fc;
        case 0x52a300u: goto label_52a300;
        case 0x52a304u: goto label_52a304;
        case 0x52a308u: goto label_52a308;
        case 0x52a30cu: goto label_52a30c;
        case 0x52a310u: goto label_52a310;
        case 0x52a314u: goto label_52a314;
        case 0x52a318u: goto label_52a318;
        case 0x52a31cu: goto label_52a31c;
        case 0x52a320u: goto label_52a320;
        case 0x52a324u: goto label_52a324;
        case 0x52a328u: goto label_52a328;
        case 0x52a32cu: goto label_52a32c;
        case 0x52a330u: goto label_52a330;
        case 0x52a334u: goto label_52a334;
        case 0x52a338u: goto label_52a338;
        case 0x52a33cu: goto label_52a33c;
        case 0x52a340u: goto label_52a340;
        case 0x52a344u: goto label_52a344;
        case 0x52a348u: goto label_52a348;
        case 0x52a34cu: goto label_52a34c;
        default: break;
    }

    ctx->pc = 0x529e88u;

label_529e88:
    // 0x529e88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x529e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_529e8c:
    // 0x529e8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x529e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_529e90:
    // 0x529e90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x529e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_529e94:
    // 0x529e94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x529e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_529e98:
    // 0x529e98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x529e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_529e9c:
    // 0x529e9c: 0x8c850e44  lw          $a1, 0xE44($a0)
    ctx->pc = 0x529e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3652)));
label_529ea0:
    // 0x529ea0: 0x8c820e48  lw          $v0, 0xE48($a0)
    ctx->pc = 0x529ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3656)));
label_529ea4:
    // 0x529ea4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x529ea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_529ea8:
    // 0x529ea8: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
label_529eac:
    if (ctx->pc == 0x529EACu) {
        ctx->pc = 0x529EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529EA8u;
        // 0x529eac: 0x24020130  addiu       $v0, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529EB0u;
        goto label_529eb0;
    }
    ctx->pc = 0x529EA8u;
    {
        const bool branch_taken_0x529ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529EA8u;
        // 0x529eac: 0x24020130  addiu       $v0, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529ea8) {
            ctx->pc = 0x52A210u;
            goto label_52a210;
        }
    }
    ctx->pc = 0x529EB0u;
label_529eb0:
    // 0x529eb0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x529eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_529eb4:
    // 0x529eb4: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x529eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_529eb8:
    // 0x529eb8: 0xac830e44  sw          $v1, 0xE44($a0)
    ctx->pc = 0x529eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3652), GPR_U32(ctx, 3));
label_529ebc:
    // 0x529ebc: 0xac800e4c  sw          $zero, 0xE4C($a0)
    ctx->pc = 0x529ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3660), GPR_U32(ctx, 0));
label_529ec0:
    // 0x529ec0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x529ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_529ec4:
    // 0x529ec4: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x529ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_529ec8:
    // 0x529ec8: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x529ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
label_529ecc:
    // 0x529ecc: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x529eccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_529ed0:
    // 0x529ed0: 0x1240009f  beqz        $s2, . + 4 + (0x9F << 2)
label_529ed4:
    if (ctx->pc == 0x529ED4u) {
        ctx->pc = 0x529ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529ED0u;
        // 0x529ed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529ED8u;
        goto label_529ed8;
    }
    ctx->pc = 0x529ED0u;
    {
        const bool branch_taken_0x529ed0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x529ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529ED0u;
        // 0x529ed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529ed0) {
            ctx->pc = 0x52A150u;
            goto label_52a150;
        }
    }
    ctx->pc = 0x529ED8u;
label_529ed8:
    // 0x529ed8: 0x564200d0  bnel        $s2, $v0, . + 4 + (0xD0 << 2)
label_529edc:
    if (ctx->pc == 0x529EDCu) {
        ctx->pc = 0x529EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529ED8u;
        // 0x529edc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529EE0u;
        goto label_529ee0;
    }
    ctx->pc = 0x529ED8u;
    {
        const bool branch_taken_0x529ed8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x529ed8) {
            ctx->pc = 0x529EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529ED8u;
            // 0x529edc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A21Cu;
            goto label_52a21c;
        }
    }
    ctx->pc = 0x529EE0u;
label_529ee0:
    // 0x529ee0: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x529ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_529ee4:
    // 0x529ee4: 0x8e220124  lw          $v0, 0x124($s1)
    ctx->pc = 0x529ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_529ee8:
    // 0x529ee8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_529eec:
    if (ctx->pc == 0x529EECu) {
        ctx->pc = 0x529EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529EE8u;
        // 0x529eec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529EF0u;
        goto label_529ef0;
    }
    ctx->pc = 0x529EE8u;
    {
        const bool branch_taken_0x529ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529EE8u;
        // 0x529eec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529ee8) {
            ctx->pc = 0x529EFCu;
            goto label_529efc;
        }
    }
    ctx->pc = 0x529EF0u;
label_529ef0:
    // 0x529ef0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x529ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_529ef4:
    // 0x529ef4: 0x40f809  jalr        $v0
label_529ef8:
    if (ctx->pc == 0x529EF8u) {
        ctx->pc = 0x529EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529EF4u;
        // 0x529ef8: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529EFCu;
        goto label_529efc;
    }
    ctx->pc = 0x529EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x529EFCu);
        ctx->pc = 0x529EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529EF4u;
        // 0x529ef8: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529EF4u, 0x529EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x529EFCu;
label_529efc:
    // 0x529efc: 0x8e220110  lw          $v0, 0x110($s1)
    ctx->pc = 0x529efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
label_529f00:
    // 0x529f00: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_529f04:
    if (ctx->pc == 0x529F04u) {
        ctx->pc = 0x529F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F00u;
        // 0x529f04: 0x8e220118  lw          $v0, 0x118($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F08u;
        goto label_529f08;
    }
    ctx->pc = 0x529F00u;
    {
        const bool branch_taken_0x529f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x529f00) {
            ctx->pc = 0x529F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529F00u;
            // 0x529f04: 0x8e220118  lw          $v0, 0x118($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529FA4u;
            goto label_529fa4;
        }
    }
    ctx->pc = 0x529F08u;
label_529f08:
    // 0x529f08: 0xc14df20  jal         func_537C80
label_529f0c:
    if (ctx->pc == 0x529F0Cu) {
        ctx->pc = 0x529F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F08u;
        // 0x529f0c: 0x26040114  addiu       $a0, $s0, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F10u;
        goto label_529f10;
    }
    ctx->pc = 0x529F08u;
    SET_GPR_U32(ctx, 31, 0x529F10u);
    ctx->pc = 0x529F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529F08u;
    // 0x529f0c: 0x26040114  addiu       $a0, $s0, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x529F08u, 0x529F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529F10u;
label_529f10:
    // 0x529f10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x529f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_529f14:
    // 0x529f14: 0x52000023  beql        $s0, $zero, . + 4 + (0x23 << 2)
label_529f18:
    if (ctx->pc == 0x529F18u) {
        ctx->pc = 0x529F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F14u;
        // 0x529f18: 0x8e220118  lw          $v0, 0x118($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F1Cu;
        goto label_529f1c;
    }
    ctx->pc = 0x529F14u;
    {
        const bool branch_taken_0x529f14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x529f14) {
            ctx->pc = 0x529F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529F14u;
            // 0x529f18: 0x8e220118  lw          $v0, 0x118($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529FA4u;
            goto label_529fa4;
        }
    }
    ctx->pc = 0x529F1Cu;
label_529f1c:
    // 0x529f1c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x529f1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_529f20:
    // 0x529f20: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
label_529f24:
    if (ctx->pc == 0x529F24u) {
        ctx->pc = 0x529F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F20u;
        // 0x529f24: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F28u;
        goto label_529f28;
    }
    ctx->pc = 0x529F20u;
    {
        const bool branch_taken_0x529f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x529F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F20u;
        // 0x529f24: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529f20) {
            ctx->pc = 0x529F38u;
            goto label_529f38;
        }
    }
    ctx->pc = 0x529F28u;
label_529f28:
    // 0x529f28: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_529f2c:
    if (ctx->pc == 0x529F2Cu) {
        ctx->pc = 0x529F30u;
        goto label_529f30;
    }
    ctx->pc = 0x529F28u;
    {
        const bool branch_taken_0x529f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x529f28) {
            ctx->pc = 0x529F7Cu;
            goto label_529f7c;
        }
    }
    ctx->pc = 0x529F30u;
label_529f30:
    // 0x529f30: 0x1000001c  b           . + 4 + (0x1C << 2)
label_529f34:
    if (ctx->pc == 0x529F34u) {
        ctx->pc = 0x529F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F30u;
        // 0x529f34: 0x8e220118  lw          $v0, 0x118($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F38u;
        goto label_529f38;
    }
    ctx->pc = 0x529F30u;
    {
        const bool branch_taken_0x529f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F30u;
        // 0x529f34: 0x8e220118  lw          $v0, 0x118($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529f30) {
            ctx->pc = 0x529FA4u;
            goto label_529fa4;
        }
    }
    ctx->pc = 0x529F38u;
label_529f38:
    // 0x529f38: 0xc1b8430  jal         func_6E10C0
label_529f3c:
    if (ctx->pc == 0x529F3Cu) {
        ctx->pc = 0x529F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F38u;
        // 0x529f3c: 0x96040b1e  lhu         $a0, 0xB1E($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F40u;
        goto label_529f40;
    }
    ctx->pc = 0x529F38u;
    SET_GPR_U32(ctx, 31, 0x529F40u);
    ctx->pc = 0x529F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529F38u;
    // 0x529f3c: 0x96040b1e  lhu         $a0, 0xB1E($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x529F38u, 0x529F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529F40u;
label_529f40:
    // 0x529f40: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x529f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_529f44:
    // 0x529f44: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x529f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_529f48:
    // 0x529f48: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_529f4c:
    if (ctx->pc == 0x529F4Cu) {
        ctx->pc = 0x529F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F48u;
        // 0x529f4c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F50u;
        goto label_529f50;
    }
    ctx->pc = 0x529F48u;
    {
        const bool branch_taken_0x529f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x529f48) {
            ctx->pc = 0x529F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529F48u;
            // 0x529f4c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529F6Cu;
            goto label_529f6c;
        }
    }
    ctx->pc = 0x529F50u;
label_529f50:
    // 0x529f50: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x529f50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_529f54:
    // 0x529f54: 0xc14a75a  jal         func_529D68
label_529f58:
    if (ctx->pc == 0x529F58u) {
        ctx->pc = 0x529F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F54u;
        // 0x529f58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F5Cu;
        goto label_529f5c;
    }
    ctx->pc = 0x529F54u;
    SET_GPR_U32(ctx, 31, 0x529F5Cu);
    ctx->pc = 0x529F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529F54u;
    // 0x529f58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D68u, 0x529F54u, 0x529F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529F5Cu;
label_529f5c:
    // 0x529f5c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x529f5cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_529f60:
    // 0x529f60: 0xc14a77c  jal         func_529DF0
label_529f64:
    if (ctx->pc == 0x529F64u) {
        ctx->pc = 0x529F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F60u;
        // 0x529f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F68u;
        goto label_529f68;
    }
    ctx->pc = 0x529F60u;
    SET_GPR_U32(ctx, 31, 0x529F68u);
    ctx->pc = 0x529F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529F60u;
    // 0x529f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529DF0u, 0x529F60u, 0x529F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529F68u;
label_529f68:
    // 0x529f68: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x529f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_529f6c:
    // 0x529f6c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x529f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_529f70:
    // 0x529f70: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x529f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_529f74:
    // 0x529f74: 0x1000000a  b           . + 4 + (0xA << 2)
label_529f78:
    if (ctx->pc == 0x529F78u) {
        ctx->pc = 0x529F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F74u;
        // 0x529f78: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F7Cu;
        goto label_529f7c;
    }
    ctx->pc = 0x529F74u;
    {
        const bool branch_taken_0x529f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F74u;
        // 0x529f78: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529f74) {
            ctx->pc = 0x529FA0u;
            goto label_529fa0;
        }
    }
    ctx->pc = 0x529F7Cu;
label_529f7c:
    // 0x529f7c: 0xc11b7e0  jal         func_46DF80
label_529f80:
    if (ctx->pc == 0x529F80u) {
        ctx->pc = 0x529F84u;
        goto label_529f84;
    }
    ctx->pc = 0x529F7Cu;
    SET_GPR_U32(ctx, 31, 0x529F84u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x529F7Cu, 0x529F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529F84u;
label_529f84:
    // 0x529f84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_529f88:
    if (ctx->pc == 0x529F88u) {
        ctx->pc = 0x529F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F84u;
        // 0x529f88: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F8Cu;
        goto label_529f8c;
    }
    ctx->pc = 0x529F84u;
    {
        const bool branch_taken_0x529f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x529F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F84u;
        // 0x529f88: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529f84) {
            ctx->pc = 0x529F98u;
            goto label_529f98;
        }
    }
    ctx->pc = 0x529F8Cu;
label_529f8c:
    // 0x529f8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x529f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_529f90:
    // 0x529f90: 0xc11e48e  jal         func_479238
label_529f94:
    if (ctx->pc == 0x529F94u) {
        ctx->pc = 0x529F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F90u;
        // 0x529f94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529F98u;
        goto label_529f98;
    }
    ctx->pc = 0x529F90u;
    SET_GPR_U32(ctx, 31, 0x529F98u);
    ctx->pc = 0x529F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529F90u;
    // 0x529f94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x529F90u, 0x529F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529F98u;
label_529f98:
    // 0x529f98: 0xc152d20  jal         func_54B480
label_529f9c:
    if (ctx->pc == 0x529F9Cu) {
        ctx->pc = 0x529F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529F98u;
        // 0x529f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529FA0u;
        goto label_529fa0;
    }
    ctx->pc = 0x529F98u;
    SET_GPR_U32(ctx, 31, 0x529FA0u);
    ctx->pc = 0x529F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529F98u;
    // 0x529f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x529F98u, 0x529FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529FA0u;
label_529fa0:
    // 0x529fa0: 0x8e220118  lw          $v0, 0x118($s1)
    ctx->pc = 0x529fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
label_529fa4:
    // 0x529fa4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_529fa8:
    if (ctx->pc == 0x529FA8u) {
        ctx->pc = 0x529FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529FA4u;
        // 0x529fa8: 0x8e220120  lw          $v0, 0x120($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529FACu;
        goto label_529fac;
    }
    ctx->pc = 0x529FA4u;
    {
        const bool branch_taken_0x529fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x529fa4) {
            ctx->pc = 0x529FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529FA4u;
            // 0x529fa8: 0x8e220120  lw          $v0, 0x120($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529FCCu;
            goto label_529fcc;
        }
    }
    ctx->pc = 0x529FACu;
label_529fac:
    // 0x529fac: 0xc19f6c4  jal         func_67DB10
label_529fb0:
    if (ctx->pc == 0x529FB0u) {
        ctx->pc = 0x529FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529FACu;
        // 0x529fb0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529FB4u;
        goto label_529fb4;
    }
    ctx->pc = 0x529FACu;
    SET_GPR_U32(ctx, 31, 0x529FB4u);
    ctx->pc = 0x529FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529FACu;
    // 0x529fb0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x529FACu, 0x529FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529FB4u;
label_529fb4:
    // 0x529fb4: 0x96240114  lhu         $a0, 0x114($s1)
    ctx->pc = 0x529fb4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 276)));
label_529fb8:
    // 0x529fb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x529fb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_529fbc:
    // 0x529fbc: 0x96250116  lhu         $a1, 0x116($s1)
    ctx->pc = 0x529fbcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 278)));
label_529fc0:
    // 0x529fc0: 0xc19f63a  jal         func_67D8E8
label_529fc4:
    if (ctx->pc == 0x529FC4u) {
        ctx->pc = 0x529FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529FC0u;
        // 0x529fc4: 0x8e260118  lw          $a2, 0x118($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529FC8u;
        goto label_529fc8;
    }
    ctx->pc = 0x529FC0u;
    SET_GPR_U32(ctx, 31, 0x529FC8u);
    ctx->pc = 0x529FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529FC0u;
    // 0x529fc4: 0x8e260118  lw          $a2, 0x118($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x529FC0u, 0x529FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529FC8u;
label_529fc8:
    // 0x529fc8: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x529fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_529fcc:
    // 0x529fcc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x529fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_529fd0:
    // 0x529fd0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_529fd4:
    if (ctx->pc == 0x529FD4u) {
        ctx->pc = 0x529FD8u;
        goto label_529fd8;
    }
    ctx->pc = 0x529FD0u;
    {
        const bool branch_taken_0x529fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x529fd0) {
            ctx->pc = 0x52A0D0u;
            goto label_52a0d0;
        }
    }
    ctx->pc = 0x529FD8u;
label_529fd8:
    // 0x529fd8: 0x8e220110  lw          $v0, 0x110($s1)
    ctx->pc = 0x529fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
label_529fdc:
    // 0x529fdc: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_529fe0:
    if (ctx->pc == 0x529FE0u) {
        ctx->pc = 0x529FE4u;
        goto label_529fe4;
    }
    ctx->pc = 0x529FDCu;
    {
        const bool branch_taken_0x529fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x529fdc) {
            ctx->pc = 0x52A0D0u;
            goto label_52a0d0;
        }
    }
    ctx->pc = 0x529FE4u;
label_529fe4:
    // 0x529fe4: 0xc14df20  jal         func_537C80
label_529fe8:
    if (ctx->pc == 0x529FE8u) {
        ctx->pc = 0x529FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529FE4u;
        // 0x529fe8: 0x26240110  addiu       $a0, $s1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529FECu;
        goto label_529fec;
    }
    ctx->pc = 0x529FE4u;
    SET_GPR_U32(ctx, 31, 0x529FECu);
    ctx->pc = 0x529FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529FE4u;
    // 0x529fe8: 0x26240110  addiu       $a0, $s1, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x529FE4u, 0x529FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529FECu;
label_529fec:
    // 0x529fec: 0xc44101c8  lwc1        $f1, 0x1C8($v0)
    ctx->pc = 0x529fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_529ff0:
    // 0x529ff0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x529ff0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_529ff4:
    // 0x529ff4: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x529ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
label_529ff8:
    // 0x529ff8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x529ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_529ffc:
    // 0x529ffc: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x529ffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_52a000:
    // 0x52a000: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x52a000u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_52a004:
    // 0x52a004: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x52a004u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_52a008:
    // 0x52a008: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x52a008u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
label_52a00c:
    // 0x52a00c: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x52a00cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_52a010:
    // 0x52a010: 0x0  nop
    ctx->pc = 0x52a010u;
    // NOP
label_52a014:
    // 0x52a014: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_52a018:
    if (ctx->pc == 0x52A018u) {
        ctx->pc = 0x52A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A014u;
        // 0x52a018: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A01Cu;
        goto label_52a01c;
    }
    ctx->pc = 0x52A014u;
    {
        const bool branch_taken_0x52a014 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A014u;
        // 0x52a018: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a014) {
            ctx->pc = 0x52A03Cu;
            goto label_52a03c;
        }
    }
    ctx->pc = 0x52A01Cu;
label_52a01c:
    // 0x52a01c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x52a01cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_52a020:
    // 0x52a020: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x52a020u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_52a024:
    // 0x52a024: 0x0  nop
    ctx->pc = 0x52a024u;
    // NOP
label_52a028:
    // 0x52a028: 0x0  nop
    ctx->pc = 0x52a028u;
    // NOP
label_52a02c:
    // 0x52a02c: 0x0  nop
    ctx->pc = 0x52a02cu;
    // NOP
label_52a030:
    // 0x52a030: 0x0  nop
    ctx->pc = 0x52a030u;
    // NOP
label_52a034:
    // 0x52a034: 0x4503fffa  bc1tl       . + 4 + (-0x6 << 2)
label_52a038:
    if (ctx->pc == 0x52A038u) {
        ctx->pc = 0x52A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A034u;
        // 0x52a038: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A03Cu;
        goto label_52a03c;
    }
    ctx->pc = 0x52A034u;
    {
        const bool branch_taken_0x52a034 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52a034) {
            ctx->pc = 0x52A038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A034u;
            // 0x52a038: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52a020;
        }
    }
    ctx->pc = 0x52A03Cu;
label_52a03c:
    // 0x52a03c: 0xc621003c  lwc1        $f1, 0x3C($s1)
    ctx->pc = 0x52a03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52a040:
    // 0x52a040: 0xc6200040  lwc1        $f0, 0x40($s1)
    ctx->pc = 0x52a040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52a044:
    // 0x52a044: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x52a044u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_52a048:
    // 0x52a048: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x52a048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_52a04c:
    // 0x52a04c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x52a04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_52a050:
    // 0x52a050: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x52a050u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_52a054:
    // 0x52a054: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x52a054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_52a058:
    // 0x52a058: 0xe621003c  swc1        $f1, 0x3C($s1)
    ctx->pc = 0x52a058u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
label_52a05c:
    // 0x52a05c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_52a060:
    if (ctx->pc == 0x52A060u) {
        ctx->pc = 0x52A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A05Cu;
        // 0x52a060: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A064u;
        goto label_52a064;
    }
    ctx->pc = 0x52A05Cu;
    {
        const bool branch_taken_0x52a05c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A05Cu;
        // 0x52a060: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a05c) {
            ctx->pc = 0x52A090u;
            goto label_52a090;
        }
    }
    ctx->pc = 0x52A064u;
label_52a064:
    // 0x52a064: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x52a064u;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_52a068:
    // 0x52a068: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x52a068u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_52a06c:
    // 0x52a06c: 0x0  nop
    ctx->pc = 0x52a06cu;
    // NOP
label_52a070:
    // 0x52a070: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x52a070u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_52a074:
    // 0x52a074: 0x0  nop
    ctx->pc = 0x52a074u;
    // NOP
label_52a078:
    // 0x52a078: 0x0  nop
    ctx->pc = 0x52a078u;
    // NOP
label_52a07c:
    // 0x52a07c: 0x0  nop
    ctx->pc = 0x52a07cu;
    // NOP
label_52a080:
    // 0x52a080: 0x0  nop
    ctx->pc = 0x52a080u;
    // NOP
label_52a084:
    // 0x52a084: 0x4503fffa  bc1tl       . + 4 + (-0x6 << 2)
label_52a088:
    if (ctx->pc == 0x52A088u) {
        ctx->pc = 0x52A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A084u;
        // 0x52a088: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A08Cu;
        goto label_52a08c;
    }
    ctx->pc = 0x52A084u;
    {
        const bool branch_taken_0x52a084 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52a084) {
            ctx->pc = 0x52A088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A084u;
            // 0x52a088: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52a070;
        }
    }
    ctx->pc = 0x52A08Cu;
label_52a08c:
    // 0x52a08c: 0xe621003c  swc1        $f1, 0x3C($s1)
    ctx->pc = 0x52a08cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
label_52a090:
    // 0x52a090: 0xc6210040  lwc1        $f1, 0x40($s1)
    ctx->pc = 0x52a090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52a094:
    // 0x52a094: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x52a094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_52a098:
    // 0x52a098: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52a098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_52a09c:
    // 0x52a09c: 0x0  nop
    ctx->pc = 0x52a09cu;
    // NOP
label_52a0a0:
    // 0x52a0a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x52a0a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_52a0a4:
    // 0x52a0a4: 0x0  nop
    ctx->pc = 0x52a0a4u;
    // NOP
label_52a0a8:
    // 0x52a0a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_52a0ac:
    if (ctx->pc == 0x52A0ACu) {
        ctx->pc = 0x52A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0A8u;
        // 0x52a0ac: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A0B0u;
        goto label_52a0b0;
    }
    ctx->pc = 0x52A0A8u;
    {
        const bool branch_taken_0x52a0a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0A8u;
        // 0x52a0ac: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a0a8) {
            ctx->pc = 0x52A0D0u;
            goto label_52a0d0;
        }
    }
    ctx->pc = 0x52A0B0u;
label_52a0b0:
    // 0x52a0b0: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x52a0b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_52a0b4:
    // 0x52a0b4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x52a0b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_52a0b8:
    // 0x52a0b8: 0x0  nop
    ctx->pc = 0x52a0b8u;
    // NOP
label_52a0bc:
    // 0x52a0bc: 0x0  nop
    ctx->pc = 0x52a0bcu;
    // NOP
label_52a0c0:
    // 0x52a0c0: 0x0  nop
    ctx->pc = 0x52a0c0u;
    // NOP
label_52a0c4:
    // 0x52a0c4: 0x4501fffa  bc1t        . + 4 + (-0x6 << 2)
label_52a0c8:
    if (ctx->pc == 0x52A0C8u) {
        ctx->pc = 0x52A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0C4u;
        // 0x52a0c8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A0CCu;
        goto label_52a0cc;
    }
    ctx->pc = 0x52A0C4u;
    {
        const bool branch_taken_0x52a0c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x52A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0C4u;
        // 0x52a0c8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a0c4) {
            ctx->pc = 0x52A0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52a0b0;
        }
    }
    ctx->pc = 0x52A0CCu;
label_52a0cc:
    // 0x52a0cc: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52a0ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
label_52a0d0:
    // 0x52a0d0: 0xc178354  jal         func_5E0D50
label_52a0d4:
    if (ctx->pc == 0x52A0D4u) {
        ctx->pc = 0x52A0D8u;
        goto label_52a0d8;
    }
    ctx->pc = 0x52A0D0u;
    SET_GPR_U32(ctx, 31, 0x52A0D8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52A0D0u, 0x52A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A0D8u;
label_52a0d8:
    // 0x52a0d8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_52a0dc:
    if (ctx->pc == 0x52A0DCu) {
        ctx->pc = 0x52A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0D8u;
        // 0x52a0dc: 0x8e220120  lw          $v0, 0x120($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A0E0u;
        goto label_52a0e0;
    }
    ctx->pc = 0x52A0D8u;
    {
        const bool branch_taken_0x52a0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a0d8) {
            ctx->pc = 0x52A0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A0D8u;
            // 0x52a0dc: 0x8e220120  lw          $v0, 0x120($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A0F4u;
            goto label_52a0f4;
        }
    }
    ctx->pc = 0x52A0E0u;
label_52a0e0:
    // 0x52a0e0: 0xc148db4  jal         func_5236D0
label_52a0e4:
    if (ctx->pc == 0x52A0E4u) {
        ctx->pc = 0x52A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0E0u;
        // 0x52a0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A0E8u;
        goto label_52a0e8;
    }
    ctx->pc = 0x52A0E0u;
    SET_GPR_U32(ctx, 31, 0x52A0E8u);
    ctx->pc = 0x52A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A0E0u;
    // 0x52a0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5236D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5236D0u, 0x52A0E0u, 0x52A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A0E8u;
label_52a0e8:
    // 0x52a0e8: 0xc148db4  jal         func_5236D0
label_52a0ec:
    if (ctx->pc == 0x52A0ECu) {
        ctx->pc = 0x52A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0E8u;
        // 0x52a0ec: 0x26240078  addiu       $a0, $s1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A0F0u;
        goto label_52a0f0;
    }
    ctx->pc = 0x52A0E8u;
    SET_GPR_U32(ctx, 31, 0x52A0F0u);
    ctx->pc = 0x52A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A0E8u;
    // 0x52a0ec: 0x26240078  addiu       $a0, $s1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5236D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5236D0u, 0x52A0E8u, 0x52A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A0F0u;
label_52a0f0:
    // 0x52a0f0: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x52a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_52a0f4:
    // 0x52a0f4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x52a0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_52a0f8:
    // 0x52a0f8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_52a0fc:
    if (ctx->pc == 0x52A0FCu) {
        ctx->pc = 0x52A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0F8u;
        // 0x52a0fc: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A100u;
        goto label_52a100;
    }
    ctx->pc = 0x52A0F8u;
    {
        const bool branch_taken_0x52a0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A0F8u;
        // 0x52a0fc: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a0f8) {
            ctx->pc = 0x52A124u;
            goto label_52a124;
        }
    }
    ctx->pc = 0x52A100u;
label_52a100:
    // 0x52a100: 0xc1d53ec  jal         func_754FB0
label_52a104:
    if (ctx->pc == 0x52A104u) {
        ctx->pc = 0x52A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A100u;
        // 0x52a104: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A108u;
        goto label_52a108;
    }
    ctx->pc = 0x52A100u;
    SET_GPR_U32(ctx, 31, 0x52A108u);
    ctx->pc = 0x52A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A100u;
    // 0x52a104: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x52A100u, 0x52A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A108u;
label_52a108:
    // 0x52a108: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_52a10c:
    if (ctx->pc == 0x52A10Cu) {
        ctx->pc = 0x52A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A108u;
        // 0x52a10c: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A110u;
        goto label_52a110;
    }
    ctx->pc = 0x52A108u;
    {
        const bool branch_taken_0x52a108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A108u;
        // 0x52a10c: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a108) {
            ctx->pc = 0x52A124u;
            goto label_52a124;
        }
    }
    ctx->pc = 0x52A110u;
label_52a110:
    // 0x52a110: 0x8f858d58  lw          $a1, -0x72A8($gp)
    ctx->pc = 0x52a110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937944)));
label_52a114:
    // 0x52a114: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52a114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_52a118:
    // 0x52a118: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x52a118u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
label_52a11c:
    // 0x52a11c: 0xc1d530c  jal         func_754C30
label_52a120:
    if (ctx->pc == 0x52A120u) {
        ctx->pc = 0x52A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A11Cu;
        // 0x52a120: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A124u;
        goto label_52a124;
    }
    ctx->pc = 0x52A11Cu;
    SET_GPR_U32(ctx, 31, 0x52A124u);
    ctx->pc = 0x52A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A11Cu;
    // 0x52a120: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x52A11Cu, 0x52A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A124u;
label_52a124:
    // 0x52a124: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x52a124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_52a128:
    // 0x52a128: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x52a128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_52a12c:
    // 0x52a12c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_52a130:
    if (ctx->pc == 0x52A130u) {
        ctx->pc = 0x52A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A12Cu;
        // 0x52a130: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A134u;
        goto label_52a134;
    }
    ctx->pc = 0x52A12Cu;
    {
        const bool branch_taken_0x52a12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A12Cu;
        // 0x52a130: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a12c) {
            ctx->pc = 0x52A218u;
            goto label_52a218;
        }
    }
    ctx->pc = 0x52A134u;
label_52a134:
    // 0x52a134: 0xc1d53ec  jal         func_754FB0
label_52a138:
    if (ctx->pc == 0x52A138u) {
        ctx->pc = 0x52A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A134u;
        // 0x52a138: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A13Cu;
        goto label_52a13c;
    }
    ctx->pc = 0x52A134u;
    SET_GPR_U32(ctx, 31, 0x52A13Cu);
    ctx->pc = 0x52A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A134u;
    // 0x52a138: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x52A134u, 0x52A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A13Cu;
label_52a13c:
    // 0x52a13c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_52a140:
    if (ctx->pc == 0x52A140u) {
        ctx->pc = 0x52A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A13Cu;
        // 0x52a140: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A144u;
        goto label_52a144;
    }
    ctx->pc = 0x52A13Cu;
    {
        const bool branch_taken_0x52a13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A13Cu;
        // 0x52a140: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a13c) {
            ctx->pc = 0x52A218u;
            goto label_52a218;
        }
    }
    ctx->pc = 0x52A144u;
label_52a144:
    // 0x52a144: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52a144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_52a148:
    // 0x52a148: 0x1000002c  b           . + 4 + (0x2C << 2)
label_52a14c:
    if (ctx->pc == 0x52A14Cu) {
        ctx->pc = 0x52A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A148u;
        // 0x52a14c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A150u;
        goto label_52a150;
    }
    ctx->pc = 0x52A148u;
    {
        const bool branch_taken_0x52a148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A148u;
        // 0x52a14c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a148) {
            ctx->pc = 0x52A1FCu;
            goto label_52a1fc;
        }
    }
    ctx->pc = 0x52A150u;
label_52a150:
    // 0x52a150: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x52a150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_52a154:
    // 0x52a154: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x52a154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_52a158:
    // 0x52a158: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_52a15c:
    if (ctx->pc == 0x52A15Cu) {
        ctx->pc = 0x52A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A158u;
        // 0x52a15c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A160u;
        goto label_52a160;
    }
    ctx->pc = 0x52A158u;
    {
        const bool branch_taken_0x52a158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A158u;
        // 0x52a15c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a158) {
            ctx->pc = 0x52A16Cu;
            goto label_52a16c;
        }
    }
    ctx->pc = 0x52A160u;
label_52a160:
    // 0x52a160: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x52a160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_52a164:
    // 0x52a164: 0x40f809  jalr        $v0
label_52a168:
    if (ctx->pc == 0x52A168u) {
        ctx->pc = 0x52A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A164u;
        // 0x52a168: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A16Cu;
        goto label_52a16c;
    }
    ctx->pc = 0x52A164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x52A16Cu);
        ctx->pc = 0x52A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A164u;
        // 0x52a168: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A164u, 0x52A16Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x52A16Cu;
label_52a16c:
    // 0x52a16c: 0xc178354  jal         func_5E0D50
label_52a170:
    if (ctx->pc == 0x52A170u) {
        ctx->pc = 0x52A174u;
        goto label_52a174;
    }
    ctx->pc = 0x52A16Cu;
    SET_GPR_U32(ctx, 31, 0x52A174u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52A16Cu, 0x52A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A174u;
label_52a174:
    // 0x52a174: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_52a178:
    if (ctx->pc == 0x52A178u) {
        ctx->pc = 0x52A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A174u;
        // 0x52a178: 0x8e060074  lw          $a2, 0x74($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A17Cu;
        goto label_52a17c;
    }
    ctx->pc = 0x52A174u;
    {
        const bool branch_taken_0x52a174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a174) {
            ctx->pc = 0x52A178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A174u;
            // 0x52a178: 0x8e060074  lw          $a2, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A1BCu;
            goto label_52a1bc;
        }
    }
    ctx->pc = 0x52A17Cu;
label_52a17c:
    // 0x52a17c: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x52a17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52a180:
    // 0x52a180: 0xc603004c  lwc1        $f3, 0x4C($s0)
    ctx->pc = 0x52a180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_52a184:
    // 0x52a184: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x52a184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_52a188:
    // 0x52a188: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52a188u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_52a18c:
    // 0x52a18c: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x52a18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_52a190:
    // 0x52a190: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x52a190u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
label_52a194:
    // 0x52a194: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x52a194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52a198:
    // 0x52a198: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x52a198u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
label_52a19c:
    // 0x52a19c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x52a19cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_52a1a0:
    // 0x52a1a0: 0xe6010048  swc1        $f1, 0x48($s0)
    ctx->pc = 0x52a1a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
label_52a1a4:
    // 0x52a1a4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52a1a4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_52a1a8:
    // 0x52a1a8: 0xe603004c  swc1        $f3, 0x4C($s0)
    ctx->pc = 0x52a1a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
label_52a1ac:
    // 0x52a1ac: 0xe6040018  swc1        $f4, 0x18($s0)
    ctx->pc = 0x52a1acu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_52a1b0:
    // 0x52a1b0: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x52a1b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_52a1b4:
    // 0x52a1b4: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x52a1b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_52a1b8:
    // 0x52a1b8: 0x8e060074  lw          $a2, 0x74($s0)
    ctx->pc = 0x52a1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_52a1bc:
    // 0x52a1bc: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
label_52a1c0:
    if (ctx->pc == 0x52A1C0u) {
        ctx->pc = 0x52A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A1BCu;
        // 0x52a1c0: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A1C4u;
        goto label_52a1c4;
    }
    ctx->pc = 0x52A1BCu;
    {
        const bool branch_taken_0x52a1bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a1bc) {
            ctx->pc = 0x52A1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A1BCu;
            // 0x52a1c0: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A1D8u;
            goto label_52a1d8;
        }
    }
    ctx->pc = 0x52A1C4u;
label_52a1c4:
    // 0x52a1c4: 0x96040070  lhu         $a0, 0x70($s0)
    ctx->pc = 0x52a1c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
label_52a1c8:
    // 0x52a1c8: 0x96050072  lhu         $a1, 0x72($s0)
    ctx->pc = 0x52a1c8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 114)));
label_52a1cc:
    // 0x52a1cc: 0xc19f63a  jal         func_67D8E8
label_52a1d0:
    if (ctx->pc == 0x52A1D0u) {
        ctx->pc = 0x52A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A1CCu;
        // 0x52a1d0: 0x8e070078  lw          $a3, 0x78($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A1D4u;
        goto label_52a1d4;
    }
    ctx->pc = 0x52A1CCu;
    SET_GPR_U32(ctx, 31, 0x52A1D4u);
    ctx->pc = 0x52A1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A1CCu;
    // 0x52a1d0: 0x8e070078  lw          $a3, 0x78($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x52A1CCu, 0x52A1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A1D4u;
label_52a1d4:
    // 0x52a1d4: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x52a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_52a1d8:
    // 0x52a1d8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x52a1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_52a1dc:
    // 0x52a1dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_52a1e0:
    if (ctx->pc == 0x52A1E0u) {
        ctx->pc = 0x52A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A1DCu;
        // 0x52a1e0: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A1E4u;
        goto label_52a1e4;
    }
    ctx->pc = 0x52A1DCu;
    {
        const bool branch_taken_0x52a1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A1DCu;
        // 0x52a1e0: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a1dc) {
            ctx->pc = 0x52A218u;
            goto label_52a218;
        }
    }
    ctx->pc = 0x52A1E4u;
label_52a1e4:
    // 0x52a1e4: 0xc1d53ec  jal         func_754FB0
label_52a1e8:
    if (ctx->pc == 0x52A1E8u) {
        ctx->pc = 0x52A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A1E4u;
        // 0x52a1e8: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A1ECu;
        goto label_52a1ec;
    }
    ctx->pc = 0x52A1E4u;
    SET_GPR_U32(ctx, 31, 0x52A1ECu);
    ctx->pc = 0x52A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A1E4u;
    // 0x52a1e8: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x52A1E4u, 0x52A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A1ECu;
label_52a1ec:
    // 0x52a1ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_52a1f0:
    if (ctx->pc == 0x52A1F0u) {
        ctx->pc = 0x52A1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A1ECu;
        // 0x52a1f0: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A1F4u;
        goto label_52a1f4;
    }
    ctx->pc = 0x52A1ECu;
    {
        const bool branch_taken_0x52a1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A1ECu;
        // 0x52a1f0: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a1ec) {
            ctx->pc = 0x52A218u;
            goto label_52a218;
        }
    }
    ctx->pc = 0x52A1F4u;
label_52a1f4:
    // 0x52a1f4: 0x8f858d58  lw          $a1, -0x72A8($gp)
    ctx->pc = 0x52a1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937944)));
label_52a1f8:
    // 0x52a1f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_52a1fc:
    // 0x52a1fc: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x52a1fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
label_52a200:
    // 0x52a200: 0xc1d530c  jal         func_754C30
label_52a204:
    if (ctx->pc == 0x52A204u) {
        ctx->pc = 0x52A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A200u;
        // 0x52a204: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A208u;
        goto label_52a208;
    }
    ctx->pc = 0x52A200u;
    SET_GPR_U32(ctx, 31, 0x52A208u);
    ctx->pc = 0x52A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A200u;
    // 0x52a204: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x52A200u, 0x52A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A208u;
label_52a208:
    // 0x52a208: 0x10000004  b           . + 4 + (0x4 << 2)
label_52a20c:
    if (ctx->pc == 0x52A20Cu) {
        ctx->pc = 0x52A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A208u;
        // 0x52a20c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A210u;
        goto label_52a210;
    }
    ctx->pc = 0x52A208u;
    {
        const bool branch_taken_0x52a208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A208u;
        // 0x52a20c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a208) {
            ctx->pc = 0x52A21Cu;
            goto label_52a21c;
        }
    }
    ctx->pc = 0x52A210u;
label_52a210:
    // 0x52a210: 0xc14aa46  jal         func_52A918
label_52a214:
    if (ctx->pc == 0x52A214u) {
        ctx->pc = 0x52A218u;
        goto label_52a218;
    }
    ctx->pc = 0x52A210u;
    SET_GPR_U32(ctx, 31, 0x52A218u);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x52A210u, 0x52A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A218u;
label_52a218:
    // 0x52a218: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52a218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_52a21c:
    // 0x52a21c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52a21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52a220:
    // 0x52a220: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52a220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_52a224:
    // 0x52a224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52a224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_52a228:
    // 0x52a228: 0x3e00008  jr          $ra
label_52a22c:
    if (ctx->pc == 0x52A22Cu) {
        ctx->pc = 0x52A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A228u;
        // 0x52a22c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A230u;
        goto label_52a230;
    }
    ctx->pc = 0x52A228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A228u;
        // 0x52a22c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A230u;
label_52a230:
    // 0x52a230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52a230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_52a234:
    // 0x52a234: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x52a234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_52a238:
    // 0x52a238: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_52a23c:
    // 0x52a23c: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52a23cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_52a240:
    // 0x52a240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52a240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_52a244:
    // 0x52a244: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_52a248:
    if (ctx->pc == 0x52A248u) {
        ctx->pc = 0x52A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A244u;
        // 0x52a248: 0x24d000f8  addiu       $s0, $a2, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A24Cu;
        goto label_52a24c;
    }
    ctx->pc = 0x52A244u;
    {
        const bool branch_taken_0x52a244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A244u;
        // 0x52a248: 0x24d000f8  addiu       $s0, $a2, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a244) {
            ctx->pc = 0x52A33Cu;
            goto label_52a33c;
        }
    }
    ctx->pc = 0x52A24Cu;
label_52a24c:
    // 0x52a24c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_52a250:
    // 0x52a250: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52a250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_52a254:
    // 0x52a254: 0x24422690  addiu       $v0, $v0, 0x2690
    ctx->pc = 0x52a254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9872));
label_52a258:
    // 0x52a258: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52a258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_52a25c:
    // 0x52a25c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_52a260:
    // 0x52a260: 0x800008  jr          $a0
label_52a264:
    if (ctx->pc == 0x52A264u) {
        ctx->pc = 0x52A268u;
        goto label_52a268;
    }
    ctx->pc = 0x52A260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52A268u: goto label_52a268;
            case 0x52A334u: goto label_52a334;
            case 0x52A33Cu: goto label_52a33c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A260u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52A268u;
label_52a268:
    // 0x52a268: 0x93828d5c  lbu         $v0, -0x72A4($gp)
    ctx->pc = 0x52a268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937948)));
label_52a26c:
    // 0x52a26c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_52a270:
    if (ctx->pc == 0x52A270u) {
        ctx->pc = 0x52A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A26Cu;
        // 0x52a270: 0x93828d68  lbu         $v0, -0x7298($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937960)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A274u;
        goto label_52a274;
    }
    ctx->pc = 0x52A26Cu;
    {
        const bool branch_taken_0x52a26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A26Cu;
        // 0x52a270: 0x93828d68  lbu         $v0, -0x7298($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a26c) {
            ctx->pc = 0x52A284u;
            goto label_52a284;
        }
    }
    ctx->pc = 0x52A274u;
label_52a274:
    // 0x52a274: 0xc14a9e4  jal         func_52A790
label_52a278:
    if (ctx->pc == 0x52A278u) {
        ctx->pc = 0x52A27Cu;
        goto label_52a27c;
    }
    ctx->pc = 0x52A274u;
    SET_GPR_U32(ctx, 31, 0x52A27Cu);
    ctx->pc = 0x52A790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A790u, 0x52A274u, 0x52A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A27Cu;
label_52a27c:
    // 0x52a27c: 0x10000030  b           . + 4 + (0x30 << 2)
label_52a280:
    if (ctx->pc == 0x52A280u) {
        ctx->pc = 0x52A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A27Cu;
        // 0x52a280: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A284u;
        goto label_52a284;
    }
    ctx->pc = 0x52A27Cu;
    {
        const bool branch_taken_0x52a27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A27Cu;
        // 0x52a280: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a27c) {
            ctx->pc = 0x52A340u;
            goto label_52a340;
        }
    }
    ctx->pc = 0x52A284u;
label_52a284:
    // 0x52a284: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
label_52a288:
    if (ctx->pc == 0x52A288u) {
        ctx->pc = 0x52A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A284u;
        // 0x52a288: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A28Cu;
        goto label_52a28c;
    }
    ctx->pc = 0x52A284u;
    {
        const bool branch_taken_0x52a284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a284) {
            ctx->pc = 0x52A288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A284u;
            // 0x52a288: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A340u;
            goto label_52a340;
        }
    }
    ctx->pc = 0x52A28Cu;
label_52a28c:
    // 0x52a28c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x52a28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_52a290:
    // 0x52a290: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
label_52a294:
    if (ctx->pc == 0x52A294u) {
        ctx->pc = 0x52A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A290u;
        // 0x52a294: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A298u;
        goto label_52a298;
    }
    ctx->pc = 0x52A290u;
    {
        const bool branch_taken_0x52a290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A290u;
        // 0x52a294: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a290) {
            ctx->pc = 0x52A33Cu;
            goto label_52a33c;
        }
    }
    ctx->pc = 0x52A298u;
label_52a298:
    // 0x52a298: 0x8c64012c  lw          $a0, 0x12C($v1)
    ctx->pc = 0x52a298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 300)));
label_52a29c:
    // 0x52a29c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_52a2a0:
    if (ctx->pc == 0x52A2A0u) {
        ctx->pc = 0x52A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A29Cu;
        // 0x52a2a0: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2A4u;
        goto label_52a2a4;
    }
    ctx->pc = 0x52A29Cu;
    {
        const bool branch_taken_0x52a29c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x52A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A29Cu;
        // 0x52a2a0: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a29c) {
            ctx->pc = 0x52A2B4u;
            goto label_52a2b4;
        }
    }
    ctx->pc = 0x52A2A4u;
label_52a2a4:
    // 0x52a2a4: 0x8e020e4c  lw          $v0, 0xE4C($s0)
    ctx->pc = 0x52a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
label_52a2a8:
    // 0x52a2a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x52a2a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_52a2ac:
    // 0x52a2ac: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_52a2b0:
    if (ctx->pc == 0x52A2B0u) {
        ctx->pc = 0x52A2B4u;
        goto label_52a2b4;
    }
    ctx->pc = 0x52A2ACu;
    {
        const bool branch_taken_0x52a2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52a2ac) {
            ctx->pc = 0x52A2ECu;
            goto label_52a2ec;
        }
    }
    ctx->pc = 0x52A2B4u;
label_52a2b4:
    // 0x52a2b4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_52a2b8:
    if (ctx->pc == 0x52A2B8u) {
        ctx->pc = 0x52A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2B4u;
        // 0x52a2b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2BCu;
        goto label_52a2bc;
    }
    ctx->pc = 0x52A2B4u;
    {
        const bool branch_taken_0x52a2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2B4u;
        // 0x52a2b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2b4) {
            ctx->pc = 0x52A2CCu;
            goto label_52a2cc;
        }
    }
    ctx->pc = 0x52A2BCu;
label_52a2bc:
    // 0x52a2bc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_52a2c0:
    if (ctx->pc == 0x52A2C0u) {
        ctx->pc = 0x52A2C4u;
        goto label_52a2c4;
    }
    ctx->pc = 0x52A2BCu;
    {
        const bool branch_taken_0x52a2bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x52a2bc) {
            ctx->pc = 0x52A2DCu;
            goto label_52a2dc;
        }
    }
    ctx->pc = 0x52A2C4u;
label_52a2c4:
    // 0x52a2c4: 0x10000018  b           . + 4 + (0x18 << 2)
label_52a2c8:
    if (ctx->pc == 0x52A2C8u) {
        ctx->pc = 0x52A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2C4u;
        // 0x52a2c8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2CCu;
        goto label_52a2cc;
    }
    ctx->pc = 0x52A2C4u;
    {
        const bool branch_taken_0x52a2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2C4u;
        // 0x52a2c8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2c4) {
            ctx->pc = 0x52A328u;
            goto label_52a328;
        }
    }
    ctx->pc = 0x52A2CCu;
label_52a2cc:
    // 0x52a2cc: 0xc14a6e2  jal         func_529B88
label_52a2d0:
    if (ctx->pc == 0x52A2D0u) {
        ctx->pc = 0x52A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2CCu;
        // 0x52a2d0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2D4u;
        goto label_52a2d4;
    }
    ctx->pc = 0x52A2CCu;
    SET_GPR_U32(ctx, 31, 0x52A2D4u);
    ctx->pc = 0x52A2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A2CCu;
    // 0x52a2d0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529B88u, 0x52A2CCu, 0x52A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A2D4u;
label_52a2d4:
    // 0x52a2d4: 0x10000014  b           . + 4 + (0x14 << 2)
label_52a2d8:
    if (ctx->pc == 0x52A2D8u) {
        ctx->pc = 0x52A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2D4u;
        // 0x52a2d8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2DCu;
        goto label_52a2dc;
    }
    ctx->pc = 0x52A2D4u;
    {
        const bool branch_taken_0x52a2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2D4u;
        // 0x52a2d8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2d4) {
            ctx->pc = 0x52A328u;
            goto label_52a328;
        }
    }
    ctx->pc = 0x52A2DCu;
label_52a2dc:
    // 0x52a2dc: 0xc14a640  jal         func_529900
label_52a2e0:
    if (ctx->pc == 0x52A2E0u) {
        ctx->pc = 0x52A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2DCu;
        // 0x52a2e0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2E4u;
        goto label_52a2e4;
    }
    ctx->pc = 0x52A2DCu;
    SET_GPR_U32(ctx, 31, 0x52A2E4u);
    ctx->pc = 0x52A2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A2DCu;
    // 0x52a2e0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529900u, 0x52A2DCu, 0x52A2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A2E4u;
label_52a2e4:
    // 0x52a2e4: 0x10000010  b           . + 4 + (0x10 << 2)
label_52a2e8:
    if (ctx->pc == 0x52A2E8u) {
        ctx->pc = 0x52A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2E4u;
        // 0x52a2e8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2ECu;
        goto label_52a2ec;
    }
    ctx->pc = 0x52A2E4u;
    {
        const bool branch_taken_0x52a2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2E4u;
        // 0x52a2e8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2e4) {
            ctx->pc = 0x52A328u;
            goto label_52a328;
        }
    }
    ctx->pc = 0x52A2ECu;
label_52a2ec:
    // 0x52a2ec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_52a2f0:
    if (ctx->pc == 0x52A2F0u) {
        ctx->pc = 0x52A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2ECu;
        // 0x52a2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A2F4u;
        goto label_52a2f4;
    }
    ctx->pc = 0x52A2ECu;
    {
        const bool branch_taken_0x52a2ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2ECu;
        // 0x52a2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2ec) {
            ctx->pc = 0x52A304u;
            goto label_52a304;
        }
    }
    ctx->pc = 0x52A2F4u;
label_52a2f4:
    // 0x52a2f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_52a2f8:
    if (ctx->pc == 0x52A2F8u) {
        ctx->pc = 0x52A2FCu;
        goto label_52a2fc;
    }
    ctx->pc = 0x52A2F4u;
    {
        const bool branch_taken_0x52a2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x52a2f4) {
            ctx->pc = 0x52A314u;
            goto label_52a314;
        }
    }
    ctx->pc = 0x52A2FCu;
label_52a2fc:
    // 0x52a2fc: 0x10000007  b           . + 4 + (0x7 << 2)
label_52a300:
    if (ctx->pc == 0x52A300u) {
        ctx->pc = 0x52A304u;
        goto label_52a304;
    }
    ctx->pc = 0x52A2FCu;
    {
        const bool branch_taken_0x52a2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a2fc) {
            ctx->pc = 0x52A31Cu;
            goto label_52a31c;
        }
    }
    ctx->pc = 0x52A304u;
label_52a304:
    // 0x52a304: 0xc14a750  jal         func_529D40
label_52a308:
    if (ctx->pc == 0x52A308u) {
        ctx->pc = 0x52A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A304u;
        // 0x52a308: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A30Cu;
        goto label_52a30c;
    }
    ctx->pc = 0x52A304u;
    SET_GPR_U32(ctx, 31, 0x52A30Cu);
    ctx->pc = 0x52A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A304u;
    // 0x52a308: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D40u, 0x52A304u, 0x52A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A30Cu;
label_52a30c:
    // 0x52a30c: 0x10000003  b           . + 4 + (0x3 << 2)
label_52a310:
    if (ctx->pc == 0x52A310u) {
        ctx->pc = 0x52A314u;
        goto label_52a314;
    }
    ctx->pc = 0x52A30Cu;
    {
        const bool branch_taken_0x52a30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a30c) {
            ctx->pc = 0x52A31Cu;
            goto label_52a31c;
        }
    }
    ctx->pc = 0x52A314u;
label_52a314:
    // 0x52a314: 0xc14a6b8  jal         func_529AE0
label_52a318:
    if (ctx->pc == 0x52A318u) {
        ctx->pc = 0x52A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A314u;
        // 0x52a318: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A31Cu;
        goto label_52a31c;
    }
    ctx->pc = 0x52A314u;
    SET_GPR_U32(ctx, 31, 0x52A31Cu);
    ctx->pc = 0x52A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A314u;
    // 0x52a318: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529AE0u, 0x52A314u, 0x52A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A31Cu;
label_52a31c:
    // 0x52a31c: 0xc14a7a2  jal         func_529E88
label_52a320:
    if (ctx->pc == 0x52A320u) {
        ctx->pc = 0x52A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A31Cu;
        // 0x52a320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A324u;
        goto label_52a324;
    }
    ctx->pc = 0x52A31Cu;
    SET_GPR_U32(ctx, 31, 0x52A324u);
    ctx->pc = 0x52A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A31Cu;
    // 0x52a320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529E88u;
    goto label_529e88;
    ctx->pc = 0x52A324u;
label_52a324:
    // 0x52a324: 0x8e020e4c  lw          $v0, 0xE4C($s0)
    ctx->pc = 0x52a324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
label_52a328:
    // 0x52a328: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x52a328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_52a32c:
    // 0x52a32c: 0x10000003  b           . + 4 + (0x3 << 2)
label_52a330:
    if (ctx->pc == 0x52A330u) {
        ctx->pc = 0x52A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A32Cu;
        // 0x52a330: 0xae020e4c  sw          $v0, 0xE4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A334u;
        goto label_52a334;
    }
    ctx->pc = 0x52A32Cu;
    {
        const bool branch_taken_0x52a32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A32Cu;
        // 0x52a330: 0xae020e4c  sw          $v0, 0xE4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a32c) {
            ctx->pc = 0x52A33Cu;
            goto label_52a33c;
        }
    }
    ctx->pc = 0x52A334u;
label_52a334:
    // 0x52a334: 0xc14a8d4  jal         func_52A350
label_52a338:
    if (ctx->pc == 0x52A338u) {
        ctx->pc = 0x52A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A334u;
        // 0x52a338: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A33Cu;
        goto label_52a33c;
    }
    ctx->pc = 0x52A334u;
    SET_GPR_U32(ctx, 31, 0x52A33Cu);
    ctx->pc = 0x52A338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A334u;
    // 0x52a338: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A350u, 0x52A334u, 0x52A33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A33Cu;
label_52a33c:
    // 0x52a33c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52a33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_52a340:
    // 0x52a340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52a340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_52a344:
    // 0x52a344: 0x3e00008  jr          $ra
label_52a348:
    if (ctx->pc == 0x52A348u) {
        ctx->pc = 0x52A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A344u;
        // 0x52a348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52A34Cu;
        goto label_52a34c;
    }
    ctx->pc = 0x52A344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A344u;
        // 0x52a348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A34Cu;
label_52a34c:
    // 0x52a34c: 0x0  nop
    ctx->pc = 0x52a34cu;
    // NOP
}
