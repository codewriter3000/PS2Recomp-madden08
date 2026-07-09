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

// Function: FUN_00363030
// Address: 0x363030 - 0x3630e4
void FUN_00363030_0x363030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363030_0x363030");
#endif

    switch (ctx->pc) {
        case 0x363030u: goto label_363030;
        case 0x363034u: goto label_363034;
        case 0x363038u: goto label_363038;
        case 0x36303cu: goto label_36303c;
        case 0x363040u: goto label_363040;
        case 0x363044u: goto label_363044;
        case 0x363048u: goto label_363048;
        case 0x36304cu: goto label_36304c;
        case 0x363050u: goto label_363050;
        case 0x363054u: goto label_363054;
        case 0x363058u: goto label_363058;
        case 0x36305cu: goto label_36305c;
        case 0x363060u: goto label_363060;
        case 0x363064u: goto label_363064;
        case 0x363068u: goto label_363068;
        case 0x36306cu: goto label_36306c;
        case 0x363070u: goto label_363070;
        case 0x363074u: goto label_363074;
        case 0x363078u: goto label_363078;
        case 0x36307cu: goto label_36307c;
        case 0x363080u: goto label_363080;
        case 0x363084u: goto label_363084;
        case 0x363088u: goto label_363088;
        case 0x36308cu: goto label_36308c;
        case 0x363090u: goto label_363090;
        case 0x363094u: goto label_363094;
        case 0x363098u: goto label_363098;
        case 0x36309cu: goto label_36309c;
        case 0x3630a0u: goto label_3630a0;
        case 0x3630a4u: goto label_3630a4;
        case 0x3630a8u: goto label_3630a8;
        case 0x3630acu: goto label_3630ac;
        case 0x3630b0u: goto label_3630b0;
        case 0x3630b4u: goto label_3630b4;
        case 0x3630b8u: goto label_3630b8;
        case 0x3630bcu: goto label_3630bc;
        case 0x3630c0u: goto label_3630c0;
        case 0x3630c4u: goto label_3630c4;
        case 0x3630c8u: goto label_3630c8;
        case 0x3630ccu: goto label_3630cc;
        case 0x3630d0u: goto label_3630d0;
        case 0x3630d4u: goto label_3630d4;
        case 0x3630d8u: goto label_3630d8;
        case 0x3630dcu: goto label_3630dc;
        case 0x3630e0u: goto label_3630e0;
        default: break;
    }

    ctx->pc = 0x363030u;

label_363030:
    // 0x363030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_363034:
    // 0x363034: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_363038:
    // 0x363038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36303c:
    // 0x36303c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36303cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363040:
    // 0x363040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363044:
    // 0x363044: 0xc117a02  jal         func_45E808
label_363048:
    if (ctx->pc == 0x363048u) {
        ctx->pc = 0x363048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363044u;
        // 0x363048: 0xae250014  sw          $a1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36304Cu;
        goto label_36304c;
    }
    ctx->pc = 0x363044u;
    SET_GPR_U32(ctx, 31, 0x36304Cu);
    ctx->pc = 0x363048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363044u;
    // 0x363048: 0xae250014  sw          $a1, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363044u, 0x36304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36304Cu;
label_36304c:
    // 0x36304c: 0xc117170  jal         func_45C5C0
label_363050:
    if (ctx->pc == 0x363050u) {
        ctx->pc = 0x363050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36304Cu;
        // 0x363050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363054u;
        goto label_363054;
    }
    ctx->pc = 0x36304Cu;
    SET_GPR_U32(ctx, 31, 0x363054u);
    ctx->pc = 0x363050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36304Cu;
    // 0x363050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36304Cu, 0x363054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363054u;
label_363054:
    // 0x363054: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363058:
    // 0x363058: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x363058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_36305c:
    // 0x36305c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36305cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363060:
    // 0x363060: 0xc115ce6  jal         func_457398
label_363064:
    if (ctx->pc == 0x363064u) {
        ctx->pc = 0x363064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363060u;
        // 0x363064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363068u;
        goto label_363068;
    }
    ctx->pc = 0x363060u;
    SET_GPR_U32(ctx, 31, 0x363068u);
    ctx->pc = 0x363064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363060u;
    // 0x363064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363060u, 0x363068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363068u;
label_363068:
    // 0x363068: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x363068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_36306c:
    // 0x36306c: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x36306cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_363070:
    // 0x363070: 0xc0d8d3e  jal         func_3634F8
label_363074:
    if (ctx->pc == 0x363074u) {
        ctx->pc = 0x363074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363070u;
        // 0x363074: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363078u;
        goto label_363078;
    }
    ctx->pc = 0x363070u;
    SET_GPR_U32(ctx, 31, 0x363078u);
    ctx->pc = 0x363074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363070u;
    // 0x363074: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3634F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3634F8u, 0x363070u, 0x363078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363078u;
label_363078:
    // 0x363078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36307c:
    // 0x36307c: 0xc117a4c  jal         func_45E930
label_363080:
    if (ctx->pc == 0x363080u) {
        ctx->pc = 0x363080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36307Cu;
        // 0x363080: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363084u;
        goto label_363084;
    }
    ctx->pc = 0x36307Cu;
    SET_GPR_U32(ctx, 31, 0x363084u);
    ctx->pc = 0x363080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36307Cu;
    // 0x363080: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36307Cu, 0x363084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363084u;
label_363084:
    // 0x363084: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x363084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_363088:
    // 0x363088: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x363088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36308c:
    // 0x36308c: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x36308cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_363090:
    // 0x363090: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363094:
    // 0x363094: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x363094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_363098:
    // 0x363098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36309c:
    // 0x36309c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36309cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3630a0:
    // 0x3630a0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3630a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3630a4:
    // 0x3630a4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3630a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3630a8:
    // 0x3630a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3630a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3630ac:
    // 0x3630ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3630acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3630b0:
    // 0x3630b0: 0x40f809  jalr        $v0
label_3630b4:
    if (ctx->pc == 0x3630B4u) {
        ctx->pc = 0x3630B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630B0u;
        // 0x3630b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3630B8u;
        goto label_3630b8;
    }
    ctx->pc = 0x3630B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3630B8u);
        ctx->pc = 0x3630B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630B0u;
        // 0x3630b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3630B0u, 0x3630B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3630B8u;
label_3630b8:
    // 0x3630b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3630b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3630bc:
    // 0x3630bc: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x3630bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3630c0:
    // 0x3630c0: 0xc115d5a  jal         func_457568
label_3630c4:
    if (ctx->pc == 0x3630C4u) {
        ctx->pc = 0x3630C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630C0u;
        // 0x3630c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3630C8u;
        goto label_3630c8;
    }
    ctx->pc = 0x3630C0u;
    SET_GPR_U32(ctx, 31, 0x3630C8u);
    ctx->pc = 0x3630C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3630C0u;
    // 0x3630c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3630C0u, 0x3630C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3630C8u;
label_3630c8:
    // 0x3630c8: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x3630c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_3630cc:
    // 0x3630cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3630ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3630d0:
    // 0x3630d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3630d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3630d4:
    // 0x3630d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3630d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3630d8:
    // 0x3630d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3630d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3630dc:
    // 0x3630dc: 0x3e00008  jr          $ra
label_3630e0:
    if (ctx->pc == 0x3630E0u) {
        ctx->pc = 0x3630E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630DCu;
        // 0x3630e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3630E4u;
        goto label_fallthrough_0x3630dc;
    }
    ctx->pc = 0x3630DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3630E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630DCu;
        // 0x3630e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3630DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3630dc:
    ctx->pc = 0x3630E4u;
}
