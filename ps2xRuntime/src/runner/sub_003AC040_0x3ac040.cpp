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

// Function: sub_003AC040
// Address: 0x3ac040 - 0x3ac3b0
void sub_003AC040_0x3ac040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC040_0x3ac040");
#endif

    switch (ctx->pc) {
        case 0x3ac040u: goto label_3ac040;
        case 0x3ac044u: goto label_3ac044;
        case 0x3ac048u: goto label_3ac048;
        case 0x3ac04cu: goto label_3ac04c;
        case 0x3ac050u: goto label_3ac050;
        case 0x3ac054u: goto label_3ac054;
        case 0x3ac058u: goto label_3ac058;
        case 0x3ac05cu: goto label_3ac05c;
        case 0x3ac060u: goto label_3ac060;
        case 0x3ac064u: goto label_3ac064;
        case 0x3ac068u: goto label_3ac068;
        case 0x3ac06cu: goto label_3ac06c;
        case 0x3ac070u: goto label_3ac070;
        case 0x3ac074u: goto label_3ac074;
        case 0x3ac078u: goto label_3ac078;
        case 0x3ac07cu: goto label_3ac07c;
        case 0x3ac080u: goto label_3ac080;
        case 0x3ac084u: goto label_3ac084;
        case 0x3ac088u: goto label_3ac088;
        case 0x3ac08cu: goto label_3ac08c;
        case 0x3ac090u: goto label_3ac090;
        case 0x3ac094u: goto label_3ac094;
        case 0x3ac098u: goto label_3ac098;
        case 0x3ac09cu: goto label_3ac09c;
        case 0x3ac0a0u: goto label_3ac0a0;
        case 0x3ac0a4u: goto label_3ac0a4;
        case 0x3ac0a8u: goto label_3ac0a8;
        case 0x3ac0acu: goto label_3ac0ac;
        case 0x3ac0b0u: goto label_3ac0b0;
        case 0x3ac0b4u: goto label_3ac0b4;
        case 0x3ac0b8u: goto label_3ac0b8;
        case 0x3ac0bcu: goto label_3ac0bc;
        case 0x3ac0c0u: goto label_3ac0c0;
        case 0x3ac0c4u: goto label_3ac0c4;
        case 0x3ac0c8u: goto label_3ac0c8;
        case 0x3ac0ccu: goto label_3ac0cc;
        case 0x3ac0d0u: goto label_3ac0d0;
        case 0x3ac0d4u: goto label_3ac0d4;
        case 0x3ac0d8u: goto label_3ac0d8;
        case 0x3ac0dcu: goto label_3ac0dc;
        case 0x3ac0e0u: goto label_3ac0e0;
        case 0x3ac0e4u: goto label_3ac0e4;
        case 0x3ac0e8u: goto label_3ac0e8;
        case 0x3ac0ecu: goto label_3ac0ec;
        case 0x3ac0f0u: goto label_3ac0f0;
        case 0x3ac0f4u: goto label_3ac0f4;
        case 0x3ac0f8u: goto label_3ac0f8;
        case 0x3ac0fcu: goto label_3ac0fc;
        case 0x3ac100u: goto label_3ac100;
        case 0x3ac104u: goto label_3ac104;
        case 0x3ac108u: goto label_3ac108;
        case 0x3ac10cu: goto label_3ac10c;
        case 0x3ac110u: goto label_3ac110;
        case 0x3ac114u: goto label_3ac114;
        case 0x3ac118u: goto label_3ac118;
        case 0x3ac11cu: goto label_3ac11c;
        case 0x3ac120u: goto label_3ac120;
        case 0x3ac124u: goto label_3ac124;
        case 0x3ac128u: goto label_3ac128;
        case 0x3ac12cu: goto label_3ac12c;
        case 0x3ac130u: goto label_3ac130;
        case 0x3ac134u: goto label_3ac134;
        case 0x3ac138u: goto label_3ac138;
        case 0x3ac13cu: goto label_3ac13c;
        case 0x3ac140u: goto label_3ac140;
        case 0x3ac144u: goto label_3ac144;
        case 0x3ac148u: goto label_3ac148;
        case 0x3ac14cu: goto label_3ac14c;
        case 0x3ac150u: goto label_3ac150;
        case 0x3ac154u: goto label_3ac154;
        case 0x3ac158u: goto label_3ac158;
        case 0x3ac15cu: goto label_3ac15c;
        case 0x3ac160u: goto label_3ac160;
        case 0x3ac164u: goto label_3ac164;
        case 0x3ac168u: goto label_3ac168;
        case 0x3ac16cu: goto label_3ac16c;
        case 0x3ac170u: goto label_3ac170;
        case 0x3ac174u: goto label_3ac174;
        case 0x3ac178u: goto label_3ac178;
        case 0x3ac17cu: goto label_3ac17c;
        case 0x3ac180u: goto label_3ac180;
        case 0x3ac184u: goto label_3ac184;
        case 0x3ac188u: goto label_3ac188;
        case 0x3ac18cu: goto label_3ac18c;
        case 0x3ac190u: goto label_3ac190;
        case 0x3ac194u: goto label_3ac194;
        case 0x3ac198u: goto label_3ac198;
        case 0x3ac19cu: goto label_3ac19c;
        case 0x3ac1a0u: goto label_3ac1a0;
        case 0x3ac1a4u: goto label_3ac1a4;
        case 0x3ac1a8u: goto label_3ac1a8;
        case 0x3ac1acu: goto label_3ac1ac;
        case 0x3ac1b0u: goto label_3ac1b0;
        case 0x3ac1b4u: goto label_3ac1b4;
        case 0x3ac1b8u: goto label_3ac1b8;
        case 0x3ac1bcu: goto label_3ac1bc;
        case 0x3ac1c0u: goto label_3ac1c0;
        case 0x3ac1c4u: goto label_3ac1c4;
        case 0x3ac1c8u: goto label_3ac1c8;
        case 0x3ac1ccu: goto label_3ac1cc;
        case 0x3ac1d0u: goto label_3ac1d0;
        case 0x3ac1d4u: goto label_3ac1d4;
        case 0x3ac1d8u: goto label_3ac1d8;
        case 0x3ac1dcu: goto label_3ac1dc;
        case 0x3ac1e0u: goto label_3ac1e0;
        case 0x3ac1e4u: goto label_3ac1e4;
        case 0x3ac1e8u: goto label_3ac1e8;
        case 0x3ac1ecu: goto label_3ac1ec;
        case 0x3ac1f0u: goto label_3ac1f0;
        case 0x3ac1f4u: goto label_3ac1f4;
        case 0x3ac1f8u: goto label_3ac1f8;
        case 0x3ac1fcu: goto label_3ac1fc;
        case 0x3ac200u: goto label_3ac200;
        case 0x3ac204u: goto label_3ac204;
        case 0x3ac208u: goto label_3ac208;
        case 0x3ac20cu: goto label_3ac20c;
        case 0x3ac210u: goto label_3ac210;
        case 0x3ac214u: goto label_3ac214;
        case 0x3ac218u: goto label_3ac218;
        case 0x3ac21cu: goto label_3ac21c;
        case 0x3ac220u: goto label_3ac220;
        case 0x3ac224u: goto label_3ac224;
        case 0x3ac228u: goto label_3ac228;
        case 0x3ac22cu: goto label_3ac22c;
        case 0x3ac230u: goto label_3ac230;
        case 0x3ac234u: goto label_3ac234;
        case 0x3ac238u: goto label_3ac238;
        case 0x3ac23cu: goto label_3ac23c;
        case 0x3ac240u: goto label_3ac240;
        case 0x3ac244u: goto label_3ac244;
        case 0x3ac248u: goto label_3ac248;
        case 0x3ac24cu: goto label_3ac24c;
        case 0x3ac250u: goto label_3ac250;
        case 0x3ac254u: goto label_3ac254;
        case 0x3ac258u: goto label_3ac258;
        case 0x3ac25cu: goto label_3ac25c;
        case 0x3ac260u: goto label_3ac260;
        case 0x3ac264u: goto label_3ac264;
        case 0x3ac268u: goto label_3ac268;
        case 0x3ac26cu: goto label_3ac26c;
        case 0x3ac270u: goto label_3ac270;
        case 0x3ac274u: goto label_3ac274;
        case 0x3ac278u: goto label_3ac278;
        case 0x3ac27cu: goto label_3ac27c;
        case 0x3ac280u: goto label_3ac280;
        case 0x3ac284u: goto label_3ac284;
        case 0x3ac288u: goto label_3ac288;
        case 0x3ac28cu: goto label_3ac28c;
        case 0x3ac290u: goto label_3ac290;
        case 0x3ac294u: goto label_3ac294;
        case 0x3ac298u: goto label_3ac298;
        case 0x3ac29cu: goto label_3ac29c;
        case 0x3ac2a0u: goto label_3ac2a0;
        case 0x3ac2a4u: goto label_3ac2a4;
        case 0x3ac2a8u: goto label_3ac2a8;
        case 0x3ac2acu: goto label_3ac2ac;
        case 0x3ac2b0u: goto label_3ac2b0;
        case 0x3ac2b4u: goto label_3ac2b4;
        case 0x3ac2b8u: goto label_3ac2b8;
        case 0x3ac2bcu: goto label_3ac2bc;
        case 0x3ac2c0u: goto label_3ac2c0;
        case 0x3ac2c4u: goto label_3ac2c4;
        case 0x3ac2c8u: goto label_3ac2c8;
        case 0x3ac2ccu: goto label_3ac2cc;
        case 0x3ac2d0u: goto label_3ac2d0;
        case 0x3ac2d4u: goto label_3ac2d4;
        case 0x3ac2d8u: goto label_3ac2d8;
        case 0x3ac2dcu: goto label_3ac2dc;
        case 0x3ac2e0u: goto label_3ac2e0;
        case 0x3ac2e4u: goto label_3ac2e4;
        case 0x3ac2e8u: goto label_3ac2e8;
        case 0x3ac2ecu: goto label_3ac2ec;
        case 0x3ac2f0u: goto label_3ac2f0;
        case 0x3ac2f4u: goto label_3ac2f4;
        case 0x3ac2f8u: goto label_3ac2f8;
        case 0x3ac2fcu: goto label_3ac2fc;
        case 0x3ac300u: goto label_3ac300;
        case 0x3ac304u: goto label_3ac304;
        case 0x3ac308u: goto label_3ac308;
        case 0x3ac30cu: goto label_3ac30c;
        case 0x3ac310u: goto label_3ac310;
        case 0x3ac314u: goto label_3ac314;
        case 0x3ac318u: goto label_3ac318;
        case 0x3ac31cu: goto label_3ac31c;
        case 0x3ac320u: goto label_3ac320;
        case 0x3ac324u: goto label_3ac324;
        case 0x3ac328u: goto label_3ac328;
        case 0x3ac32cu: goto label_3ac32c;
        case 0x3ac330u: goto label_3ac330;
        case 0x3ac334u: goto label_3ac334;
        case 0x3ac338u: goto label_3ac338;
        case 0x3ac33cu: goto label_3ac33c;
        case 0x3ac340u: goto label_3ac340;
        case 0x3ac344u: goto label_3ac344;
        case 0x3ac348u: goto label_3ac348;
        case 0x3ac34cu: goto label_3ac34c;
        case 0x3ac350u: goto label_3ac350;
        case 0x3ac354u: goto label_3ac354;
        case 0x3ac358u: goto label_3ac358;
        case 0x3ac35cu: goto label_3ac35c;
        case 0x3ac360u: goto label_3ac360;
        case 0x3ac364u: goto label_3ac364;
        case 0x3ac368u: goto label_3ac368;
        case 0x3ac36cu: goto label_3ac36c;
        case 0x3ac370u: goto label_3ac370;
        case 0x3ac374u: goto label_3ac374;
        case 0x3ac378u: goto label_3ac378;
        case 0x3ac37cu: goto label_3ac37c;
        case 0x3ac380u: goto label_3ac380;
        case 0x3ac384u: goto label_3ac384;
        case 0x3ac388u: goto label_3ac388;
        case 0x3ac38cu: goto label_3ac38c;
        case 0x3ac390u: goto label_3ac390;
        case 0x3ac394u: goto label_3ac394;
        case 0x3ac398u: goto label_3ac398;
        case 0x3ac39cu: goto label_3ac39c;
        case 0x3ac3a0u: goto label_3ac3a0;
        case 0x3ac3a4u: goto label_3ac3a4;
        case 0x3ac3a8u: goto label_3ac3a8;
        case 0x3ac3acu: goto label_3ac3ac;
        default: break;
    }

    ctx->pc = 0x3ac040u;

