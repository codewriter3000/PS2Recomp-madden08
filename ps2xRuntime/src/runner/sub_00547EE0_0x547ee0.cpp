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

// Function: sub_00547EE0
// Address: 0x547ee0 - 0x547f60
void sub_00547EE0_0x547ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00547EE0_0x547ee0");
#endif

    switch (ctx->pc) {
        case 0x547f08u: goto label_547f08;
        case 0x547f10u: goto label_547f10;
        case 0x547f20u: goto label_547f20;
        default: break;
    }

    ctx->pc = 0x547ee0u;

    // 0x547ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x547ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x547ee4: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x547ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x547ee8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x547ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x547eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x547eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x547ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x547ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x547ef4: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x547ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x547ef8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x547EF8u;
    {
        const bool branch_taken_0x547ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547EF8u;
        // 0x547efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547ef8) {
            ctx->pc = 0x547F44u;
            goto label_547f44;
        }
    }
    ctx->pc = 0x547F00u;
    // 0x547f00: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x547f00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x547f04: 0x0  nop
    ctx->pc = 0x547f04u;
    // NOP
label_547f08:
    // 0x547f08: 0xc151478  jal         func_5451E0
    ctx->pc = 0x547F08u;
    SET_GPR_U32(ctx, 31, 0x547F10u);
    ctx->pc = 0x547F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547F08u;
    // 0x547f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x547F08u, 0x547F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547F10u;
label_547f10:
    // 0x547f10: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x547F10u;
    {
        const bool branch_taken_0x547f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x547F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547F10u;
        // 0x547f14: 0x8f838ecc  lw          $v1, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547f10) {
            ctx->pc = 0x547F30u;
            goto label_547f30;
        }
    }
    ctx->pc = 0x547F18u;
    // 0x547f18: 0xc151fd8  jal         func_547F60
    ctx->pc = 0x547F18u;
    SET_GPR_U32(ctx, 31, 0x547F20u);
    ctx->pc = 0x547F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547F18u;
    // 0x547f1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547F60u, 0x547F18u, 0x547F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547F20u;
label_547f20:
    // 0x547f20: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547F20u;
    {
        const bool branch_taken_0x547f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547F20u;
        // 0x547f24: 0x8f838ecc  lw          $v1, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547f20) {
            ctx->pc = 0x547F30u;
            goto label_547f30;
        }
    }
    ctx->pc = 0x547F28u;
    // 0x547f28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x547F28u;
    {
        const bool branch_taken_0x547f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547F28u;
        // 0x547f2c: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x547f28) {
            ctx->pc = 0x547F48u;
            goto label_547f48;
        }
    }
    ctx->pc = 0x547F30u;
label_547f30:
    // 0x547f30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x547f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x547f34: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x547f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x547f38: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x547f38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x547f3c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x547F3Cu;
    {
        const bool branch_taken_0x547f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x547f3c) {
            ctx->pc = 0x547F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_547f08;
        }
    }
    ctx->pc = 0x547F44u;
label_547f44:
    // 0x547f44: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x547f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_547f48:
    // 0x547f48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x547f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x547f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x547f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x547f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x547f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x547f54: 0x3e00008  jr          $ra
    ctx->pc = 0x547F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547F54u;
        // 0x547f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547F5Cu;
    // 0x547f5c: 0x0  nop
    ctx->pc = 0x547f5cu;
    // NOP
}
