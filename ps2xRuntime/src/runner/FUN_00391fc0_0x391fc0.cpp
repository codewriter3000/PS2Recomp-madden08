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

// Function: FUN_00391fc0
// Address: 0x391fc0 - 0x39211c
void FUN_00391fc0_0x391fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00391fc0_0x391fc0");
#endif

    switch (ctx->pc) {
        case 0x391fc0u: goto label_391fc0;
        case 0x391fc4u: goto label_391fc4;
        case 0x391fc8u: goto label_391fc8;
        case 0x391fccu: goto label_391fcc;
        case 0x391fd0u: goto label_391fd0;
        case 0x391fd4u: goto label_391fd4;
        case 0x391fd8u: goto label_391fd8;
        case 0x391fdcu: goto label_391fdc;
        case 0x391fe0u: goto label_391fe0;
        case 0x391fe4u: goto label_391fe4;
        case 0x391fe8u: goto label_391fe8;
        case 0x391fecu: goto label_391fec;
        case 0x391ff0u: goto label_391ff0;
        case 0x391ff4u: goto label_391ff4;
        case 0x391ff8u: goto label_391ff8;
        case 0x391ffcu: goto label_391ffc;
        case 0x392000u: goto label_392000;
        case 0x392004u: goto label_392004;
        case 0x392008u: goto label_392008;
        case 0x39200cu: goto label_39200c;
        case 0x392010u: goto label_392010;
        case 0x392014u: goto label_392014;
        case 0x392018u: goto label_392018;
        case 0x39201cu: goto label_39201c;
        case 0x392020u: goto label_392020;
        case 0x392024u: goto label_392024;
        case 0x392028u: goto label_392028;
        case 0x39202cu: goto label_39202c;
        case 0x392030u: goto label_392030;
        case 0x392034u: goto label_392034;
        case 0x392038u: goto label_392038;
        case 0x39203cu: goto label_39203c;
        case 0x392040u: goto label_392040;
        case 0x392044u: goto label_392044;
        case 0x392048u: goto label_392048;
        case 0x39204cu: goto label_39204c;
        case 0x392050u: goto label_392050;
        case 0x392054u: goto label_392054;
        case 0x392058u: goto label_392058;
        case 0x39205cu: goto label_39205c;
        case 0x392060u: goto label_392060;
        case 0x392064u: goto label_392064;
        case 0x392068u: goto label_392068;
        case 0x39206cu: goto label_39206c;
        case 0x392070u: goto label_392070;
        case 0x392074u: goto label_392074;
        case 0x392078u: goto label_392078;
        case 0x39207cu: goto label_39207c;
        case 0x392080u: goto label_392080;
        case 0x392084u: goto label_392084;
        case 0x392088u: goto label_392088;
        case 0x39208cu: goto label_39208c;
        case 0x392090u: goto label_392090;
        case 0x392094u: goto label_392094;
        case 0x392098u: goto label_392098;
        case 0x39209cu: goto label_39209c;
        case 0x3920a0u: goto label_3920a0;
        case 0x3920a4u: goto label_3920a4;
        case 0x3920a8u: goto label_3920a8;
        case 0x3920acu: goto label_3920ac;
        case 0x3920b0u: goto label_3920b0;
        case 0x3920b4u: goto label_3920b4;
        case 0x3920b8u: goto label_3920b8;
        case 0x3920bcu: goto label_3920bc;
        case 0x3920c0u: goto label_3920c0;
        case 0x3920c4u: goto label_3920c4;
        case 0x3920c8u: goto label_3920c8;
        case 0x3920ccu: goto label_3920cc;
        case 0x3920d0u: goto label_3920d0;
        case 0x3920d4u: goto label_3920d4;
        case 0x3920d8u: goto label_3920d8;
        case 0x3920dcu: goto label_3920dc;
        case 0x3920e0u: goto label_3920e0;
        case 0x3920e4u: goto label_3920e4;
        case 0x3920e8u: goto label_3920e8;
        case 0x3920ecu: goto label_3920ec;
        case 0x3920f0u: goto label_3920f0;
        case 0x3920f4u: goto label_3920f4;
        case 0x3920f8u: goto label_3920f8;
        case 0x3920fcu: goto label_3920fc;
        case 0x392100u: goto label_392100;
        case 0x392104u: goto label_392104;
        case 0x392108u: goto label_392108;
        case 0x39210cu: goto label_39210c;
        case 0x392110u: goto label_392110;
        case 0x392114u: goto label_392114;
        case 0x392118u: goto label_392118;
        default: break;
    }

    ctx->pc = 0x391fc0u;