label_3ac040:
    // 0x3ac040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ac044:
    // 0x3ac044: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3ac044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3ac048:
    // 0x3ac048: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ac04c:
    // 0x3ac04c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ac050:
    // 0x3ac050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac054:
    // 0x3ac054: 0xc0b614a  jal         func_2D8528
label_3ac058:
    if (ctx->pc == 0x3AC058u) {
        ctx->pc = 0x3AC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC054u;
        // 0x3ac058: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC05Cu;
        goto label_3ac05c;
    }
    ctx->pc = 0x3AC054u;
    SET_GPR_U32(ctx, 31, 0x3AC05Cu);
    ctx->pc = 0x3AC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC054u;
    // 0x3ac058: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3AC054u, 0x3AC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC05Cu;
label_3ac05c:
    // 0x3ac05c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac060:
    // 0x3ac060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac064:
    // 0x3ac064: 0xc0e9494  jal         func_3A5250
label_3ac068:
    if (ctx->pc == 0x3AC068u) {
        ctx->pc = 0x3AC068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC064u;
        // 0x3ac068: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC06Cu;
        goto label_3ac06c;
    }
    ctx->pc = 0x3AC064u;
    SET_GPR_U32(ctx, 31, 0x3AC06Cu);
    ctx->pc = 0x3AC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC064u;
    // 0x3ac068: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3AC064u, 0x3AC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC06Cu;
