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

// Function: sub_0067FDF0
// Address: 0x67fdf0 - 0x67fe50
void sub_0067FDF0_0x67fdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FDF0_0x67fdf0");
#endif

    ctx->pc = 0x67fdf0u;

    // 0x67fdf0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x67fdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x67fdf4: 0x2446ab08  addiu       $a2, $v0, -0x54F8
    ctx->pc = 0x67fdf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945544));
    // 0x67fdf8: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x67fdf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x67fdfc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67FDFCu;
    {
        const bool branch_taken_0x67fdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FDFCu;
        // 0x67fe00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fdfc) {
            ctx->pc = 0x67FE44u;
            goto label_67fe44;
        }
    }
    ctx->pc = 0x67FE04u;
    // 0x67fe04: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x67fe04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x67fe08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x67fe08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x67fe0c: 0x24429690  addiu       $v0, $v0, -0x6970
    ctx->pc = 0x67fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940304));
    // 0x67fe10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67fe14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x67fe14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67fe18: 0x800008  jr          $a0
    ctx->pc = 0x67FE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x67FE20u: goto label_67fe20;
            case 0x67FE28u: goto label_67fe28;
            case 0x67FE30u: goto label_67fe30;
            case 0x67FE38u: goto label_67fe38;
            case 0x67FE40u: goto label_67fe40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FE18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x67FE20u;
label_67fe20:
    // 0x67fe20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67FE20u;
    {
        const bool branch_taken_0x67fe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE20u;
        // 0x67fe24: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe20) {
            ctx->pc = 0x67FE44u;
            goto label_67fe44;
        }
    }
    ctx->pc = 0x67FE28u;
label_67fe28:
    // 0x67fe28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x67FE28u;
    {
        const bool branch_taken_0x67fe28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE28u;
        // 0x67fe2c: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe28) {
            ctx->pc = 0x67FE44u;
            goto label_67fe44;
        }
    }
    ctx->pc = 0x67FE30u;
label_67fe30:
    // 0x67fe30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67FE30u;
    {
        const bool branch_taken_0x67fe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE30u;
        // 0x67fe34: 0x24c50010  addiu       $a1, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe30) {
            ctx->pc = 0x67FE44u;
            goto label_67fe44;
        }
    }
    ctx->pc = 0x67FE38u;
label_67fe38:
    // 0x67fe38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67FE38u;
    {
        const bool branch_taken_0x67fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE38u;
        // 0x67fe3c: 0x24c50018  addiu       $a1, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe38) {
            ctx->pc = 0x67FE44u;
            goto label_67fe44;
        }
    }
    ctx->pc = 0x67FE40u;
label_67fe40:
    // 0x67fe40: 0x24c50020  addiu       $a1, $a2, 0x20
    ctx->pc = 0x67fe40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_67fe44:
    // 0x67fe44: 0x3e00008  jr          $ra
    ctx->pc = 0x67FE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE44u;
        // 0x67fe48: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FE4Cu;
    // 0x67fe4c: 0x0  nop
    ctx->pc = 0x67fe4cu;
    // NOP
}