label_391fc0:
    // 0x391fc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x391fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_391fc4:
    // 0x391fc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x391fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_391fc8:
    // 0x391fc8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x391fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_391fcc:
    // 0x391fcc: 0x2442d8e0  addiu       $v0, $v0, -0x2720
    ctx->pc = 0x391fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957280));
label_391fd0:
    // 0x391fd0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x391fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_391fd4:
    // 0x391fd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x391fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391fd8:
    // 0x391fd8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x391fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_391fdc:
    // 0x391fdc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x391fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391fe0:
    // 0x391fe0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x391fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_391fe4:
    // 0x391fe4: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x391fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_391fe8:
    // 0x391fe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x391fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_391fec:
    // 0x391fec: 0x2463d910  addiu       $v1, $v1, -0x26F0
    ctx->pc = 0x391fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957328));
label_391ff0:
    // 0x391ff0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x391ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_391ff4:
    // 0x391ff4: 0x24c6d930  addiu       $a2, $a2, -0x26D0
    ctx->pc = 0x391ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957360));
label_391ff8:
    // 0x391ff8: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x391ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_391ffc:
    // 0x391ffc: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x391ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
label_392000:
    // 0x392000: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x392000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_392004:
    // 0x392004: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x392004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_392008:
    // 0x392008: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_39200c:
    if (ctx->pc == 0x39200Cu) {
        ctx->pc = 0x39200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392008u;
        // 0x39200c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392010u;
        goto label_392010;
    }
    ctx->pc = 0x392008u;
    {
        const bool branch_taken_0x392008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x39200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392008u;
        // 0x39200c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392008) {
            ctx->pc = 0x392024u;
            goto label_392024;
        }
    }
    ctx->pc = 0x392010u;
label_392010:
    // 0x392010: 0x2622001c  addiu       $v0, $s1, 0x1C
    ctx->pc = 0x392010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_392014:
    // 0x392014: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x392014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_392018:
    // 0x392018: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x392018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39201c:
    // 0x39201c: 0xc11703a  jal         func_45C0E8
label_392020:
    if (ctx->pc == 0x392020u) {
        ctx->pc = 0x392020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39201Cu;
        // 0x392020: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392024u;
        goto label_392024;
    }
    ctx->pc = 0x39201Cu;
    SET_GPR_U32(ctx, 31, 0x392024u);
    ctx->pc = 0x392020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39201Cu;
    // 0x392020: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x39201Cu, 0x392024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392024u;
label_392024:
    // 0x392024: 0xc117194  jal         func_45C650
label_392028:
    if (ctx->pc == 0x392028u) {
        ctx->pc = 0x39202Cu;
        goto label_39202c;
    }
    ctx->pc = 0x392024u;
    SET_GPR_U32(ctx, 31, 0x39202Cu);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x392024u, 0x39202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39202Cu;
label_39202c:
    // 0x39202c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x39202cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_392030:
    // 0x392030: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x392030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_392034:
    // 0x392034: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x392034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_392038:
    // 0x392038: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x392038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_39203c:
    // 0x39203c: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x39203cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_392040:
    // 0x392040: 0x60f809  jalr        $v1
label_392044:
    if (ctx->pc == 0x392044u) {
        ctx->pc = 0x392044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392040u;
        // 0x392044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392048u;
        goto label_392048;
    }
    ctx->pc = 0x392040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392048u);
        ctx->pc = 0x392044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392040u;
        // 0x392044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392040u, 0x392048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392048u;
label_392048:
    // 0x392048: 0x8e300020  lw          $s0, 0x20($s1)
    ctx->pc = 0x392048u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_39204c:
    // 0x39204c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39204cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392050:
    // 0x392050: 0xc115d5a  jal         func_457568