label_3ac06c:
    // 0x3ac06c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3ac070:
    // 0x3ac070: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ac070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3ac074:
    // 0x3ac074: 0x244271b8  addiu       $v0, $v0, 0x71B8
    ctx->pc = 0x3ac074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29112));
label_3ac078:
    // 0x3ac078: 0xc0eb0ec  jal         func_3AC3B0
label_3ac07c:
    if (ctx->pc == 0x3AC07Cu) {
        ctx->pc = 0x3AC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC078u;
        // 0x3ac07c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC080u;
        goto label_3ac080;
    }
    ctx->pc = 0x3AC078u;
    SET_GPR_U32(ctx, 31, 0x3AC080u);
    ctx->pc = 0x3AC07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC078u;
    // 0x3ac07c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC3B0u, 0x3AC078u, 0x3AC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC080u;
label_3ac080:
    // 0x3ac080: 0x1000000a  b           . + 4 + (0xA << 2)
label_3ac084:
    if (ctx->pc == 0x3AC084u) {
        ctx->pc = 0x3AC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC080u;
        // 0x3ac084: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC088u;
        goto label_3ac088;
    }
    ctx->pc = 0x3AC080u;
    {
        const bool branch_taken_0x3ac080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC080u;
        // 0x3ac084: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac080) {
            ctx->pc = 0x3AC0ACu;
            goto label_3ac0ac;
        }
    }
    ctx->pc = 0x3AC088u;
label_3ac088:
    // 0x3ac088: 0xc1e1316  jal         func_784C58
label_3ac08c:
    if (ctx->pc == 0x3AC08Cu) {
        ctx->pc = 0x3AC090u;
        goto label_3ac090;
    }
    ctx->pc = 0x3AC088u;
    SET_GPR_U32(ctx, 31, 0x3AC090u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC088u, 0x3AC090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC090u;
label_3ac090:
    // 0x3ac090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac094:
    // 0x3ac094: 0xc0e94a2  jal         func_3A5288
label_3ac098:
    if (ctx->pc == 0x3AC098u) {
        ctx->pc = 0x3AC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC094u;
        // 0x3ac098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC09Cu;
        goto label_3ac09c;
    }
    ctx->pc = 0x3AC094u;
    SET_GPR_U32(ctx, 31, 0x3AC09Cu);
    ctx->pc = 0x3AC098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC094u;
    // 0x3ac098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AC094u, 0x3AC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC09Cu;
label_3ac09c:
    // 0x3ac09c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_3ac0a0:
    if (ctx->pc == 0x3AC0A0u) {
        ctx->pc = 0x3AC0A4u;
        goto label_3ac0a4;
    }
    ctx->pc = 0x3AC09Cu;
    {
        const bool branch_taken_0x3ac09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac09c) {
            ctx->pc = 0x3AC088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac088;
        }
    }
    ctx->pc = 0x3AC0A4u;
label_3ac0a4:
    // 0x3ac0a4: 0xc1e1408  jal         func_785020
label_3ac0a8:
    if (ctx->pc == 0x3AC0A8u) {
        ctx->pc = 0x3AC0ACu;
        goto label_3ac0ac;
    }
    ctx->pc = 0x3AC0A4u;
    SET_GPR_U32(ctx, 31, 0x3AC0ACu);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC0A4u, 0x3AC0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC0ACu;
label_3ac0ac:
    // 0x3ac0ac: 0xc0b606c  jal         func_2D81B0
label_3ac0b0:
    if (ctx->pc == 0x3AC0B0u) {
        ctx->pc = 0x3AC0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0ACu;
        // 0x3ac0b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC0B4u;
        goto label_3ac0b4;
    }
    ctx->pc = 0x3AC0ACu;
    SET_GPR_U32(ctx, 31, 0x3AC0B4u);
    ctx->pc = 0x3AC0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC0ACu;
    // 0x3ac0b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3AC0ACu, 0x3AC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC0B4u;
label_3ac0b4:
    // 0x3ac0b4: 0x1000000b  b           . + 4 + (0xB << 2)
label_3ac0b8:
    if (ctx->pc == 0x3AC0B8u) {
        ctx->pc = 0x3AC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0B4u;
        // 0x3ac0b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC0BCu;
        goto label_3ac0bc;
    }
    ctx->pc = 0x3AC0B4u;
    {
        const bool branch_taken_0x3ac0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0B4u;
        // 0x3ac0b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac0b4) {
            ctx->pc = 0x3AC0E4u;
            goto label_3ac0e4;
        }
    }
    ctx->pc = 0x3AC0BCu;
label_3ac0bc:
    // 0x3ac0bc: 0xc1e1316  jal         func_784C58
