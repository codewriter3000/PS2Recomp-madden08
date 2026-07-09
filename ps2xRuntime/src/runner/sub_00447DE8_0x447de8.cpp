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

// Function: sub_00447DE8
// Address: 0x447de8 - 0x447e38
void sub_00447DE8_0x447de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447DE8_0x447de8");
#endif

    switch (ctx->pc) {
        case 0x447e0cu: goto label_447e0c;
        default: break;
    }

    ctx->pc = 0x447de8u;

    // 0x447de8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x447dec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x447decu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x447df0: 0x24420f48  addiu       $v0, $v0, 0xF48
    ctx->pc = 0x447df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3912));
    // 0x447df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x447df8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x447df8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x447dfc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x447DFCu;
    {
        const bool branch_taken_0x447dfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x447E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447DFCu;
        // 0x447e00: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447dfc) {
            ctx->pc = 0x447E0Cu;
            goto label_447e0c;
        }
    }
    ctx->pc = 0x447E04u;
    // 0x447e04: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x447E04u;
    SET_GPR_U32(ctx, 31, 0x447E0Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x447E04u, 0x447E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447E0Cu;
label_447e0c:
    // 0x447e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447e10: 0x3e00008  jr          $ra
    ctx->pc = 0x447E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E10u;
        // 0x447e14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447E18u;
    // 0x447e18: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x447E18u;
    {
        const bool branch_taken_0x447e18 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x447E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E18u;
        // 0x447e1c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447e18) {
            ctx->pc = 0x447E30u;
            goto label_447e30;
        }
    }
    ctx->pc = 0x447E20u;
    // 0x447e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x447e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x447e24: 0xad060054  sw          $a2, 0x54($t0)
    ctx->pc = 0x447e24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 84), GPR_U32(ctx, 6));
    // 0x447e28: 0x3e00008  jr          $ra
    ctx->pc = 0x447E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E28u;
        // 0x447e2c: 0xad020050  sw          $v0, 0x50($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447E30u;
label_447e30:
    // 0x447e30: 0x3e00008  jr          $ra
    ctx->pc = 0x447E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E30u;
        // 0x447e34: 0xad020050  sw          $v0, 0x50($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447E38u;
}
