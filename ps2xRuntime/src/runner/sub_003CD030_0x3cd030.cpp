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

// Function: sub_003CD030
// Address: 0x3cd030 - 0x3cd348
void sub_003CD030_0x3cd030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD030_0x3cd030");
#endif

    switch (ctx->pc) {
        case 0x3cd030u: goto label_3cd030;
        case 0x3cd034u: goto label_3cd034;
        case 0x3cd038u: goto label_3cd038;
        case 0x3cd03cu: goto label_3cd03c;
        case 0x3cd040u: goto label_3cd040;
        case 0x3cd044u: goto label_3cd044;
        case 0x3cd048u: goto label_3cd048;
        case 0x3cd04cu: goto label_3cd04c;
        case 0x3cd050u: goto label_3cd050;
        case 0x3cd054u: goto label_3cd054;
        case 0x3cd058u: goto label_3cd058;
        case 0x3cd05cu: goto label_3cd05c;
        case 0x3cd060u: goto label_3cd060;
        case 0x3cd064u: goto label_3cd064;
        case 0x3cd068u: goto label_3cd068;
        case 0x3cd06cu: goto label_3cd06c;
        case 0x3cd070u: goto label_3cd070;
        case 0x3cd074u: goto label_3cd074;
        case 0x3cd078u: goto label_3cd078;
        case 0x3cd07cu: goto label_3cd07c;
        case 0x3cd080u: goto label_3cd080;
        case 0x3cd084u: goto label_3cd084;
        case 0x3cd088u: goto label_3cd088;
        case 0x3cd08cu: goto label_3cd08c;
        case 0x3cd090u: goto label_3cd090;
        case 0x3cd094u: goto label_3cd094;
        case 0x3cd098u: goto label_3cd098;
        case 0x3cd09cu: goto label_3cd09c;
        case 0x3cd0a0u: goto label_3cd0a0;
        case 0x3cd0a4u: goto label_3cd0a4;
        case 0x3cd0a8u: goto label_3cd0a8;
        case 0x3cd0acu: goto label_3cd0ac;
        case 0x3cd0b0u: goto label_3cd0b0;
        case 0x3cd0b4u: goto label_3cd0b4;
        case 0x3cd0b8u: goto label_3cd0b8;
        case 0x3cd0bcu: goto label_3cd0bc;
        case 0x3cd0c0u: goto label_3cd0c0;
        case 0x3cd0c4u: goto label_3cd0c4;
        case 0x3cd0c8u: goto label_3cd0c8;
        case 0x3cd0ccu: goto label_3cd0cc;
        case 0x3cd0d0u: goto label_3cd0d0;
        case 0x3cd0d4u: goto label_3cd0d4;
        case 0x3cd0d8u: goto label_3cd0d8;
        case 0x3cd0dcu: goto label_3cd0dc;
        case 0x3cd0e0u: goto label_3cd0e0;
        case 0x3cd0e4u: goto label_3cd0e4;
        case 0x3cd0e8u: goto label_3cd0e8;
        case 0x3cd0ecu: goto label_3cd0ec;
        case 0x3cd0f0u: goto label_3cd0f0;
        case 0x3cd0f4u: goto label_3cd0f4;
        case 0x3cd0f8u: goto label_3cd0f8;
        case 0x3cd0fcu: goto label_3cd0fc;
        case 0x3cd100u: goto label_3cd100;
        case 0x3cd104u: goto label_3cd104;
        case 0x3cd108u: goto label_3cd108;
        case 0x3cd10cu: goto label_3cd10c;
        case 0x3cd110u: goto label_3cd110;
        case 0x3cd114u: goto label_3cd114;
        case 0x3cd118u: goto label_3cd118;
        case 0x3cd11cu: goto label_3cd11c;
        case 0x3cd120u: goto label_3cd120;
        case 0x3cd124u: goto label_3cd124;
        case 0x3cd128u: goto label_3cd128;
        case 0x3cd12cu: goto label_3cd12c;
        case 0x3cd130u: goto label_3cd130;
        case 0x3cd134u: goto label_3cd134;
        case 0x3cd138u: goto label_3cd138;
        case 0x3cd13cu: goto label_3cd13c;
        case 0x3cd140u: goto label_3cd140;
        case 0x3cd144u: goto label_3cd144;
        case 0x3cd148u: goto label_3cd148;
        case 0x3cd14cu: goto label_3cd14c;
        case 0x3cd150u: goto label_3cd150;
        case 0x3cd154u: goto label_3cd154;
        case 0x3cd158u: goto label_3cd158;
        case 0x3cd15cu: goto label_3cd15c;
        case 0x3cd160u: goto label_3cd160;
        case 0x3cd164u: goto label_3cd164;
        case 0x3cd168u: goto label_3cd168;
        case 0x3cd16cu: goto label_3cd16c;
        case 0x3cd170u: goto label_3cd170;
        case 0x3cd174u: goto label_3cd174;
        case 0x3cd178u: goto label_3cd178;
        case 0x3cd17cu: goto label_3cd17c;
        case 0x3cd180u: goto label_3cd180;
        case 0x3cd184u: goto label_3cd184;
        case 0x3cd188u: goto label_3cd188;
        case 0x3cd18cu: goto label_3cd18c;
        case 0x3cd190u: goto label_3cd190;
        case 0x3cd194u: goto label_3cd194;
        case 0x3cd198u: goto label_3cd198;
        case 0x3cd19cu: goto label_3cd19c;
        case 0x3cd1a0u: goto label_3cd1a0;
        case 0x3cd1a4u: goto label_3cd1a4;
        case 0x3cd1a8u: goto label_3cd1a8;
        case 0x3cd1acu: goto label_3cd1ac;
        case 0x3cd1b0u: goto label_3cd1b0;
        case 0x3cd1b4u: goto label_3cd1b4;
        case 0x3cd1b8u: goto label_3cd1b8;
        case 0x3cd1bcu: goto label_3cd1bc;
        case 0x3cd1c0u: goto label_3cd1c0;
        case 0x3cd1c4u: goto label_3cd1c4;
        case 0x3cd1c8u: goto label_3cd1c8;
        case 0x3cd1ccu: goto label_3cd1cc;
        case 0x3cd1d0u: goto label_3cd1d0;
        case 0x3cd1d4u: goto label_3cd1d4;
        case 0x3cd1d8u: goto label_3cd1d8;
        case 0x3cd1dcu: goto label_3cd1dc;
        case 0x3cd1e0u: goto label_3cd1e0;
        case 0x3cd1e4u: goto label_3cd1e4;
        case 0x3cd1e8u: goto label_3cd1e8;
        case 0x3cd1ecu: goto label_3cd1ec;
        case 0x3cd1f0u: goto label_3cd1f0;
        case 0x3cd1f4u: goto label_3cd1f4;
        case 0x3cd1f8u: goto label_3cd1f8;
        case 0x3cd1fcu: goto label_3cd1fc;
        case 0x3cd200u: goto label_3cd200;
        case 0x3cd204u: goto label_3cd204;
        case 0x3cd208u: goto label_3cd208;
        case 0x3cd20cu: goto label_3cd20c;
        case 0x3cd210u: goto label_3cd210;
        case 0x3cd214u: goto label_3cd214;
        case 0x3cd218u: goto label_3cd218;
        case 0x3cd21cu: goto label_3cd21c;
        case 0x3cd220u: goto label_3cd220;
        case 0x3cd224u: goto label_3cd224;
        case 0x3cd228u: goto label_3cd228;
        case 0x3cd22cu: goto label_3cd22c;
        case 0x3cd230u: goto label_3cd230;
        case 0x3cd234u: goto label_3cd234;
        case 0x3cd238u: goto label_3cd238;
        case 0x3cd23cu: goto label_3cd23c;
        case 0x3cd240u: goto label_3cd240;
        case 0x3cd244u: goto label_3cd244;
        case 0x3cd248u: goto label_3cd248;
        case 0x3cd24cu: goto label_3cd24c;
        case 0x3cd250u: goto label_3cd250;
        case 0x3cd254u: goto label_3cd254;
        case 0x3cd258u: goto label_3cd258;
        case 0x3cd25cu: goto label_3cd25c;
        case 0x3cd260u: goto label_3cd260;
        case 0x3cd264u: goto label_3cd264;
        case 0x3cd268u: goto label_3cd268;
        case 0x3cd26cu: goto label_3cd26c;
        case 0x3cd270u: goto label_3cd270;
        case 0x3cd274u: goto label_3cd274;
        case 0x3cd278u: goto label_3cd278;
        case 0x3cd27cu: goto label_3cd27c;
        case 0x3cd280u: goto label_3cd280;
        case 0x3cd284u: goto label_3cd284;
        case 0x3cd288u: goto label_3cd288;
        case 0x3cd28cu: goto label_3cd28c;
        case 0x3cd290u: goto label_3cd290;
        case 0x3cd294u: goto label_3cd294;
        case 0x3cd298u: goto label_3cd298;
        case 0x3cd29cu: goto label_3cd29c;
        case 0x3cd2a0u: goto label_3cd2a0;
        case 0x3cd2a4u: goto label_3cd2a4;
        case 0x3cd2a8u: goto label_3cd2a8;
        case 0x3cd2acu: goto label_3cd2ac;
        case 0x3cd2b0u: goto label_3cd2b0;
        case 0x3cd2b4u: goto label_3cd2b4;
        case 0x3cd2b8u: goto label_3cd2b8;
        case 0x3cd2bcu: goto label_3cd2bc;
        case 0x3cd2c0u: goto label_3cd2c0;
        case 0x3cd2c4u: goto label_3cd2c4;
        case 0x3cd2c8u: goto label_3cd2c8;
        case 0x3cd2ccu: goto label_3cd2cc;
        case 0x3cd2d0u: goto label_3cd2d0;
        case 0x3cd2d4u: goto label_3cd2d4;
        case 0x3cd2d8u: goto label_3cd2d8;
        case 0x3cd2dcu: goto label_3cd2dc;
        case 0x3cd2e0u: goto label_3cd2e0;
        case 0x3cd2e4u: goto label_3cd2e4;
        case 0x3cd2e8u: goto label_3cd2e8;
        case 0x3cd2ecu: goto label_3cd2ec;
        case 0x3cd2f0u: goto label_3cd2f0;
        case 0x3cd2f4u: goto label_3cd2f4;
        case 0x3cd2f8u: goto label_3cd2f8;
        case 0x3cd2fcu: goto label_3cd2fc;
        case 0x3cd300u: goto label_3cd300;
        case 0x3cd304u: goto label_3cd304;
        case 0x3cd308u: goto label_3cd308;
        case 0x3cd30cu: goto label_3cd30c;
        case 0x3cd310u: goto label_3cd310;
        case 0x3cd314u: goto label_3cd314;
        case 0x3cd318u: goto label_3cd318;
        case 0x3cd31cu: goto label_3cd31c;
        case 0x3cd320u: goto label_3cd320;
        case 0x3cd324u: goto label_3cd324;
        case 0x3cd328u: goto label_3cd328;
        case 0x3cd32cu: goto label_3cd32c;
        case 0x3cd330u: goto label_3cd330;
        case 0x3cd334u: goto label_3cd334;
        case 0x3cd338u: goto label_3cd338;
        case 0x3cd33cu: goto label_3cd33c;
        case 0x3cd340u: goto label_3cd340;
        case 0x3cd344u: goto label_3cd344;
        default: break;
    }

    ctx->pc = 0x3cd030u;