label_3ac0c0:
    if (ctx->pc == 0x3AC0C0u) {
        ctx->pc = 0x3AC0C4u;
        goto label_3ac0c4;
    }
    ctx->pc = 0x3AC0BCu;
    SET_GPR_U32(ctx, 31, 0x3AC0C4u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC0BCu, 0x3AC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC0C4u;
label_3ac0c4:
    // 0x3ac0c4: 0x1220fffd  beqz        $s1, . + 4 + (-0x3 << 2)
label_3ac0c8:
    if (ctx->pc == 0x3AC0C8u) {
        ctx->pc = 0x3AC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0C4u;
        // 0x3ac0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC0CCu;
        goto label_3ac0cc;
    }
    ctx->pc = 0x3AC0C4u;
    {
        const bool branch_taken_0x3ac0c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0C4u;
        // 0x3ac0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac0c4) {
            ctx->pc = 0x3AC0BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac0bc;
        }
    }
    ctx->pc = 0x3AC0CCu;
label_3ac0cc:
    // 0x3ac0cc: 0xc0b615a  jal         func_2D8568
label_3ac0d0:
    if (ctx->pc == 0x3AC0D0u) {
        ctx->pc = 0x3AC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0CCu;
        // 0x3ac0d0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC0D4u;
        goto label_3ac0d4;
    }
    ctx->pc = 0x3AC0CCu;
    SET_GPR_U32(ctx, 31, 0x3AC0D4u);
    ctx->pc = 0x3AC0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC0CCu;
    // 0x3ac0d0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AC0CCu, 0x3AC0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC0D4u;
label_3ac0d4:
    // 0x3ac0d4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_3ac0d8:
    if (ctx->pc == 0x3AC0D8u) {
        ctx->pc = 0x3AC0DCu;
        goto label_3ac0dc;
    }
    ctx->pc = 0x3AC0D4u;
    {
        const bool branch_taken_0x3ac0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac0d4) {
            ctx->pc = 0x3AC0BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac0bc;
        }
    }
    ctx->pc = 0x3AC0DCu;
label_3ac0dc:
    // 0x3ac0dc: 0xc1e1408  jal         func_785020
label_3ac0e0:
    if (ctx->pc == 0x3AC0E0u) {
        ctx->pc = 0x3AC0E4u;
        goto label_3ac0e4;
    }
    ctx->pc = 0x3AC0DCu;
    SET_GPR_U32(ctx, 31, 0x3AC0E4u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC0DCu, 0x3AC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC0E4u;
label_3ac0e4:
    // 0x3ac0e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac0e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac0e8:
    // 0x3ac0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac0ec:
    // 0x3ac0ec: 0x3e00008  jr          $ra
label_3ac0f0:
    if (ctx->pc == 0x3AC0F0u) {
        ctx->pc = 0x3AC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0ECu;
        // 0x3ac0f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC0F4u;
        goto label_3ac0f4;
    }
    ctx->pc = 0x3AC0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC0ECu;
        // 0x3ac0f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC0F4u;
label_3ac0f4:
    // 0x3ac0f4: 0x0  nop
    ctx->pc = 0x3ac0f4u;
    // NOP
label_3ac0f8:
    // 0x3ac0f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ac0fc:
    // 0x3ac0fc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3ac0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3ac100:
    // 0x3ac100: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ac100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ac104:
    // 0x3ac104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac108:
    // 0x3ac108: 0xaf8242b8  sw          $v0, 0x42B8($gp)
    ctx->pc = 0x3ac108u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17080), GPR_U32(ctx, 2));
label_3ac10c:
    // 0x3ac10c: 0xc0e9538  jal         func_3A54E0
label_3ac110:
    if (ctx->pc == 0x3AC110u) {
        ctx->pc = 0x3AC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC10Cu;
        // 0x3ac110: 0x24a57190  addiu       $a1, $a1, 0x7190 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC114u;
        goto label_3ac114;
    }
    ctx->pc = 0x3AC10Cu;
    SET_GPR_U32(ctx, 31, 0x3AC114u);
    ctx->pc = 0x3AC110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC10Cu;
    // 0x3ac110: 0x24a57190  addiu       $a1, $a1, 0x7190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3AC10Cu, 0x3AC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC114u;
label_3ac114:
    // 0x3ac114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac118:
    // 0x3ac118: 0x3e00008  jr          $ra
label_3ac11c:
    if (ctx->pc == 0x3AC11Cu) {
        ctx->pc = 0x3AC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC118u;
        // 0x3ac11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC120u;
        goto label_3ac120;
    }
    ctx->pc = 0x3AC118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC118u;
        // 0x3ac11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC120u;
label_3ac120:
    // 0x3ac120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ac124:
    // 0x3ac124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ac128:
    // 0x3ac128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ac12c:
    // 0x3ac12c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ac130:
    // 0x3ac130: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_3ac134:
    if (ctx->pc == 0x3AC134u) {
        ctx->pc = 0x3AC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC130u;
        // 0x3ac134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC138u;
        goto label_3ac138;
    }
    ctx->pc = 0x3AC130u;
    {
        const bool branch_taken_0x3ac130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC130u;
        // 0x3ac134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac130) {
            ctx->pc = 0x3AC1B0u;
            goto label_3ac1b0;
        }
    }
    ctx->pc = 0x3AC138u;
label_3ac138:
    // 0x3ac138: 0xc117170  jal         func_45C5C0
label_3ac13c:
    if (ctx->pc == 0x3AC13Cu) {
        ctx->pc = 0x3AC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC138u;
        // 0x3ac13c: 0x8f9142b8  lw          $s1, 0x42B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC140u;
        goto label_3ac140;
    }
    ctx->pc = 0x3AC138u;
    SET_GPR_U32(ctx, 31, 0x3AC140u);
    ctx->pc = 0x3AC13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC138u;
    // 0x3ac13c: 0x8f9142b8  lw          $s1, 0x42B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AC138u, 0x3AC140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC140u;
label_3ac140:
    // 0x3ac140: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ac140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac144:
    // 0x3ac144: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x3ac144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3ac148:
    // 0x3ac148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ac14c:
    // 0x3ac14c: 0xc115ce6  jal         func_457398
label_3ac150:
    if (ctx->pc == 0x3AC150u) {
        ctx->pc = 0x3AC150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC14Cu;
        // 0x3ac150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC154u;
        goto label_3ac154;
    }
    ctx->pc = 0x3AC14Cu;
    SET_GPR_U32(ctx, 31, 0x3AC154u);
    ctx->pc = 0x3AC150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC14Cu;
    // 0x3ac150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AC14Cu, 0x3AC154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC154u;
label_3ac154:
    // 0x3ac154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac158:
    // 0x3ac158: 0xc0eb24e  jal         func_3AC938
