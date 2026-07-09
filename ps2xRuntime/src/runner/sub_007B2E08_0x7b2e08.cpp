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

// Function: sub_007B2E08
// Address: 0x7b2e08 - 0x7b2ea8
void sub_007B2E08_0x7b2e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2E08_0x7b2e08");
#endif

    switch (ctx->pc) {
        case 0x7b2e30u: goto label_7b2e30;
        case 0x7b2e58u: goto label_7b2e58;
        case 0x7b2e80u: goto label_7b2e80;
        default: break;
    }

    ctx->pc = 0x7b2e08u;

    // 0x7b2e08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b2e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b2e0c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7B2E0Cu;
    {
        const bool branch_taken_0x7b2e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B2E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2E0Cu;
        // 0x7b2e10: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2e0c) {
            ctx->pc = 0x7B2E54u;
            goto label_7b2e54;
        }
    }
    ctx->pc = 0x7B2E14u;
    // 0x7b2e14: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B2E14u;
    {
        const bool branch_taken_0x7b2e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2E14u;
        // 0x7b2e18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2e14) {
            ctx->pc = 0x7B2E2Cu;
            goto label_7b2e2c;
        }
    }
    ctx->pc = 0x7B2E1Cu;
    // 0x7b2e1c: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7B2E1Cu;
    {
        const bool branch_taken_0x7b2e1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2E1Cu;
        // 0x7b2e20: 0x3463a000  ori         $v1, $v1, 0xA000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2e1c) {
            ctx->pc = 0x7B2E7Cu;
            goto label_7b2e7c;
        }
    }
    ctx->pc = 0x7B2E24u;
    // 0x7b2e24: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2E2Cu;
label_7b2e2c:
    // 0x7b2e2c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7b2e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_7b2e30:
    // 0x7b2e30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b2e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b2e34: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7b2e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7b2e38: 0x0  nop
    ctx->pc = 0x7b2e38u;
    // NOP
    // 0x7b2e3c: 0x0  nop
    ctx->pc = 0x7b2e3cu;
    // NOP
    // 0x7b2e40: 0x0  nop
    ctx->pc = 0x7b2e40u;
    // NOP
    // 0x7b2e44: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B2E44u;
    {
        const bool branch_taken_0x7b2e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2e44) {
            ctx->pc = 0x7B2E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2e30;
        }
    }
    ctx->pc = 0x7B2E4Cu;
    // 0x7b2e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2E54u;
label_7b2e54:
    // 0x7b2e54: 0x34639000  ori         $v1, $v1, 0x9000
    ctx->pc = 0x7b2e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
label_7b2e58:
    // 0x7b2e58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b2e5c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7b2e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7b2e60: 0x0  nop
    ctx->pc = 0x7b2e60u;
    // NOP
    // 0x7b2e64: 0x0  nop
    ctx->pc = 0x7b2e64u;
    // NOP
    // 0x7b2e68: 0x0  nop
    ctx->pc = 0x7b2e68u;
    // NOP
    // 0x7b2e6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B2E6Cu;
    {
        const bool branch_taken_0x7b2e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2e6c) {
            ctx->pc = 0x7B2E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2e58;
        }
    }
    ctx->pc = 0x7B2E74u;
    // 0x7b2e74: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2E7Cu;
label_7b2e7c:
    // 0x7b2e7c: 0x0  nop
    ctx->pc = 0x7b2e7cu;
    // NOP
label_7b2e80:
    // 0x7b2e80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b2e84: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7b2e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7b2e88: 0x0  nop
    ctx->pc = 0x7b2e88u;
    // NOP
    // 0x7b2e8c: 0x0  nop
    ctx->pc = 0x7b2e8cu;
    // NOP
    // 0x7b2e90: 0x0  nop
    ctx->pc = 0x7b2e90u;
    // NOP
    // 0x7b2e94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B2E94u;
    {
        const bool branch_taken_0x7b2e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2e94) {
            ctx->pc = 0x7B2E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2e80;
        }
    }
    ctx->pc = 0x7B2E9Cu;
    // 0x7b2e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2EA4u;
    // 0x7b2ea4: 0x0  nop
    ctx->pc = 0x7b2ea4u;
    // NOP
}