label_3cd030:
    // 0x3cd030: 0x27bdf680  addiu       $sp, $sp, -0x980
    ctx->pc = 0x3cd030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964864));
label_3cd034:
    // 0x3cd034: 0x7fb00970  sq          $s0, 0x970($sp)
    ctx->pc = 0x3cd034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2416), GPR_VEC(ctx, 16));
label_3cd038:
    // 0x3cd038: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3cd038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3cd03c:
    // 0x3cd03c: 0x7fb10960  sq          $s1, 0x960($sp)
    ctx->pc = 0x3cd03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2400), GPR_VEC(ctx, 17));
label_3cd040:
    // 0x3cd040: 0x7fb20950  sq          $s2, 0x950($sp)
    ctx->pc = 0x3cd040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2384), GPR_VEC(ctx, 18));
label_3cd044:
    // 0x3cd044: 0x7fb30940  sq          $s3, 0x940($sp)
    ctx->pc = 0x3cd044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2368), GPR_VEC(ctx, 19));
label_3cd048:
    // 0x3cd048: 0x7fb40930  sq          $s4, 0x930($sp)
    ctx->pc = 0x3cd048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2352), GPR_VEC(ctx, 20));
label_3cd04c:
    // 0x3cd04c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3cd04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cd050:
    // 0x3cd050: 0xffbf0920  sd          $ra, 0x920($sp)
    ctx->pc = 0x3cd050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2336), GPR_U64(ctx, 31));