label_3ac15c:
    if (ctx->pc == 0x3AC15Cu) {
        ctx->pc = 0x3AC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC158u;
        // 0x3ac15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC160u;
        goto label_3ac160;
    }
    ctx->pc = 0x3AC158u;
    SET_GPR_U32(ctx, 31, 0x3AC160u);
    ctx->pc = 0x3AC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC158u;
    // 0x3ac15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC938u, 0x3AC158u, 0x3AC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC160u;
label_3ac160:
    // 0x3ac160: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ac164:
    if (ctx->pc == 0x3AC164u) {
        ctx->pc = 0x3AC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC160u;
        // 0x3ac164: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC168u;
        goto label_3ac168;
    }
    ctx->pc = 0x3AC160u;
    {
        const bool branch_taken_0x3ac160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC160u;
        // 0x3ac164: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac160) {
            ctx->pc = 0x3AC170u;
            goto label_3ac170;
        }
    }
    ctx->pc = 0x3AC168u;
label_3ac168:
    // 0x3ac168: 0xc1e1316  jal         func_784C58
label_3ac16c:
    if (ctx->pc == 0x3AC16Cu) {
        ctx->pc = 0x3AC170u;
        goto label_3ac170;
    }
    ctx->pc = 0x3AC168u;
    SET_GPR_U32(ctx, 31, 0x3AC170u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC168u, 0x3AC170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC170u;
label_3ac170:
    // 0x3ac170: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3ac170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3ac174:
    // 0x3ac174: 0xc0e3d10  jal         func_38F440
label_3ac178:
    if (ctx->pc == 0x3AC178u) {
        ctx->pc = 0x3AC178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC174u;
        // 0x3ac178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC17Cu;
        goto label_3ac17c;
    }
    ctx->pc = 0x3AC174u;
    SET_GPR_U32(ctx, 31, 0x3AC17Cu);
    ctx->pc = 0x3AC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC174u;
    // 0x3ac178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3AC174u, 0x3AC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC17Cu;
label_3ac17c:
    // 0x3ac17c: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ac180:
    if (ctx->pc == 0x3AC180u) {
        ctx->pc = 0x3AC184u;
        goto label_3ac184;
    }
    ctx->pc = 0x3AC17Cu;
    {
        const bool branch_taken_0x3ac17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac17c) {
            ctx->pc = 0x3AC1B0u;
            goto label_3ac1b0;
        }
    }
    ctx->pc = 0x3AC184u;
label_3ac184:
    // 0x3ac184: 0xc117170  jal         func_45C5C0
label_3ac188:
    if (ctx->pc == 0x3AC188u) {
        ctx->pc = 0x3AC18Cu;
        goto label_3ac18c;
    }
    ctx->pc = 0x3AC184u;
    SET_GPR_U32(ctx, 31, 0x3AC18Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AC184u, 0x3AC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC18Cu;
label_3ac18c:
    // 0x3ac18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac190:
    // 0x3ac190: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ac190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac194:
    // 0x3ac194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ac198:
    // 0x3ac198: 0xc115d26  jal         func_457498
label_3ac19c:
    if (ctx->pc == 0x3AC19Cu) {
        ctx->pc = 0x3AC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC198u;
        // 0x3ac19c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC1A0u;
        goto label_3ac1a0;
    }
    ctx->pc = 0x3AC198u;
    SET_GPR_U32(ctx, 31, 0x3AC1A0u);
    ctx->pc = 0x3AC19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC198u;
    // 0x3ac19c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457498u, 0x3AC198u, 0x3AC1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1A0u;
label_3ac1a0:
    // 0x3ac1a0: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_3ac1a4:
    if (ctx->pc == 0x3AC1A4u) {
        ctx->pc = 0x3AC1A8u;
        goto label_3ac1a8;
    }
    ctx->pc = 0x3AC1A0u;
    {
        const bool branch_taken_0x3ac1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac1a0) {
            ctx->pc = 0x3AC168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac168;
        }
    }
    ctx->pc = 0x3AC1A8u;
label_3ac1a8:
    // 0x3ac1a8: 0xc1e1408  jal         func_785020
label_3ac1ac:
    if (ctx->pc == 0x3AC1ACu) {
        ctx->pc = 0x3AC1B0u;
        goto label_3ac1b0;
    }
    ctx->pc = 0x3AC1A8u;
    SET_GPR_U32(ctx, 31, 0x3AC1B0u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC1A8u, 0x3AC1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1B0u;
label_3ac1b0:
    // 0x3ac1b0: 0xc0e94f0  jal         func_3A53C0
label_3ac1b4:
    if (ctx->pc == 0x3AC1B4u) {
        ctx->pc = 0x3AC1B8u;
        goto label_3ac1b8;
    }
    ctx->pc = 0x3AC1B0u;
    SET_GPR_U32(ctx, 31, 0x3AC1B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC1B0u, 0x3AC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1B8u;
label_3ac1b8:
    // 0x3ac1b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac1bc:
    // 0x3ac1bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac1bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac1c0:
    // 0x3ac1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac1c4:
    // 0x3ac1c4: 0x3e00008  jr          $ra
label_3ac1c8:
    if (ctx->pc == 0x3AC1C8u) {
        ctx->pc = 0x3AC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1C4u;
        // 0x3ac1c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC1CCu;
        goto label_3ac1cc;
    }
    ctx->pc = 0x3AC1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1C4u;
        // 0x3ac1c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC1CCu;
label_3ac1cc:
    // 0x3ac1cc: 0x0  nop
    ctx->pc = 0x3ac1ccu;
    // NOP
label_3ac1d0:
    // 0x3ac1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac1d4:
    // 0x3ac1d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ac1d8:
    // 0x3ac1d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac1dc:
    // 0x3ac1dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3ac1e0:
    if (ctx->pc == 0x3AC1E0u) {
        ctx->pc = 0x3AC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1DCu;
        // 0x3ac1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC1E4u;
        goto label_3ac1e4;
    }
    ctx->pc = 0x3AC1DCu;
    {
        const bool branch_taken_0x3ac1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1DCu;
        // 0x3ac1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac1dc) {
            ctx->pc = 0x3AC218u;
            goto label_3ac218;
        }
    }
    ctx->pc = 0x3AC1E4u;
label_3ac1e4:
    // 0x3ac1e4: 0x8f9042b8  lw          $s0, 0x42B8($gp)
    ctx->pc = 0x3ac1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
label_3ac1e8:
    // 0x3ac1e8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ac1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac1ec:
    // 0x3ac1ec: 0xc0e3d18  jal         func_38F460
label_3ac1f0:
    if (ctx->pc == 0x3AC1F0u) {
        ctx->pc = 0x3AC1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1ECu;
        // 0x3ac1f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC1F4u;
        goto label_3ac1f4;
    }
    ctx->pc = 0x3AC1ECu;
    SET_GPR_U32(ctx, 31, 0x3AC1F4u);
    ctx->pc = 0x3AC1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC1ECu;
    // 0x3ac1f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AC1ECu, 0x3AC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1F4u;
label_3ac1f4:
    // 0x3ac1f4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3ac1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac1f8:
    // 0x3ac1f8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ac1fc:
    if (ctx->pc == 0x3AC1FCu) {
        ctx->pc = 0x3AC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1F8u;
        // 0x3ac1fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC200u;
        goto label_3ac200;
    }
    ctx->pc = 0x3AC1F8u;
    {
        const bool branch_taken_0x3ac1f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1F8u;
        // 0x3ac1fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac1f8) {
            ctx->pc = 0x3AC214u;
            goto label_3ac214;
        }
    }
    ctx->pc = 0x3AC200u;