label_392054:
    if (ctx->pc == 0x392054u) {
        ctx->pc = 0x392054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392050u;
        // 0x392054: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392058u;
        goto label_392058;
    }
    ctx->pc = 0x392050u;
    SET_GPR_U32(ctx, 31, 0x392058u);
    ctx->pc = 0x392054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392050u;
    // 0x392054: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x392050u, 0x392058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392058u;
label_392058:
    // 0x392058: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x392058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_39205c:
    // 0x39205c: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x39205cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_392060:
    // 0x392060: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_392064:
    if (ctx->pc == 0x392064u) {
        ctx->pc = 0x392064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392060u;
        // 0x392064: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392068u;
        goto label_392068;
    }
    ctx->pc = 0x392060u;
    {
        const bool branch_taken_0x392060 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x392064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392060u;
        // 0x392064: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392060) {
            ctx->pc = 0x39207Cu;
            goto label_39207c;
        }
    }
    ctx->pc = 0x392068u;
label_392068:
    // 0x392068: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x392068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39206c:
    // 0x39206c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39206cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_392070:
    // 0x392070: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x392070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_392074:
    // 0x392074: 0x60f809  jalr        $v1
label_392078:
    if (ctx->pc == 0x392078u) {
        ctx->pc = 0x392078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392074u;
        // 0x392078: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39207Cu;
        goto label_39207c;
    }
    ctx->pc = 0x392074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39207Cu);
        ctx->pc = 0x392078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392074u;
        // 0x392078: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392074u, 0x39207Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39207Cu;
label_39207c:
    // 0x39207c: 0x32530001  andi        $s3, $s2, 0x1
    ctx->pc = 0x39207cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_392080:
    // 0x392080: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x392080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_392084:
    // 0x392084: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
label_392088:
    if (ctx->pc == 0x392088u) {
        ctx->pc = 0x392088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392084u;
        // 0x392088: 0x2632001c  addiu       $s2, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39208Cu;
        goto label_39208c;
    }
    ctx->pc = 0x392084u;
    {
        const bool branch_taken_0x392084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x392088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392084u;
        // 0x392088: 0x2632001c  addiu       $s2, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392084) {
            ctx->pc = 0x3920D8u;
            goto label_3920d8;
        }
    }
    ctx->pc = 0x39208Cu;
label_39208c:
    // 0x39208c: 0x8ca3fff0  lw          $v1, -0x10($a1)
    ctx->pc = 0x39208cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967280)));
label_392090:
    // 0x392090: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x392090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_392094:
    // 0x392094: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x392094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_392098:
    // 0x392098: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x392098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_39209c:
    // 0x39209c: 0x50b0000c  beql        $a1, $s0, . + 4 + (0xC << 2)
label_3920a0:
    if (ctx->pc == 0x3920A0u) {
        ctx->pc = 0x3920A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39209Cu;
        // 0x3920a0: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3920A4u;
        goto label_3920a4;
    }
    ctx->pc = 0x39209Cu;
    {
        const bool branch_taken_0x39209c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x39209c) {
            ctx->pc = 0x3920A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39209Cu;
            // 0x3920a0: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3920D0u;
            goto label_3920d0;
        }
    }
    ctx->pc = 0x3920A4u;
label_3920a4:
    // 0x3920a4: 0x2610ffe8  addiu       $s0, $s0, -0x18
    ctx->pc = 0x3920a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
label_3920a8:
    // 0x3920a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3920a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3920ac:
    // 0x3920ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3920acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3920b0:
    // 0x3920b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3920b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3920b4:
    // 0x3920b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3920b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3920b8:
    // 0x3920b8: 0x60f809  jalr        $v1
label_3920bc:
    if (ctx->pc == 0x3920BCu) {
        ctx->pc = 0x3920BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920B8u;
        // 0x3920bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3920C0u;
        goto label_3920c0;
    }
    ctx->pc = 0x3920B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3920C0u);
        ctx->pc = 0x3920BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920B8u;
        // 0x3920bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3920B8u, 0x3920C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3920C0u;
label_3920c0:
    // 0x3920c0: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3920c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3920c4:
    // 0x3920c4: 0x1450fff8  bne         $v0, $s0, . + 4 + (-0x8 << 2)
