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

// Function: FUN_007c6de0
// Address: 0x7c6de0 - 0x7c6e10
void FUN_007c6de0_0x7c6de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6de0_0x7c6de0");
#endif

    switch (ctx->pc) {
        case 0x7c6de0u: goto label_7c6de0;
        case 0x7c6de4u: goto label_7c6de4;
        case 0x7c6de8u: goto label_7c6de8;
        case 0x7c6decu: goto label_7c6dec;
        case 0x7c6df0u: goto label_7c6df0;
        case 0x7c6df4u: goto label_7c6df4;
        case 0x7c6df8u: goto label_7c6df8;
        case 0x7c6dfcu: goto label_7c6dfc;
        case 0x7c6e00u: goto label_7c6e00;
        case 0x7c6e04u: goto label_7c6e04;
        case 0x7c6e08u: goto label_7c6e08;
        case 0x7c6e0cu: goto label_7c6e0c;
        default: break;
    }

    ctx->pc = 0x7c6de0u;

label_7c6de0:
    // 0x7c6de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c6de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c6de4:
    // 0x7c6de4: 0x8f821ca0  lw          $v0, 0x1CA0($gp)
    ctx->pc = 0x7c6de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7328)));
label_7c6de8:
    // 0x7c6de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c6dec:
    // 0x7c6dec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7c6df0:
    if (ctx->pc == 0x7C6DF0u) {
        ctx->pc = 0x7C6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DECu;
        // 0x7c6df0: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6DF4u;
        goto label_7c6df4;
    }
    ctx->pc = 0x7C6DECu;
    {
        const bool branch_taken_0x7c6dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DECu;
        // 0x7c6df0: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6dec) {
            ctx->pc = 0x7C6E00u;
            goto label_7c6e00;
        }
    }
    ctx->pc = 0x7C6DF4u;
label_7c6df4:
    // 0x7c6df4: 0x34a50020  ori         $a1, $a1, 0x20
    ctx->pc = 0x7c6df4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
label_7c6df8:
    // 0x7c6df8: 0x40f809  jalr        $v0
label_7c6dfc:
    if (ctx->pc == 0x7C6DFCu) {
        ctx->pc = 0x7C6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DF8u;
        // 0x7c6dfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6E00u;
        goto label_7c6e00;
    }
    ctx->pc = 0x7C6DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6E00u);
        ctx->pc = 0x7C6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DF8u;
        // 0x7c6dfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6DF8u, 0x7C6E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6E00u;
label_7c6e00:
    // 0x7c6e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6e04:
    // 0x7c6e04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c6e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c6e08:
    // 0x7c6e08: 0x3e00008  jr          $ra
label_7c6e0c:
    if (ctx->pc == 0x7C6E0Cu) {
        ctx->pc = 0x7C6E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6E08u;
        // 0x7c6e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6E10u;
        goto label_fallthrough_0x7c6e08;
    }
    ctx->pc = 0x7C6E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6E08u;
        // 0x7c6e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c6e08:
    ctx->pc = 0x7C6E10u;
}
