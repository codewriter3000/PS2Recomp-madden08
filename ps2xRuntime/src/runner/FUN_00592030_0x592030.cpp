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

// Function: FUN_00592030
// Address: 0x592030 - 0x592120
void FUN_00592030_0x592030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592030_0x592030");
#endif

    switch (ctx->pc) {
        case 0x592050u: goto label_592050;
        case 0x592074u: goto label_592074;
        case 0x59208cu: goto label_59208c;
        case 0x5920a4u: goto label_5920a4;
        case 0x5920bcu: goto label_5920bc;
        case 0x5920d4u: goto label_5920d4;
        case 0x5920f8u: goto label_5920f8;
        default: break;
    }

    ctx->pc = 0x592030u;

    // 0x592030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x592030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x592034: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x592034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x592038: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x592038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59203c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x592040: 0x2451da88  addiu       $s1, $v0, -0x2578
    ctx->pc = 0x592040u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957704));
    // 0x592044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x592044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x592048: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x592048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59204c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59204cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_592050:
    // 0x592050: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x592050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x592054: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x592054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x592058: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x592058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x59205c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x59205Cu;
    {
        const bool branch_taken_0x59205c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x592060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59205Cu;
        // 0x592060: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59205c) {
            ctx->pc = 0x5920F8u;
            goto label_5920f8;
        }
    }
    ctx->pc = 0x592064u;
    // 0x592064: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x592064u;
    {
        const bool branch_taken_0x592064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x592064) {
            ctx->pc = 0x592068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592064u;
            // 0x592068: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x592078u;
            goto label_592078;
        }
    }
    ctx->pc = 0x59206Cu;
    // 0x59206c: 0xc164782  jal         func_591E08
    ctx->pc = 0x59206Cu;
    SET_GPR_U32(ctx, 31, 0x592074u);
    ctx->pc = 0x592070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59206Cu;
    // 0x592070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591E08u, 0x59206Cu, 0x592074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592074u;
label_592074:
    // 0x592074: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x592074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_592078:
    // 0x592078: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x592078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x59207c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x59207Cu;
    {
        const bool branch_taken_0x59207c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59207c) {
            ctx->pc = 0x592080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59207Cu;
            // 0x592080: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x592090u;
            goto label_592090;
        }
    }
    ctx->pc = 0x592084u;
    // 0x592084: 0xc1647a6  jal         func_591E98
    ctx->pc = 0x592084u;
    SET_GPR_U32(ctx, 31, 0x59208Cu);
    ctx->pc = 0x592088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592084u;
    // 0x592088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591E98u, 0x592084u, 0x59208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59208Cu;
label_59208c:
    // 0x59208c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x59208cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_592090:
    // 0x592090: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x592090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x592094: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x592094u;
    {
        const bool branch_taken_0x592094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x592094) {
            ctx->pc = 0x592098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592094u;
            // 0x592098: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5920A8u;
            goto label_5920a8;
        }
    }
    ctx->pc = 0x59209Cu;
    // 0x59209c: 0xc1647c0  jal         func_591F00
    ctx->pc = 0x59209Cu;
    SET_GPR_U32(ctx, 31, 0x5920A4u);
    ctx->pc = 0x5920A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59209Cu;
    // 0x5920a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591F00u, 0x59209Cu, 0x5920A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5920A4u;
label_5920a4:
    // 0x5920a4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5920a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_5920a8:
    // 0x5920a8: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5920a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5920ac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5920ACu;
    {
        const bool branch_taken_0x5920ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5920ac) {
            ctx->pc = 0x5920B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5920ACu;
            // 0x5920b0: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5920C0u;
            goto label_5920c0;
        }
    }
    ctx->pc = 0x5920B4u;
    // 0x5920b4: 0xc164732  jal         func_591CC8
    ctx->pc = 0x5920B4u;
    SET_GPR_U32(ctx, 31, 0x5920BCu);
    ctx->pc = 0x5920B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5920B4u;
    // 0x5920b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591CC8u, 0x5920B4u, 0x5920BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5920BCu;
label_5920bc:
    // 0x5920bc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5920bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_5920c0:
    // 0x5920c0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5920c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5920c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5920C4u;
    {
        const bool branch_taken_0x5920c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5920c4) {
            ctx->pc = 0x5920C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5920C4u;
            // 0x5920c8: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5920D8u;
            goto label_5920d8;
        }
    }
    ctx->pc = 0x5920CCu;
    // 0x5920cc: 0xc164804  jal         func_592010
    ctx->pc = 0x5920CCu;
    SET_GPR_U32(ctx, 31, 0x5920D4u);
    ctx->pc = 0x5920D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5920CCu;
    // 0x5920d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592010u, 0x5920CCu, 0x5920D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5920D4u;
label_5920d4:
    // 0x5920d4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5920d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_5920d8:
    // 0x5920d8: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x5920d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x5920dc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5920DCu;
    {
        const bool branch_taken_0x5920dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5920dc) {
            ctx->pc = 0x5920E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5920DCu;
            // 0x5920e0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5920FCu;
            goto label_5920fc;
        }
    }
    ctx->pc = 0x5920E4u;
    // 0x5920e4: 0x8e0500c4  lw          $a1, 0xC4($s0)
    ctx->pc = 0x5920e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x5920e8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5920E8u;
    {
        const bool branch_taken_0x5920e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5920ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5920E8u;
        // 0x5920ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5920e8) {
            ctx->pc = 0x5920F8u;
            goto label_5920f8;
        }
    }
    ctx->pc = 0x5920F0u;
    // 0x5920f0: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x5920F0u;
    SET_GPR_U32(ctx, 31, 0x5920F8u);
    ctx->pc = 0x5920F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5920F0u;
    // 0x5920f4: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x5920F0u, 0x5920F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5920F8u;
label_5920f8:
    // 0x5920f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5920f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5920fc:
    // 0x5920fc: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x5920fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x592100: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x592100u;
    {
        const bool branch_taken_0x592100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x592104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592100u;
        // 0x592104: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592100) {
            ctx->pc = 0x592050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592050;
        }
    }
    ctx->pc = 0x592108u;
    // 0x592108: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x592108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59210c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59210cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x592110: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x592110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x592114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x592114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x592118: 0x3e00008  jr          $ra
    ctx->pc = 0x592118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592118u;
        // 0x59211c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592120u;
}