label_3920c8:
    if (ctx->pc == 0x3920C8u) {
        ctx->pc = 0x3920C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920C4u;
        // 0x3920c8: 0x2610ffe8  addiu       $s0, $s0, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3920CCu;
        goto label_3920cc;
    }
    ctx->pc = 0x3920C4u;
    {
        const bool branch_taken_0x3920c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x3920C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920C4u;
        // 0x3920c8: 0x2610ffe8  addiu       $s0, $s0, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3920c4) {
            ctx->pc = 0x3920A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3920a8;
        }
    }
    ctx->pc = 0x3920CCu;
label_3920cc:
    // 0x3920cc: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x3920ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3920d0:
    // 0x3920d0: 0xc115d1a  jal         func_457468
label_3920d4:
    if (ctx->pc == 0x3920D4u) {
        ctx->pc = 0x3920D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920D0u;
        // 0x3920d4: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3920D8u;
        goto label_3920d8;
    }
    ctx->pc = 0x3920D0u;
    SET_GPR_U32(ctx, 31, 0x3920D8u);
    ctx->pc = 0x3920D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3920D0u;
    // 0x3920d4: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457468u, 0x3920D0u, 0x3920D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3920D8u;
label_3920d8:
    // 0x3920d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3920d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3920dc:
    // 0x3920dc: 0xc0d89ec  jal         func_3627B0
label_3920e0:
    if (ctx->pc == 0x3920E0u) {
        ctx->pc = 0x3920E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920DCu;
        // 0x3920e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3920E4u;
        goto label_3920e4;
    }
    ctx->pc = 0x3920DCu;
    SET_GPR_U32(ctx, 31, 0x3920E4u);
    ctx->pc = 0x3920E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3920DCu;
    // 0x3920e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x3920DCu, 0x3920E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3920E4u;
label_3920e4:
    // 0x3920e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3920e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3920e8:
    // 0x3920e8: 0xc0e3ccc  jal         func_38F330
label_3920ec:
    if (ctx->pc == 0x3920ECu) {
        ctx->pc = 0x3920ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920E8u;
        // 0x3920ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3920F0u;
        goto label_3920f0;
    }
    ctx->pc = 0x3920E8u;
    SET_GPR_U32(ctx, 31, 0x3920F0u);
    ctx->pc = 0x3920ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3920E8u;
    // 0x3920ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3920E8u, 0x3920F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3920F0u;
label_3920f0:
    // 0x3920f0: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_3920f4:
    if (ctx->pc == 0x3920F4u) {
        ctx->pc = 0x3920F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920F0u;
        // 0x3920f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3920F8u;
        goto label_3920f8;
    }
    ctx->pc = 0x3920F0u;
    {
        const bool branch_taken_0x3920f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3920F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920F0u;
        // 0x3920f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3920f0) {
            ctx->pc = 0x392104u;
            goto label_392104;
        }
    }
    ctx->pc = 0x3920F8u;
label_3920f8:
    // 0x3920f8: 0xc115cfa  jal         func_4573E8
label_3920fc:
    if (ctx->pc == 0x3920FCu) {
        ctx->pc = 0x3920FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920F8u;
        // 0x3920fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392100u;
        goto label_392100;
    }
    ctx->pc = 0x3920F8u;
    SET_GPR_U32(ctx, 31, 0x392100u);
    ctx->pc = 0x3920FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3920F8u;
    // 0x3920fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3920F8u, 0x392100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392100u;
label_392100:
    // 0x392100: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x392100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_392104:
    // 0x392104: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x392104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_392108:
    // 0x392108: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x392108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39210c:
    // 0x39210c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x39210cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392110:
    // 0x392110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x392110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_392114:
    // 0x392114: 0x3e00008  jr          $ra
label_392118:
    if (ctx->pc == 0x392118u) {
        ctx->pc = 0x392118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392114u;
        // 0x392118: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39211Cu;
        goto label_fallthrough_0x392114;
    }
    ctx->pc = 0x392114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392114u;
        // 0x392118: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392114:
    ctx->pc = 0x39211Cu;
}
