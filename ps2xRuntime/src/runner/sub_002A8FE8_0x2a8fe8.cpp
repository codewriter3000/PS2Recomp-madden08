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

// Function: sub_002A8FE8
// Address: 0x2a8fe8 - 0x2a9040
void sub_002A8FE8_0x2a8fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8FE8_0x2a8fe8");
#endif

    switch (ctx->pc) {
        case 0x2a901cu: goto label_2a901c;
        default: break;
    }

    ctx->pc = 0x2a8fe8u;

    // 0x2a8fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a8fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a8fec: 0x8f83ffec  lw          $v1, -0x14($gp)
    ctx->pc = 0x2a8fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967276)));
    // 0x2a8ff0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a8ff4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A8FF4u;
    {
        const bool branch_taken_0x2a8ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8FF4u;
        // 0x2a8ff8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8ff4) {
            ctx->pc = 0x2A9024u;
            goto label_2a9024;
        }
    }
    ctx->pc = 0x2A8FFCu;
    // 0x2a8ffc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A8FFCu;
    {
        const bool branch_taken_0x2a8ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8FFCu;
        // 0x2a9000: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8ffc) {
            ctx->pc = 0x2A9014u;
            goto label_2a9014;
        }
    }
    ctx->pc = 0x2A9004u;
    // 0x2a9004: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A9004u;
    {
        const bool branch_taken_0x2a9004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9004u;
        // 0x2a9008: 0x8f82ffe8  lw          $v0, -0x18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9004) {
            ctx->pc = 0x2A901Cu;
            goto label_2a901c;
        }
    }
    ctx->pc = 0x2A900Cu;
    // 0x2a900c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A900Cu;
    {
        const bool branch_taken_0x2a900c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A900Cu;
        // 0x2a9010: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a900c) {
            ctx->pc = 0x2A902Cu;
            goto label_2a902c;
        }
    }
    ctx->pc = 0x2A9014u;
label_2a9014:
    // 0x2a9014: 0xc0812b0  jal         func_204AC0
    ctx->pc = 0x2A9014u;
    SET_GPR_U32(ctx, 31, 0x2A901Cu);
    ctx->pc = 0x2A9018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9014u;
    // 0x2a9018: 0x8f84fff0  lw          $a0, -0x10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204AC0u, 0x2A9014u, 0x2A901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A901Cu;
label_2a901c:
    // 0x2a901c: 0x8f82ffec  lw          $v0, -0x14($gp)
    ctx->pc = 0x2a901cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967276)));
    // 0x2a9020: 0xaf82ffe8  sw          $v0, -0x18($gp)
    ctx->pc = 0x2a9020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967272), GPR_U32(ctx, 2));
label_2a9024:
    // 0x2a9024: 0x8f82ffe8  lw          $v0, -0x18($gp)
    ctx->pc = 0x2a9024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967272)));
    // 0x2a9028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2a902c:
    // 0x2a902c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2a902cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a9030: 0xaf82ffe8  sw          $v0, -0x18($gp)
    ctx->pc = 0x2a9030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967272), GPR_U32(ctx, 2));
    // 0x2a9034: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9034u;
        // 0x2a9038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A903Cu;
    // 0x2a903c: 0x0  nop
    ctx->pc = 0x2a903cu;
    // NOP
}
