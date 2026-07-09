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

// Function: FUN_006c2a10
// Address: 0x6c2a10 - 0x6c2a78
void FUN_006c2a10_0x6c2a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2a10_0x6c2a10");
#endif

    switch (ctx->pc) {
        case 0x6c2a2cu: goto label_6c2a2c;
        default: break;
    }

    ctx->pc = 0x6c2a10u;

    // 0x6c2a10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c2a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c2a14: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6C2A14u;
    {
        const bool branch_taken_0x6c2a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A14u;
        // 0x6c2a18: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2a14) {
            ctx->pc = 0x6C2A54u;
            goto label_6c2a54;
        }
    }
    ctx->pc = 0x6C2A1Cu;
    // 0x6c2a1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2A1Cu;
    {
        const bool branch_taken_0x6c2a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A1Cu;
        // 0x6c2a20: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2a1c) {
            ctx->pc = 0x6C2A34u;
            goto label_6c2a34;
        }
    }
    ctx->pc = 0x6C2A24u;
    // 0x6c2a24: 0x50820010  beql        $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C2A24u;
    {
        const bool branch_taken_0x6c2a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c2a24) {
            ctx->pc = 0x6C2A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2A24u;
            // 0x6c2a28: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2A68u;
            goto label_6c2a68;
        }
    }
    ctx->pc = 0x6C2A2Cu;
label_6c2a2c:
    // 0x6c2a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2A34u;
label_6c2a34:
    // 0x6c2a34: 0x0  nop
    ctx->pc = 0x6c2a34u;
    // NOP
    // 0x6c2a38: 0x0  nop
    ctx->pc = 0x6c2a38u;
    // NOP
    // 0x6c2a3c: 0x0  nop
    ctx->pc = 0x6c2a3cu;
    // NOP
    // 0x6c2a40: 0x480fffa  bltz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6C2A40u;
    {
        const bool branch_taken_0x6c2a40 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6C2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A40u;
        // 0x6c2a44: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2a40) {
            ctx->pc = 0x6C2A2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2a2c;
        }
    }
    ctx->pc = 0x6C2A48u;
    // 0x6c2a48: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6c2a48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6c2a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A4Cu;
        // 0x6c2a50: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2A54u;
label_6c2a54:
    // 0x6c2a54: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x6c2a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6c2a58: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x6c2a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6c2a5c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2a60: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A60u;
        // 0x6c2a64: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2A68u;
label_6c2a68:
    // 0x6c2a68: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6c2a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6c2a6c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2a70: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2A78u;
}
