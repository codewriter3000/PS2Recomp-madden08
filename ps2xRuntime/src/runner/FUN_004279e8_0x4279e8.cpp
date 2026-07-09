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

// Function: FUN_004279e8
// Address: 0x4279e8 - 0x427a40
void FUN_004279e8_0x4279e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004279e8_0x4279e8");
#endif

    ctx->pc = 0x4279e8u;

    // 0x4279e8: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x4279e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x4279ec: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4279ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4279f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4279F0u;
    {
        const bool branch_taken_0x4279f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4279F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4279F0u;
        // 0x4279f4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4279f0) {
            ctx->pc = 0x427A38u;
            goto label_427a38;
        }
    }
    ctx->pc = 0x4279F8u;
    // 0x4279f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4279f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4279fc: 0x244281d0  addiu       $v0, $v0, -0x7E30
    ctx->pc = 0x4279fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934992));
    // 0x427a00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x427a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x427a04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x427a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x427a08: 0x800008  jr          $a0
    ctx->pc = 0x427A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x427A10u: goto label_427a10;
            case 0x427A1Cu: goto label_427a1c;
            case 0x427A28u: goto label_427a28;
            case 0x427A30u: goto label_427a30;
            case 0x427A38u: goto label_427a38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427A08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x427A10u;
label_427a10:
    // 0x427a10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x427a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x427a14: 0x3e00008  jr          $ra
    ctx->pc = 0x427A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427A14u;
        // 0x427a18: 0xaf825868  sw          $v0, 0x5868($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427A1Cu;
label_427a1c:
    // 0x427a1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x427a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x427a20: 0x3e00008  jr          $ra
    ctx->pc = 0x427A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427A20u;
        // 0x427a24: 0xaf825868  sw          $v0, 0x5868($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427A28u;
label_427a28:
    // 0x427a28: 0x3e00008  jr          $ra
    ctx->pc = 0x427A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427A28u;
        // 0x427a2c: 0xaf805868  sw          $zero, 0x5868($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22632), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427A30u;
label_427a30:
    // 0x427a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x427a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427a34: 0xa3820b8f  sb          $v0, 0xB8F($gp)
    ctx->pc = 0x427a34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2959), (uint8_t)GPR_U32(ctx, 2));
label_427a38:
    // 0x427a38: 0x3e00008  jr          $ra
    ctx->pc = 0x427A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427A40u;
}
