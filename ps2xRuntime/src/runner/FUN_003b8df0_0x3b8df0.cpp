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

// Function: FUN_003b8df0
// Address: 0x3b8df0 - 0x3b8e3c
void FUN_003b8df0_0x3b8df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8df0_0x3b8df0");
#endif

    switch (ctx->pc) {
        case 0x3b8e08u: goto label_3b8e08;
        case 0x3b8e18u: goto label_3b8e18;
        case 0x3b8e20u: goto label_3b8e20;
        case 0x3b8e30u: goto label_3b8e30;
        default: break;
    }

    ctx->pc = 0x3b8df0u;

    // 0x3b8df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8df4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8df8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8DF8u;
    {
        const bool branch_taken_0x3b8df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DF8u;
        // 0x3b8dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8df8) {
            ctx->pc = 0x3B8E28u;
            goto label_3b8e28;
        }
    }
    ctx->pc = 0x3B8E00u;
    // 0x3b8e00: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8E00u;
    SET_GPR_U32(ctx, 31, 0x3B8E08u);
    ctx->pc = 0x3B8E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E00u;
    // 0x3b8e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8E00u, 0x3B8E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E08u;
label_3b8e08:
    // 0x3b8e08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8e0c: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8e10: 0xc0eeb62  jal         func_3BAD88
    ctx->pc = 0x3B8E10u;
    SET_GPR_U32(ctx, 31, 0x3B8E18u);
    ctx->pc = 0x3B8E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E10u;
    // 0x3b8e14: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAD88u, 0x3B8E10u, 0x3B8E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E18u;
label_3b8e18:
    // 0x3b8e18: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B8E18u;
    SET_GPR_U32(ctx, 31, 0x3B8E20u);
    ctx->pc = 0x3B8E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E18u;
    // 0x3b8e1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B8E18u, 0x3B8E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E20u;
label_3b8e20:
    // 0x3b8e20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8E20u;
    {
        const bool branch_taken_0x3b8e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E20u;
        // 0x3b8e24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8e20) {
            ctx->pc = 0x3B8E34u;
            goto label_3b8e34;
        }
    }
    ctx->pc = 0x3B8E28u;
label_3b8e28:
    // 0x3b8e28: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8E28u;
    SET_GPR_U32(ctx, 31, 0x3B8E30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8E28u, 0x3B8E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E30u;
label_3b8e30:
    // 0x3b8e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8e34:
    // 0x3b8e34: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E34u;
        // 0x3b8e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8E3Cu;
}
