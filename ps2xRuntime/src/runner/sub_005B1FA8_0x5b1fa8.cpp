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

// Function: sub_005B1FA8
// Address: 0x5b1fa8 - 0x5b1ff0
void sub_005B1FA8_0x5b1fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1FA8_0x5b1fa8");
#endif

    ctx->pc = 0x5b1fa8u;

    // 0x5b1fa8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b1fa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b1fac: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x5b1facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5b1fb0: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x5b1fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
    // 0x5b1fb4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B1FB4u;
    {
        const bool branch_taken_0x5b1fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1FB4u;
        // 0x5b1fb8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1fb4) {
            ctx->pc = 0x5B1FE4u;
            goto label_5b1fe4;
        }
    }
    ctx->pc = 0x5B1FBCu;
    // 0x5b1fbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b1fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b1fc0: 0x2442a7f0  addiu       $v0, $v0, -0x5810
    ctx->pc = 0x5b1fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944752));
    // 0x5b1fc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b1fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b1fc8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b1fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b1fcc: 0x800008  jr          $a0
    ctx->pc = 0x5B1FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B1FD4u: goto label_5b1fd4;
            case 0x5B1FDCu: goto label_5b1fdc;
            case 0x5B1FE4u: goto label_5b1fe4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1FCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B1FD4u;
label_5b1fd4:
    // 0x5b1fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1FD4u;
        // 0x5b1fd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1FDCu;
label_5b1fdc:
    // 0x5b1fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1FDCu;
        // 0x5b1fe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1FE4u;
label_5b1fe4:
    // 0x5b1fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1FE4u;
        // 0x5b1fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1FECu;
    // 0x5b1fec: 0x0  nop
    ctx->pc = 0x5b1fecu;
    // NOP
}