label_3cd054:
    // 0x3cd054: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x3cd054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3cd058:
    // 0x3cd058: 0xc0f9a20  jal         func_3E6880
label_3cd05c:
    if (ctx->pc == 0x3CD05Cu) {
        ctx->pc = 0x3CD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD058u;
        // 0x3cd05c: 0x8e65000c  lw          $a1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD060u;
        goto label_3cd060;
    }
    ctx->pc = 0x3CD058u;
    SET_GPR_U32(ctx, 31, 0x3CD060u);
    ctx->pc = 0x3CD05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD058u;
    // 0x3cd05c: 0x8e65000c  lw          $a1, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6880u, 0x3CD058u, 0x3CD060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD060u;
label_3cd060:
    // 0x3cd060: 0x8fb40000  lw          $s4, 0x0($sp)
    ctx->pc = 0x3cd060u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3cd064:
    // 0x3cd064: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x3cd064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3cd068:
    // 0x3cd068: 0x2a820006  slti        $v0, $s4, 0x6
    ctx->pc = 0x3cd068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6) ? 1 : 0);
label_3cd06c:
    // 0x3cd06c: 0xc117a02  jal         func_45E808
label_3cd070:
    if (ctx->pc == 0x3CD070u) {
        ctx->pc = 0x3CD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD06Cu;
        // 0x3cd070: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD074u;
        goto label_3cd074;
    }
    ctx->pc = 0x3CD06Cu;
    SET_GPR_U32(ctx, 31, 0x3CD074u);
    ctx->pc = 0x3CD070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD06Cu;
    // 0x3cd070: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CD06Cu, 0x3CD074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD074u;
label_3cd074:
    // 0x3cd074: 0xc117170  jal         func_45C5C0
label_3cd078:
    if (ctx->pc == 0x3CD078u) {
        ctx->pc = 0x3CD078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD074u;
        // 0x3cd078: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD07Cu;
        goto label_3cd07c;
    }
    ctx->pc = 0x3CD074u;
    SET_GPR_U32(ctx, 31, 0x3CD07Cu);
    ctx->pc = 0x3CD078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD074u;
    // 0x3cd078: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD074u, 0x3CD07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD07Cu;
label_3cd07c:
    // 0x3cd07c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd07cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd080:
    // 0x3cd080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd084:
    // 0x3cd084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cd084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd088:
    // 0x3cd088: 0xc115ce6  jal         func_457398
label_3cd08c:
    if (ctx->pc == 0x3CD08Cu) {
        ctx->pc = 0x3CD08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD088u;
        // 0x3cd08c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD090u;
        goto label_3cd090;
    }
    ctx->pc = 0x3CD088u;
    SET_GPR_U32(ctx, 31, 0x3CD090u);
    ctx->pc = 0x3CD08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD088u;
    // 0x3cd08c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CD088u, 0x3CD090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD090u;
label_3cd090:
    // 0x3cd090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cd090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd094:
    // 0x3cd094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd098:
    // 0x3cd098: 0xc115cd0  jal         func_457340
label_3cd09c:
    if (ctx->pc == 0x3CD09Cu) {
        ctx->pc = 0x3CD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD098u;
        // 0x3cd09c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD0A0u;
        goto label_3cd0a0;
    }
    ctx->pc = 0x3CD098u;
    SET_GPR_U32(ctx, 31, 0x3CD0A0u);
    ctx->pc = 0x3CD09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD098u;
    // 0x3cd09c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CD098u, 0x3CD0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD0A0u;
label_3cd0a0:
    // 0x3cd0a0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cd0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cd0a4:
    // 0x3cd0a4: 0x24634060  addiu       $v1, $v1, 0x4060
    ctx->pc = 0x3cd0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16480));
