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

// Function: FUN_0025faa0
// Address: 0x25faa0 - 0x25fb10
void FUN_0025faa0_0x25faa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025faa0_0x25faa0");
#endif

    switch (ctx->pc) {
        case 0x25faf4u: goto label_25faf4;
        default: break;
    }

    ctx->pc = 0x25faa0u;

    // 0x25faa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25faa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25faa4: 0x8f82eb68  lw          $v0, -0x1498($gp)
    ctx->pc = 0x25faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962024)));
    // 0x25faa8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x25FAA8u;
    {
        const bool branch_taken_0x25faa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAA8u;
        // 0x25faac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25faa8) {
            ctx->pc = 0x25FAF4u;
            goto label_25faf4;
        }
    }
    ctx->pc = 0x25FAB0u;
    // 0x25fab0: 0x8f82eb6c  lw          $v0, -0x1494($gp)
    ctx->pc = 0x25fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962028)));
    // 0x25fab4: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FAB4u;
    {
        const bool branch_taken_0x25fab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x25FAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAB4u;
        // 0x25fab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fab4) {
            ctx->pc = 0x25FAD0u;
            goto label_25fad0;
        }
    }
    ctx->pc = 0x25FABCu;
    // 0x25fabc: 0x8f82eb70  lw          $v0, -0x1490($gp)
    ctx->pc = 0x25fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962032)));
    // 0x25fac0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FAC0u;
    {
        const bool branch_taken_0x25fac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25fac0) {
            ctx->pc = 0x25FAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FAC0u;
            // 0x25fac4: 0xaf80eb70  sw          $zero, -0x1490($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294962032), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FAD8u;
            goto label_25fad8;
        }
    }
    ctx->pc = 0x25FAC8u;
    // 0x25fac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25FAC8u;
    {
        const bool branch_taken_0x25fac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAC8u;
        // 0x25facc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fac8) {
            ctx->pc = 0x25FAD4u;
            goto label_25fad4;
        }
    }
    ctx->pc = 0x25FAD0u;
label_25fad0:
    // 0x25fad0: 0xaf84eb6c  sw          $a0, -0x1494($gp)
    ctx->pc = 0x25fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962028), GPR_U32(ctx, 4));
label_25fad4:
    // 0x25fad4: 0xaf82eb70  sw          $v0, -0x1490($gp)
    ctx->pc = 0x25fad4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962032), GPR_U32(ctx, 2));
label_25fad8:
    // 0x25fad8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25fadc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25fae0: 0x244294e8  addiu       $v0, $v0, -0x6B18
    ctx->pc = 0x25fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939880));
    // 0x25fae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25fae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25fae8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25fae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25faec: 0xc097e70  jal         func_25F9C0
    ctx->pc = 0x25FAECu;
    SET_GPR_U32(ctx, 31, 0x25FAF4u);
    ctx->pc = 0x25FAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FAECu;
    // 0x25faf0: 0xaf84eb74  sw          $a0, -0x148C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962036), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F9C0u, 0x25FAECu, 0x25FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAF4u;
label_25faf4:
    // 0x25faf4: 0x8f84eb70  lw          $a0, -0x1490($gp)
    ctx->pc = 0x25faf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962032)));
    // 0x25faf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25faf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fafc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25fb00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25fb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fb04: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x25fb04u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x25fb08: 0x3e00008  jr          $ra
    ctx->pc = 0x25FB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB08u;
        // 0x25fb0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FB10u;
}
