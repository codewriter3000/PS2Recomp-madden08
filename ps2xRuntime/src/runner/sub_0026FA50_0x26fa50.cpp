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

// Function: sub_0026FA50
// Address: 0x26fa50 - 0x26fb08
void sub_0026FA50_0x26fa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FA50_0x26fa50");
#endif

    switch (ctx->pc) {
        case 0x26fa74u: goto label_26fa74;
        case 0x26fa88u: goto label_26fa88;
        case 0x26fa9cu: goto label_26fa9c;
        case 0x26fab8u: goto label_26fab8;
        case 0x26fadcu: goto label_26fadc;
        case 0x26faecu: goto label_26faec;
        default: break;
    }

    ctx->pc = 0x26fa50u;

    // 0x26fa50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26fa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26fa54: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x26fa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x26fa58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26fa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26fa5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26fa5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fa60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26fa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26fa64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x26fa64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x26fa68: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x26fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x26fa6c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x26FA6Cu;
    SET_GPR_U32(ctx, 31, 0x26FA74u);
    ctx->pc = 0x26FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FA6Cu;
    // 0x26fa70: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x26FA6Cu, 0x26FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FA74u;
label_26fa74:
    // 0x26fa74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fa78: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x26FA78u;
    {
        const bool branch_taken_0x26fa78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x26fa78) {
            ctx->pc = 0x26FAE4u;
            goto label_26fae4;
        }
    }
    ctx->pc = 0x26FA80u;
    // 0x26fa80: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26FA80u;
    SET_GPR_U32(ctx, 31, 0x26FA88u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26FA80u, 0x26FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FA88u;
label_26fa88:
    // 0x26fa88: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x26fa88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x26fa8c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x26FA8Cu;
    {
        const bool branch_taken_0x26fa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fa8c) {
            ctx->pc = 0x26FAE4u;
            goto label_26fae4;
        }
    }
    ctx->pc = 0x26FA94u;
    // 0x26fa94: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26FA94u;
    SET_GPR_U32(ctx, 31, 0x26FA9Cu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26FA94u, 0x26FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FA9Cu;
label_26fa9c:
    // 0x26fa9c: 0x2c42001b  sltiu       $v0, $v0, 0x1B
    ctx->pc = 0x26fa9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x26faa0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26FAA0u;
    {
        const bool branch_taken_0x26faa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAA0u;
        // 0x26faa4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26faa0) {
            ctx->pc = 0x26FAE4u;
            goto label_26fae4;
        }
    }
    ctx->pc = 0x26FAA8u;
    // 0x26faa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26faa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26faac: 0x24a5d590  addiu       $a1, $a1, -0x2A70
    ctx->pc = 0x26faacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956432));
    // 0x26fab0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26FAB0u;
    SET_GPR_U32(ctx, 31, 0x26FAB8u);
    ctx->pc = 0x26FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FAB0u;
    // 0x26fab4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26FAB0u, 0x26FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FAB8u;
label_26fab8:
    // 0x26fab8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x26FAB8u;
    {
        const bool branch_taken_0x26fab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAB8u;
        // 0x26fabc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fab8) {
            ctx->pc = 0x26FAF4u;
            goto label_26faf4;
        }
    }
    ctx->pc = 0x26FAC0u;
    // 0x26fac0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26fac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26fac4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x26fac4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fac8: 0x24a5d6d0  addiu       $a1, $a1, -0x2930
    ctx->pc = 0x26fac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956752));
    // 0x26facc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26faccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26fad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26FAD4u;
    SET_GPR_U32(ctx, 31, 0x26FADCu);
    ctx->pc = 0x26FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FAD4u;
    // 0x26fad8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26FAD4u, 0x26FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FADCu;
label_26fadc:
    // 0x26fadc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26FADCu;
    {
        const bool branch_taken_0x26fadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FADCu;
        // 0x26fae0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fadc) {
            ctx->pc = 0x26FAF4u;
            goto label_26faf4;
        }
    }
    ctx->pc = 0x26FAE4u;
label_26fae4:
    // 0x26fae4: 0xc1b7b92  jal         func_6DEE48
    ctx->pc = 0x26FAE4u;
    SET_GPR_U32(ctx, 31, 0x26FAECu);
    ctx->pc = 0x26FAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FAE4u;
    // 0x26fae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEE48u, 0x26FAE4u, 0x26FAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FAECu;
label_26faec:
    // 0x26faec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x26faecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x26faf0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x26faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_26faf4:
    // 0x26faf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26faf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26faf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26faf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fafc: 0x3e00008  jr          $ra
    ctx->pc = 0x26FAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAFCu;
        // 0x26fb00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FB04u;
    // 0x26fb04: 0x0  nop
    ctx->pc = 0x26fb04u;
    // NOP
}