label_3cd0a8:
    // 0x3cd0a8: 0xc117170  jal         func_45C5C0
label_3cd0ac:
    if (ctx->pc == 0x3CD0ACu) {
        ctx->pc = 0x3CD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD0A8u;
        // 0x3cd0ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD0B0u;
        goto label_3cd0b0;
    }
    ctx->pc = 0x3CD0A8u;
    SET_GPR_U32(ctx, 31, 0x3CD0B0u);
    ctx->pc = 0x3CD0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD0A8u;
    // 0x3cd0ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD0A8u, 0x3CD0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD0B0u;
label_3cd0b0:
    // 0x3cd0b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3cd0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd0b4:
    // 0x3cd0b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cd0b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd0b8:
    // 0x3cd0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd0bc:
    // 0x3cd0bc: 0xc116ece  jal         func_45BB38
label_3cd0c0:
    if (ctx->pc == 0x3CD0C0u) {
        ctx->pc = 0x3CD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD0BCu;
        // 0x3cd0c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD0C4u;
        goto label_3cd0c4;
    }
    ctx->pc = 0x3CD0BCu;
    SET_GPR_U32(ctx, 31, 0x3CD0C4u);
    ctx->pc = 0x3CD0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD0BCu;
    // 0x3cd0c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3CD0BCu, 0x3CD0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD0C4u;
label_3cd0c4:
    // 0x3cd0c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cd0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd0c8:
    // 0x3cd0c8: 0xc117a4c  jal         func_45E930
label_3cd0cc:
    if (ctx->pc == 0x3CD0CCu) {
        ctx->pc = 0x3CD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD0C8u;
        // 0x3cd0cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD0D0u;
        goto label_3cd0d0;
    }
    ctx->pc = 0x3CD0C8u;
    SET_GPR_U32(ctx, 31, 0x3CD0D0u);
    ctx->pc = 0x3CD0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD0C8u;
    // 0x3cd0cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CD0C8u, 0x3CD0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD0D0u;
label_3cd0d0:
    // 0x3cd0d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cd0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd0d4:
    // 0x3cd0d4: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x3cd0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
label_3cd0d8:
    // 0x3cd0d8: 0xc115d5a  jal         func_457568
label_3cd0dc:
    if (ctx->pc == 0x3CD0DCu) {
        ctx->pc = 0x3CD0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD0D8u;
        // 0x3cd0dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD0E0u;
        goto label_3cd0e0;
    }
    ctx->pc = 0x3CD0D8u;
    SET_GPR_U32(ctx, 31, 0x3CD0E0u);
    ctx->pc = 0x3CD0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD0D8u;
    // 0x3cd0dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CD0D8u, 0x3CD0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD0E0u;
label_3cd0e0:
    // 0x3cd0e0: 0xae700190  sw          $s0, 0x190($s3)
    ctx->pc = 0x3cd0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 400), GPR_U32(ctx, 16));
label_3cd0e4:
    // 0x3cd0e4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3cd0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3cd0e8:
    // 0x3cd0e8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3cd0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3cd0ec:
    // 0x3cd0ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3cd0f0:
    if (ctx->pc == 0x3CD0F0u) {
        ctx->pc = 0x3CD0F4u;
        goto label_3cd0f4;
    }
    ctx->pc = 0x3CD0ECu;
    {
        const bool branch_taken_0x3cd0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cd0ec) {
            ctx->pc = 0x3CD0FCu;
            goto label_3cd0fc;
        }
    }
    ctx->pc = 0x3CD0F4u;
label_3cd0f4:
    // 0x3cd0f4: 0xc116f46  jal         func_45BD18
label_3cd0f8:
    if (ctx->pc == 0x3CD0F8u) {
        ctx->pc = 0x3CD0FCu;
        goto label_3cd0fc;
    }
    ctx->pc = 0x3CD0F4u;
    SET_GPR_U32(ctx, 31, 0x3CD0FCu);
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3CD0F4u, 0x3CD0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD0FCu;
label_3cd0fc:
    // 0x3cd0fc: 0x1a800018  blez        $s4, . + 4 + (0x18 << 2)
label_3cd100:
    if (ctx->pc == 0x3CD100u) {
        ctx->pc = 0x3CD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD0FCu;
        // 0x3cd100: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD104u;
        goto label_3cd104;
    }
    ctx->pc = 0x3CD0FCu;
    {
        const bool branch_taken_0x3cd0fc = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3CD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD0FCu;
        // 0x3cd100: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd0fc) {
            ctx->pc = 0x3CD160u;
            goto label_3cd160;
        }
    }
    ctx->pc = 0x3CD104u;
label_3cd104:
    // 0x3cd104: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x3cd104u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_3cd108:
    // 0x3cd108: 0xc117a02  jal         func_45E808
label_3cd10c:
    if (ctx->pc == 0x3CD10Cu) {
        ctx->pc = 0x3CD10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD108u;
        // 0x3cd10c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD110u;
        goto label_3cd110;
    }
    ctx->pc = 0x3CD108u;
    SET_GPR_U32(ctx, 31, 0x3CD110u);
    ctx->pc = 0x3CD10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD108u;
    // 0x3cd10c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CD108u, 0x3CD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD110u;
label_3cd110:
    // 0x3cd110: 0xc117170  jal         func_45C5C0
label_3cd114:
    if (ctx->pc == 0x3CD114u) {
        ctx->pc = 0x3CD114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD110u;
        // 0x3cd114: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD118u;
        goto label_3cd118;
    }
    ctx->pc = 0x3CD110u;
    SET_GPR_U32(ctx, 31, 0x3CD118u);
    ctx->pc = 0x3CD114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD110u;
    // 0x3cd114: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD110u, 0x3CD118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD118u;