label_3ac200:
    // 0x3ac200: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ac200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ac204:
    // 0x3ac204: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ac204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ac208:
    // 0x3ac208: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ac208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ac20c:
    // 0x3ac20c: 0x60f809  jalr        $v1
label_3ac210:
    if (ctx->pc == 0x3AC210u) {
        ctx->pc = 0x3AC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC20Cu;
        // 0x3ac210: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC214u;
        goto label_3ac214;
    }
    ctx->pc = 0x3AC20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AC214u);
        ctx->pc = 0x3AC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC20Cu;
        // 0x3ac210: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC20Cu, 0x3AC214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC214u;
label_3ac214:
    // 0x3ac214: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ac214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3ac218:
    // 0x3ac218: 0xc0e94f0  jal         func_3A53C0
label_3ac21c:
    if (ctx->pc == 0x3AC21Cu) {
        ctx->pc = 0x3AC220u;
        goto label_3ac220;
    }
    ctx->pc = 0x3AC218u;
    SET_GPR_U32(ctx, 31, 0x3AC220u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC218u, 0x3AC220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC220u;
label_3ac220:
    // 0x3ac220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac224:
    // 0x3ac224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac228:
    // 0x3ac228: 0x3e00008  jr          $ra
label_3ac22c:
    if (ctx->pc == 0x3AC22Cu) {
        ctx->pc = 0x3AC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC228u;
        // 0x3ac22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC230u;
        goto label_3ac230;
    }
    ctx->pc = 0x3AC228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC228u;
        // 0x3ac22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC230u;
label_3ac230:
    // 0x3ac230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ac234:
    // 0x3ac234: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ac238:
    // 0x3ac238: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3ac23c:
    if (ctx->pc == 0x3AC23Cu) {
        ctx->pc = 0x3AC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC238u;
        // 0x3ac23c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC240u;
        goto label_3ac240;
    }
    ctx->pc = 0x3AC238u;
    {
        const bool branch_taken_0x3ac238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC238u;
        // 0x3ac23c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac238) {
            ctx->pc = 0x3AC25Cu;
            goto label_3ac25c;
        }
    }
    ctx->pc = 0x3AC240u;
label_3ac240:
    // 0x3ac240: 0x8f8242b8  lw          $v0, 0x42B8($gp)
    ctx->pc = 0x3ac240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
label_3ac244:
    // 0x3ac244: 0xc0eb318  jal         func_3ACC60
label_3ac248:
    if (ctx->pc == 0x3AC248u) {
        ctx->pc = 0x3AC248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC244u;
        // 0x3ac248: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC24Cu;
        goto label_3ac24c;
    }
    ctx->pc = 0x3AC244u;
    SET_GPR_U32(ctx, 31, 0x3AC24Cu);
    ctx->pc = 0x3AC248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC244u;
    // 0x3ac248: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ACC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACC60u, 0x3AC244u, 0x3AC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC24Cu;
label_3ac24c:
    // 0x3ac24c: 0xc0e9520  jal         func_3A5480
label_3ac250:
    if (ctx->pc == 0x3AC250u) {
        ctx->pc = 0x3AC250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC24Cu;
        // 0x3ac250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC254u;
        goto label_3ac254;
    }
    ctx->pc = 0x3AC24Cu;
    SET_GPR_U32(ctx, 31, 0x3AC254u);
    ctx->pc = 0x3AC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC24Cu;
    // 0x3ac250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AC24Cu, 0x3AC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC254u;
label_3ac254:
    // 0x3ac254: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ac258:
    if (ctx->pc == 0x3AC258u) {
        ctx->pc = 0x3AC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC254u;
        // 0x3ac258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC25Cu;
        goto label_3ac25c;
    }
    ctx->pc = 0x3AC254u;
    {
        const bool branch_taken_0x3ac254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC254u;
        // 0x3ac258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac254) {
            ctx->pc = 0x3AC268u;
            goto label_3ac268;
        }
    }
    ctx->pc = 0x3AC25Cu;
label_3ac25c:
    // 0x3ac25c: 0xc0e94f0  jal         func_3A53C0
label_3ac260:
    if (ctx->pc == 0x3AC260u) {
        ctx->pc = 0x3AC264u;
        goto label_3ac264;
    }
    ctx->pc = 0x3AC25Cu;
    SET_GPR_U32(ctx, 31, 0x3AC264u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC25Cu, 0x3AC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC264u;
label_3ac264:
    // 0x3ac264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac268:
    // 0x3ac268: 0x3e00008  jr          $ra
label_3ac26c:
    if (ctx->pc == 0x3AC26Cu) {
        ctx->pc = 0x3AC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC268u;
        // 0x3ac26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC270u;
        goto label_3ac270;
    }
    ctx->pc = 0x3AC268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC268u;
        // 0x3ac26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC270u;
label_3ac270:
    // 0x3ac270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac274:
    // 0x3ac274: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ac278:
    // 0x3ac278: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac27c:
    // 0x3ac27c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3ac280:
    if (ctx->pc == 0x3AC280u) {
        ctx->pc = 0x3AC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC27Cu;
        // 0x3ac280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC284u;
        goto label_3ac284;
    }
    ctx->pc = 0x3AC27Cu;
    {
        const bool branch_taken_0x3ac27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC27Cu;
        // 0x3ac280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac27c) {
            ctx->pc = 0x3AC2ACu;
            goto label_3ac2ac;
        }
    }
    ctx->pc = 0x3AC284u;
label_3ac284:
    // 0x3ac284: 0xc0e94b8  jal         func_3A52E0
label_3ac288:
    if (ctx->pc == 0x3AC288u) {
        ctx->pc = 0x3AC288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC284u;
        // 0x3ac288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC28Cu;
        goto label_3ac28c;
    }
    ctx->pc = 0x3AC284u;
    SET_GPR_U32(ctx, 31, 0x3AC28Cu);
    ctx->pc = 0x3AC288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC284u;
    // 0x3ac288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3AC284u, 0x3AC28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC28Cu;
label_3ac28c:
    // 0x3ac28c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac290:
    // 0x3ac290: 0xc0e94b8  jal         func_3A52E0
label_3ac294:
    if (ctx->pc == 0x3AC294u) {
        ctx->pc = 0x3AC294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC290u;
        // 0x3ac294: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC298u;
        goto label_3ac298;
    }
    ctx->pc = 0x3AC290u;
    SET_GPR_U32(ctx, 31, 0x3AC298u);
    ctx->pc = 0x3AC294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC290u;
    // 0x3ac294: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3AC290u, 0x3AC298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC298u;
label_3ac298:
    // 0x3ac298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ac298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac29c:
    // 0x3ac29c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ac29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac2a0:
    // 0x3ac2a0: 0x8f8242b8  lw          $v0, 0x42B8($gp)
    ctx->pc = 0x3ac2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
label_3ac2a4:
    // 0x3ac2a4: 0xc0eb2b0  jal         func_3ACAC0
label_3ac2a8:
    if (ctx->pc == 0x3AC2A8u) {
        ctx->pc = 0x3AC2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2A4u;
        // 0x3ac2a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC2ACu;
        goto label_3ac2ac;
    }
    ctx->pc = 0x3AC2A4u;
    SET_GPR_U32(ctx, 31, 0x3AC2ACu);
    ctx->pc = 0x3AC2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC2A4u;
    // 0x3ac2a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ACAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACAC0u, 0x3AC2A4u, 0x3AC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2ACu;
label_3ac2ac:
    // 0x3ac2ac: 0xc0e94f0  jal         func_3A53C0
label_3ac2b0:
    if (ctx->pc == 0x3AC2B0u) {
        ctx->pc = 0x3AC2B4u;
        goto label_3ac2b4;
    }
    ctx->pc = 0x3AC2ACu;
    SET_GPR_U32(ctx, 31, 0x3AC2B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC2ACu, 0x3AC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2B4u;
label_3ac2b4:
    // 0x3ac2b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac2b8:
    // 0x3ac2b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac2bc:
    // 0x3ac2bc: 0x3e00008  jr          $ra
label_3ac2c0:
    if (ctx->pc == 0x3AC2C0u) {
        ctx->pc = 0x3AC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2BCu;
        // 0x3ac2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC2C4u;
        goto label_3ac2c4;
    }
    ctx->pc = 0x3AC2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2BCu;
        // 0x3ac2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC2C4u;
label_3ac2c4:
    // 0x3ac2c4: 0x0  nop
    ctx->pc = 0x3ac2c4u;
    // NOP
label_3ac2c8:
    // 0x3ac2c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac2cc:
    // 0x3ac2cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3ac2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3ac2d0:
    // 0x3ac2d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac2d4:
    // 0x3ac2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac2d8:
    // 0x3ac2d8: 0xc0e9494  jal         func_3A5250
label_3ac2dc:
    if (ctx->pc == 0x3AC2DCu) {
        ctx->pc = 0x3AC2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2D8u;
        // 0x3ac2dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC2E0u;
        goto label_3ac2e0;
    }
    ctx->pc = 0x3AC2D8u;
    SET_GPR_U32(ctx, 31, 0x3AC2E0u);
    ctx->pc = 0x3AC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC2D8u;
    // 0x3ac2dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3AC2D8u, 0x3AC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2E0u;
label_3ac2e0:
    // 0x3ac2e0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3ac2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3ac2e4:
    // 0x3ac2e4: 0x246371b8  addiu       $v1, $v1, 0x71B8
    ctx->pc = 0x3ac2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29112));
label_3ac2e8:
    // 0x3ac2e8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ac2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3ac2ec:
    // 0x3ac2ec: 0xc0eb0ec  jal         func_3AC3B0
label_3ac2f0:
    if (ctx->pc == 0x3AC2F0u) {
        ctx->pc = 0x3AC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2ECu;
        // 0x3ac2f0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC2F4u;
        goto label_3ac2f4;
    }
    ctx->pc = 0x3AC2ECu;
    SET_GPR_U32(ctx, 31, 0x3AC2F4u);
    ctx->pc = 0x3AC2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC2ECu;
    // 0x3ac2f0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC3B0u, 0x3AC2ECu, 0x3AC2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2F4u;
label_3ac2f4:
    // 0x3ac2f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ac2f8:
    if (ctx->pc == 0x3AC2F8u) {
        ctx->pc = 0x3AC2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2F4u;
        // 0x3ac2f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC2FCu;
        goto label_3ac2fc;
    }
    ctx->pc = 0x3AC2F4u;
    {
        const bool branch_taken_0x3ac2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2F4u;
        // 0x3ac2f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac2f4) {
            ctx->pc = 0x3AC304u;
            goto label_3ac304;
        }
    }
    ctx->pc = 0x3AC2FCu;
label_3ac2fc:
    // 0x3ac2fc: 0xc1e1316  jal         func_784C58
label_3ac300:
    if (ctx->pc == 0x3AC300u) {
        ctx->pc = 0x3AC304u;
        goto label_3ac304;
    }
    ctx->pc = 0x3AC2FCu;
    SET_GPR_U32(ctx, 31, 0x3AC304u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC2FCu, 0x3AC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC304u;
label_3ac304:
    // 0x3ac304: 0x10000008  b           . + 4 + (0x8 << 2)
label_3ac308:
    if (ctx->pc == 0x3AC308u) {
        ctx->pc = 0x3AC308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC304u;
        // 0x3ac308: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC30Cu;
        goto label_3ac30c;
    }
    ctx->pc = 0x3AC304u;
    {
        const bool branch_taken_0x3ac304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC304u;
        // 0x3ac308: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac304) {
            ctx->pc = 0x3AC328u;
            goto label_3ac328;
        }
    }
    ctx->pc = 0x3AC30Cu;