label_3cd118:
    // 0x3cd118: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd11c:
    // 0x3cd11c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cd11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd120:
    // 0x3cd120: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x3cd120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_3cd124:
    // 0x3cd124: 0xc115ce6  jal         func_457398
label_3cd128:
    if (ctx->pc == 0x3CD128u) {
        ctx->pc = 0x3CD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD124u;
        // 0x3cd128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD12Cu;
        goto label_3cd12c;
    }
    ctx->pc = 0x3CD124u;
    SET_GPR_U32(ctx, 31, 0x3CD12Cu);
    ctx->pc = 0x3CD128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD124u;
    // 0x3cd128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CD124u, 0x3CD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD12Cu;
label_3cd12c:
    // 0x3cd12c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3cd12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd130:
    // 0x3cd130: 0xc0f3df4  jal         func_3CF7D0
label_3cd134:
    if (ctx->pc == 0x3CD134u) {
        ctx->pc = 0x3CD134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD130u;
        // 0x3cd134: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD138u;
        goto label_3cd138;
    }
    ctx->pc = 0x3CD130u;
    SET_GPR_U32(ctx, 31, 0x3CD138u);
    ctx->pc = 0x3CD134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD130u;
    // 0x3cd134: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF7D0u, 0x3CD130u, 0x3CD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD138u;
label_3cd138:
    // 0x3cd138: 0x26310074  addiu       $s1, $s1, 0x74
    ctx->pc = 0x3cd138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
label_3cd13c:
    // 0x3cd13c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd140:
    // 0x3cd140: 0xc117a4c  jal         func_45E930
label_3cd144:
    if (ctx->pc == 0x3CD144u) {
        ctx->pc = 0x3CD144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD140u;
        // 0x3cd144: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD148u;
        goto label_3cd148;
    }
    ctx->pc = 0x3CD140u;
    SET_GPR_U32(ctx, 31, 0x3CD148u);
    ctx->pc = 0x3CD144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD140u;
    // 0x3cd144: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CD140u, 0x3CD148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD148u;
label_3cd148:
    // 0x3cd148: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x3cd148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
label_3cd14c:
    // 0x3cd14c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3cd14cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd150:
    // 0x3cd150: 0xc116f22  jal         func_45BC88
label_3cd154:
    if (ctx->pc == 0x3CD154u) {
        ctx->pc = 0x3CD154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD150u;
        // 0x3cd154: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD158u;
        goto label_3cd158;
    }
    ctx->pc = 0x3CD150u;
    SET_GPR_U32(ctx, 31, 0x3CD158u);
    ctx->pc = 0x3CD154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD150u;
    // 0x3cd154: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3CD150u, 0x3CD158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD158u;
label_3cd158:
    // 0x3cd158: 0x1640ffeb  bnez        $s2, . + 4 + (-0x15 << 2)
label_3cd15c:
    if (ctx->pc == 0x3CD15Cu) {
        ctx->pc = 0x3CD160u;
        goto label_3cd160;
    }
    ctx->pc = 0x3CD158u;
    {
        const bool branch_taken_0x3cd158 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cd158) {
            ctx->pc = 0x3CD108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cd108;
        }
    }
    ctx->pc = 0x3CD160u;
label_3cd160:
    // 0x3cd160: 0x8e620190  lw          $v0, 0x190($s3)
    ctx->pc = 0x3cd160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
label_3cd164:
    // 0x3cd164: 0x7bb00970  lq          $s0, 0x970($sp)
    ctx->pc = 0x3cd164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2416)));
label_3cd168:
    // 0x3cd168: 0x7bb10960  lq          $s1, 0x960($sp)
    ctx->pc = 0x3cd168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2400)));
label_3cd16c:
    // 0x3cd16c: 0x7bb20950  lq          $s2, 0x950($sp)
    ctx->pc = 0x3cd16cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2384)));
label_3cd170:
    // 0x3cd170: 0x7bb30940  lq          $s3, 0x940($sp)
    ctx->pc = 0x3cd170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2368)));
label_3cd174:
    // 0x3cd174: 0x7bb40930  lq          $s4, 0x930($sp)
    ctx->pc = 0x3cd174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2352)));
label_3cd178:
    // 0x3cd178: 0xdfbf0920  ld          $ra, 0x920($sp)
    ctx->pc = 0x3cd178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2336)));
label_3cd17c:
    // 0x3cd17c: 0x3e00008  jr          $ra
label_3cd180:
    if (ctx->pc == 0x3CD180u) {
        ctx->pc = 0x3CD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD17Cu;
        // 0x3cd180: 0x27bd0980  addiu       $sp, $sp, 0x980 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD184u;
        goto label_3cd184;
    }
    ctx->pc = 0x3CD17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD17Cu;
        // 0x3cd180: 0x27bd0980  addiu       $sp, $sp, 0x980 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD184u;
label_3cd184:
    // 0x3cd184: 0x0  nop
    ctx->pc = 0x3cd184u;
    // NOP
label_3cd188:
    // 0x3cd188: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3cd188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3cd18c:
    // 0x3cd18c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cd18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cd190:
    // 0x3cd190: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3cd190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3cd194:
    // 0x3cd194: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3cd194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3cd198:
    // 0x3cd198: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3cd198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3cd19c:
    // 0x3cd19c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3cd19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3cd1a0:
    // 0x3cd1a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3cd1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3cd1a4:
    // 0x3cd1a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3cd1a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd1a8:
    // 0x3cd1a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3cd1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3cd1ac:
    // 0x3cd1ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cd1b0:
    // 0x3cd1b0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3cd1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3cd1b4:
    // 0x3cd1b4: 0x8c56000c  lw          $s6, 0xC($v0)
    ctx->pc = 0x3cd1b4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cd1b8:
    // 0x3cd1b8: 0xc0f3226  jal         func_3CC898
label_3cd1bc:
    if (ctx->pc == 0x3CD1BCu) {
        ctx->pc = 0x3CD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD1B8u;
        // 0x3cd1bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD1C0u;
        goto label_3cd1c0;
    }
    ctx->pc = 0x3CD1B8u;
    SET_GPR_U32(ctx, 31, 0x3CD1C0u);
    ctx->pc = 0x3CD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1B8u;
    // 0x3cd1bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC898u, 0x3CD1B8u, 0x3CD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1C0u;
label_3cd1c0:
    // 0x3cd1c0: 0xc117a02  jal         func_45E808
label_3cd1c4:
    if (ctx->pc == 0x3CD1C4u) {
        ctx->pc = 0x3CD1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD1C0u;
        // 0x3cd1c4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD1C8u;
        goto label_3cd1c8;
    }
    ctx->pc = 0x3CD1C0u;
    SET_GPR_U32(ctx, 31, 0x3CD1C8u);
    ctx->pc = 0x3CD1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1C0u;
    // 0x3cd1c4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CD1C0u, 0x3CD1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1C8u;
label_3cd1c8:
    // 0x3cd1c8: 0xc117170  jal         func_45C5C0
label_3cd1cc:
    if (ctx->pc == 0x3CD1CCu) {
        ctx->pc = 0x3CD1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD1C8u;
        // 0x3cd1cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD1D0u;
        goto label_3cd1d0;
    }
    ctx->pc = 0x3CD1C8u;
    SET_GPR_U32(ctx, 31, 0x3CD1D0u);
    ctx->pc = 0x3CD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1C8u;
    // 0x3cd1cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD1C8u, 0x3CD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1D0u;
label_3cd1d0:
    // 0x3cd1d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd1d4:
    // 0x3cd1d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd1d8:
    // 0x3cd1d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cd1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd1dc:
    // 0x3cd1dc: 0xc115ce6  jal         func_457398
label_3cd1e0:
    if (ctx->pc == 0x3CD1E0u) {
        ctx->pc = 0x3CD1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD1DCu;
        // 0x3cd1e0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD1E4u;
        goto label_3cd1e4;
    }
    ctx->pc = 0x3CD1DCu;
    SET_GPR_U32(ctx, 31, 0x3CD1E4u);
    ctx->pc = 0x3CD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1DCu;
    // 0x3cd1e0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CD1DCu, 0x3CD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1E4u;
label_3cd1e4:
    // 0x3cd1e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cd1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd1e8:
    // 0x3cd1e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd1ec:
    // 0x3cd1ec: 0xc115cd0  jal         func_457340
label_3cd1f0:
    if (ctx->pc == 0x3CD1F0u) {
        ctx->pc = 0x3CD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD1ECu;
        // 0x3cd1f0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD1F4u;
        goto label_3cd1f4;
    }
    ctx->pc = 0x3CD1ECu;
    SET_GPR_U32(ctx, 31, 0x3CD1F4u);
    ctx->pc = 0x3CD1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1ECu;
    // 0x3cd1f0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CD1ECu, 0x3CD1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1F4u;
label_3cd1f4:
    // 0x3cd1f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3cd1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3cd1f8:
    // 0x3cd1f8: 0x24635a08  addiu       $v1, $v1, 0x5A08
    ctx->pc = 0x3cd1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23048));
label_3cd1fc:
    // 0x3cd1fc: 0xc117170  jal         func_45C5C0
label_3cd200:
    if (ctx->pc == 0x3CD200u) {
        ctx->pc = 0x3CD200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD1FCu;
        // 0x3cd200: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD204u;
        goto label_3cd204;
    }
    ctx->pc = 0x3CD1FCu;
    SET_GPR_U32(ctx, 31, 0x3CD204u);
    ctx->pc = 0x3CD200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1FCu;
    // 0x3cd200: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD1FCu, 0x3CD204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD204u;
label_3cd204:
    // 0x3cd204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd208:
    // 0x3cd208: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3cd208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd20c:
    // 0x3cd20c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3cd20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cd210:
    // 0x3cd210: 0xc116ece  jal         func_45BB38
label_3cd214:
    if (ctx->pc == 0x3CD214u) {
        ctx->pc = 0x3CD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD210u;
        // 0x3cd214: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD218u;
        goto label_3cd218;
    }
    ctx->pc = 0x3CD210u;
    SET_GPR_U32(ctx, 31, 0x3CD218u);
    ctx->pc = 0x3CD214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD210u;
    // 0x3cd214: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3CD210u, 0x3CD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD218u;
label_3cd218:
    // 0x3cd218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cd218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd21c:
    // 0x3cd21c: 0xc117a4c  jal         func_45E930
label_3cd220:
    if (ctx->pc == 0x3CD220u) {
        ctx->pc = 0x3CD220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD21Cu;
        // 0x3cd220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD224u;
        goto label_3cd224;
    }
    ctx->pc = 0x3CD21Cu;
    SET_GPR_U32(ctx, 31, 0x3CD224u);
    ctx->pc = 0x3CD220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD21Cu;
    // 0x3cd220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CD21Cu, 0x3CD224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD224u;
label_3cd224:
    // 0x3cd224: 0x12a00020  beqz        $s5, . + 4 + (0x20 << 2)