label_3ac30c:
    // 0x3ac30c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac310:
    // 0x3ac310: 0xc0e94a2  jal         func_3A5288
label_3ac314:
    if (ctx->pc == 0x3AC314u) {
        ctx->pc = 0x3AC314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC310u;
        // 0x3ac314: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC318u;
        goto label_3ac318;
    }
    ctx->pc = 0x3AC310u;
    SET_GPR_U32(ctx, 31, 0x3AC318u);
    ctx->pc = 0x3AC314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC310u;
    // 0x3ac314: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AC310u, 0x3AC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC318u;
label_3ac318:
    // 0x3ac318: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_3ac31c:
    if (ctx->pc == 0x3AC31Cu) {
        ctx->pc = 0x3AC320u;
        goto label_3ac320;
    }
    ctx->pc = 0x3AC318u;
    {
        const bool branch_taken_0x3ac318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac318) {
            ctx->pc = 0x3AC2FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac2fc;
        }
    }
    ctx->pc = 0x3AC320u;
label_3ac320:
    // 0x3ac320: 0xc1e1408  jal         func_785020
label_3ac324:
    if (ctx->pc == 0x3AC324u) {
        ctx->pc = 0x3AC328u;
        goto label_3ac328;
    }
    ctx->pc = 0x3AC320u;
    SET_GPR_U32(ctx, 31, 0x3AC328u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC320u, 0x3AC328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC328u;
label_3ac328:
    // 0x3ac328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac32c:
    // 0x3ac32c: 0x3e00008  jr          $ra
label_3ac330:
    if (ctx->pc == 0x3AC330u) {
        ctx->pc = 0x3AC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC32Cu;
        // 0x3ac330: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC334u;
        goto label_3ac334;
    }
    ctx->pc = 0x3AC32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC32Cu;
        // 0x3ac330: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC334u;
label_3ac334:
    // 0x3ac334: 0x0  nop
    ctx->pc = 0x3ac334u;
    // NOP
label_3ac338:
    // 0x3ac338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ac33c:
    // 0x3ac33c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3ac340:
    // 0x3ac340: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ac344:
    // 0x3ac344: 0x244271b8  addiu       $v0, $v0, 0x71B8
    ctx->pc = 0x3ac344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29112));
label_3ac348:
    // 0x3ac348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ac34c:
    // 0x3ac34c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ac34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ac350:
    // 0x3ac350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac354:
    // 0x3ac354: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ac354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac358:
    // 0x3ac358: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ac358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3ac35c:
    // 0x3ac35c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ac35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3ac360:
    // 0x3ac360: 0xc0eb0f2  jal         func_3AC3C8
label_3ac364:
    if (ctx->pc == 0x3AC364u) {
        ctx->pc = 0x3AC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC360u;
        // 0x3ac364: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC368u;
        goto label_3ac368;
    }
    ctx->pc = 0x3AC360u;
    SET_GPR_U32(ctx, 31, 0x3AC368u);
    ctx->pc = 0x3AC364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC360u;
    // 0x3ac364: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC3C8u, 0x3AC360u, 0x3AC368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC368u;
label_3ac368:
    // 0x3ac368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ac368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ac36c:
    // 0x3ac36c: 0xc0e94a2  jal         func_3A5288
label_3ac370:
    if (ctx->pc == 0x3AC370u) {
        ctx->pc = 0x3AC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC36Cu;
        // 0x3ac370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC374u;
        goto label_3ac374;
    }
    ctx->pc = 0x3AC36Cu;
    SET_GPR_U32(ctx, 31, 0x3AC374u);
    ctx->pc = 0x3AC370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC36Cu;
    // 0x3ac370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AC36Cu, 0x3AC374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC374u;
label_3ac374:
    // 0x3ac374: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ac374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3ac378:
    // 0x3ac378: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3ac37c:
    if (ctx->pc == 0x3AC37Cu) {
        ctx->pc = 0x3AC37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC378u;
        // 0x3ac37c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC380u;
        goto label_3ac380;
    }
    ctx->pc = 0x3AC378u;
    {
        const bool branch_taken_0x3ac378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC378u;
        // 0x3ac37c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac378) {
            ctx->pc = 0x3AC388u;
            goto label_3ac388;
        }
    }
    ctx->pc = 0x3AC380u;
label_3ac380:
    // 0x3ac380: 0xc0b615a  jal         func_2D8568
label_3ac384:
    if (ctx->pc == 0x3AC384u) {
        ctx->pc = 0x3AC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC380u;
        // 0x3ac384: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC388u;
        goto label_3ac388;
    }
    ctx->pc = 0x3AC380u;
    SET_GPR_U32(ctx, 31, 0x3AC388u);
    ctx->pc = 0x3AC384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC380u;
    // 0x3ac384: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AC380u, 0x3AC388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC388u;
label_3ac388:
    // 0x3ac388: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac38c:
    // 0x3ac38c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac38cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac390:
    // 0x3ac390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac394:
    // 0x3ac394: 0x3e00008  jr          $ra
label_3ac398:
    if (ctx->pc == 0x3AC398u) {
        ctx->pc = 0x3AC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC394u;
        // 0x3ac398: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC39Cu;
        goto label_3ac39c;
    }
    ctx->pc = 0x3AC394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC394u;
        // 0x3ac398: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC39Cu;
label_3ac39c:
    // 0x3ac39c: 0x0  nop
    ctx->pc = 0x3ac39cu;
    // NOP
label_3ac3a0:
    // 0x3ac3a0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3ac3a4:
    // 0x3ac3a4: 0x3e00008  jr          $ra
label_3ac3a8:
    if (ctx->pc == 0x3AC3A8u) {
        ctx->pc = 0x3AC3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC3A4u;
        // 0x3ac3a8: 0x24427148  addiu       $v0, $v0, 0x7148 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC3ACu;
        goto label_3ac3ac;
    }
    ctx->pc = 0x3AC3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC3A4u;
        // 0x3ac3a8: 0x24427148  addiu       $v0, $v0, 0x7148 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC3ACu;
label_3ac3ac:
    // 0x3ac3ac: 0x0  nop
    ctx->pc = 0x3ac3acu;
    // NOP
}