label_3cd228:
    if (ctx->pc == 0x3CD228u) {
        ctx->pc = 0x3CD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD224u;
        // 0x3cd228: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD22Cu;
        goto label_3cd22c;
    }
    ctx->pc = 0x3CD224u;
    {
        const bool branch_taken_0x3cd224 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD224u;
        // 0x3cd228: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd224) {
            ctx->pc = 0x3CD2A8u;
            goto label_3cd2a8;
        }
    }
    ctx->pc = 0x3CD22Cu;
label_3cd22c:
    // 0x3cd22c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3cd22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cd230:
    // 0x3cd230: 0xc0f31a4  jal         func_3CC690
label_3cd234:
    if (ctx->pc == 0x3CD234u) {
        ctx->pc = 0x3CD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD230u;
        // 0x3cd234: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD238u;
        goto label_3cd238;
    }
    ctx->pc = 0x3CD230u;
    SET_GPR_U32(ctx, 31, 0x3CD238u);
    ctx->pc = 0x3CD234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD230u;
    // 0x3cd234: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC690u, 0x3CD230u, 0x3CD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD238u;
label_3cd238:
    // 0x3cd238: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3cd238u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3cd23c:
    // 0x3cd23c: 0xc117a02  jal         func_45E808
label_3cd240:
    if (ctx->pc == 0x3CD240u) {
        ctx->pc = 0x3CD240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD23Cu;
        // 0x3cd240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD244u;
        goto label_3cd244;
    }
    ctx->pc = 0x3CD23Cu;
    SET_GPR_U32(ctx, 31, 0x3CD244u);
    ctx->pc = 0x3CD240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD23Cu;
    // 0x3cd240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CD23Cu, 0x3CD244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD244u;
label_3cd244:
    // 0x3cd244: 0xc117170  jal         func_45C5C0
label_3cd248:
    if (ctx->pc == 0x3CD248u) {
        ctx->pc = 0x3CD248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD244u;
        // 0x3cd248: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD24Cu;
        goto label_3cd24c;
    }
    ctx->pc = 0x3CD244u;
    SET_GPR_U32(ctx, 31, 0x3CD24Cu);
    ctx->pc = 0x3CD248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD244u;
    // 0x3cd248: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD244u, 0x3CD24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD24Cu;
label_3cd24c:
    // 0x3cd24c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd24cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd250:
    // 0x3cd250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd254:
    // 0x3cd254: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cd254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd258:
    // 0x3cd258: 0xc115ce6  jal         func_457398
label_3cd25c:
    if (ctx->pc == 0x3CD25Cu) {
        ctx->pc = 0x3CD25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD258u;
        // 0x3cd25c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD260u;
        goto label_3cd260;
    }
    ctx->pc = 0x3CD258u;
    SET_GPR_U32(ctx, 31, 0x3CD260u);
    ctx->pc = 0x3CD25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD258u;
    // 0x3cd25c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CD258u, 0x3CD260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD260u;
label_3cd260:
    // 0x3cd260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd264:
    // 0x3cd264: 0xc0f371c  jal         func_3CDC70
label_3cd268:
    if (ctx->pc == 0x3CD268u) {
        ctx->pc = 0x3CD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD264u;
        // 0x3cd268: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD26Cu;
        goto label_3cd26c;
    }
    ctx->pc = 0x3CD264u;
    SET_GPR_U32(ctx, 31, 0x3CD26Cu);
    ctx->pc = 0x3CD268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD264u;
    // 0x3cd268: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CD264u, 0x3CD26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD26Cu;
label_3cd26c:
    // 0x3cd26c: 0xc117194  jal         func_45C650
label_3cd270:
    if (ctx->pc == 0x3CD270u) {
        ctx->pc = 0x3CD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD26Cu;
        // 0x3cd270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD274u;
        goto label_3cd274;
    }
    ctx->pc = 0x3CD26Cu;
    SET_GPR_U32(ctx, 31, 0x3CD274u);
    ctx->pc = 0x3CD270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD26Cu;
    // 0x3cd270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3CD26Cu, 0x3CD274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD274u;
label_3cd274:
    // 0x3cd274: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3cd274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd278:
    // 0x3cd278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd27c:
    // 0x3cd27c: 0xc117ac4  jal         func_45EB10
label_3cd280:
    if (ctx->pc == 0x3CD280u) {
        ctx->pc = 0x3CD280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD27Cu;
        // 0x3cd280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD284u;
        goto label_3cd284;
    }
    ctx->pc = 0x3CD27Cu;
    SET_GPR_U32(ctx, 31, 0x3CD284u);
    ctx->pc = 0x3CD280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD27Cu;
    // 0x3cd280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3CD27Cu, 0x3CD284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD284u;
label_3cd284:
    // 0x3cd284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cd284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd288:
    // 0x3cd288: 0xc117a4c  jal         func_45E930
label_3cd28c:
    if (ctx->pc == 0x3CD28Cu) {
        ctx->pc = 0x3CD28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD288u;
        // 0x3cd28c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD290u;
        goto label_3cd290;
    }
    ctx->pc = 0x3CD288u;
    SET_GPR_U32(ctx, 31, 0x3CD290u);
    ctx->pc = 0x3CD28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD288u;
    // 0x3cd28c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CD288u, 0x3CD290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD290u;
label_3cd290:
    // 0x3cd290: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3cd290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd294:
    // 0x3cd294: 0xc116f22  jal         func_45BC88
label_3cd298:
    if (ctx->pc == 0x3CD298u) {
        ctx->pc = 0x3CD298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD294u;
        // 0x3cd298: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD29Cu;
        goto label_3cd29c;
    }
    ctx->pc = 0x3CD294u;
    SET_GPR_U32(ctx, 31, 0x3CD29Cu);
    ctx->pc = 0x3CD298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD294u;
    // 0x3cd298: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3CD294u, 0x3CD29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD29Cu;
label_3cd29c:
    // 0x3cd29c: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3cd29cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3cd2a0:
    // 0x3cd2a0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_3cd2a4:
    if (ctx->pc == 0x3CD2A4u) {
        ctx->pc = 0x3CD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2A0u;
        // 0x3cd2a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD2A8u;
        goto label_3cd2a8;
    }
    ctx->pc = 0x3CD2A0u;
    {
        const bool branch_taken_0x3cd2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2A0u;
        // 0x3cd2a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd2a0) {
            ctx->pc = 0x3CD230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cd230;
        }
    }
    ctx->pc = 0x3CD2A8u;
label_3cd2a8:
    // 0x3cd2a8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3cd2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cd2ac:
    // 0x3cd2ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3cd2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cd2b0:
    // 0x3cd2b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3cd2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cd2b4:
    // 0x3cd2b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3cd2b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cd2b8:
    // 0x3cd2b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3cd2b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cd2bc:
    // 0x3cd2bc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3cd2bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cd2c0:
    // 0x3cd2c0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3cd2c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cd2c4:
    // 0x3cd2c4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3cd2c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cd2c8:
    // 0x3cd2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cd2cc:
    // 0x3cd2cc: 0x3e00008  jr          $ra
label_3cd2d0:
    if (ctx->pc == 0x3CD2D0u) {
        ctx->pc = 0x3CD2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2CCu;
        // 0x3cd2d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD2D4u;
        goto label_3cd2d4;
    }
    ctx->pc = 0x3CD2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2CCu;
        // 0x3cd2d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD2D4u;
label_3cd2d4:
    // 0x3cd2d4: 0x0  nop
    ctx->pc = 0x3cd2d4u;
    // NOP
label_3cd2d8:
    // 0x3cd2d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cd2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cd2dc:
    // 0x3cd2dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3cd2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3cd2e0:
    // 0x3cd2e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cd2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cd2e4:
    // 0x3cd2e4: 0x24a524f0  addiu       $a1, $a1, 0x24F0
    ctx->pc = 0x3cd2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9456));
label_3cd2e8:
    // 0x3cd2e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cd2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cd2ec:
    // 0x3cd2ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cd2f0:
    // 0x3cd2f0: 0xc1eb944  jal         func_7AE510
label_3cd2f4:
    if (ctx->pc == 0x3CD2F4u) {
        ctx->pc = 0x3CD2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2F0u;
        // 0x3cd2f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD2F8u;
        goto label_3cd2f8;
    }
    ctx->pc = 0x3CD2F0u;
    SET_GPR_U32(ctx, 31, 0x3CD2F8u);
    ctx->pc = 0x3CD2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD2F0u;
    // 0x3cd2f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3CD2F0u, 0x3CD2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD2F8u;
label_3cd2f8:
    // 0x3cd2f8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_3cd2fc:
    if (ctx->pc == 0x3CD2FCu) {
        ctx->pc = 0x3CD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2F8u;
        // 0x3cd2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD300u;
        goto label_3cd300;
    }
    ctx->pc = 0x3CD2F8u;
    {
        const bool branch_taken_0x3cd2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2F8u;
        // 0x3cd2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd2f8) {
            ctx->pc = 0x3CD338u;
            goto label_3cd338;
        }
    }
    ctx->pc = 0x3CD300u;
label_3cd300:
    // 0x3cd300: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3cd300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cd304:
    // 0x3cd304: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3cd304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3cd308:
    // 0x3cd308: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3cd308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3cd30c:
    // 0x3cd30c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x3cd30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3cd310:
    // 0x3cd310: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x3cd310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3cd314:
    // 0x3cd314: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3cd314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cd318:
    // 0x3cd318: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x3cd318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_3cd31c:
    // 0x3cd31c: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x3cd31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_3cd320:
    // 0x3cd320: 0x40f809  jalr        $v0
label_3cd324:
    if (ctx->pc == 0x3CD324u) {
        ctx->pc = 0x3CD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD320u;
        // 0x3cd324: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD328u;
        goto label_3cd328;
    }
    ctx->pc = 0x3CD320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CD328u);
        ctx->pc = 0x3CD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD320u;
        // 0x3cd324: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD320u, 0x3CD328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CD328u;
label_3cd328:
    // 0x3cd328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd32c:
    // 0x3cd32c: 0xc1eb932  jal         func_7AE4C8
label_3cd330:
    if (ctx->pc == 0x3CD330u) {
        ctx->pc = 0x3CD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD32Cu;
        // 0x3cd330: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD334u;
        goto label_3cd334;
    }
    ctx->pc = 0x3CD32Cu;
    SET_GPR_U32(ctx, 31, 0x3CD334u);
    ctx->pc = 0x3CD330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD32Cu;
    // 0x3cd330: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3CD32Cu, 0x3CD334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD334u;
label_3cd334:
    // 0x3cd334: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3cd334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3cd338:
    // 0x3cd338: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cd338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cd33c:
    // 0x3cd33c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cd340:
    // 0x3cd340: 0x3e00008  jr          $ra
label_3cd344:
    if (ctx->pc == 0x3CD344u) {
        ctx->pc = 0x3CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD340u;
        // 0x3cd344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD348u;
        goto label_fallthrough_0x3cd340;
    }
    ctx->pc = 0x3CD340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD340u;
        // 0x3cd344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cd340:
    ctx->pc = 0x3CD348u;
}
