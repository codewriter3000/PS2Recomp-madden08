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

// Function: FUN_006839f0
// Address: 0x6839f0 - 0x683a38
void FUN_006839f0_0x6839f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006839f0_0x6839f0");
#endif

    switch (ctx->pc) {
        case 0x683a14u: goto label_683a14;
        case 0x683a2cu: goto label_683a2c;
        default: break;
    }

    ctx->pc = 0x6839f0u;

    // 0x6839f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6839f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6839f4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6839F4u;
    {
        const bool branch_taken_0x6839f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6839F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6839F4u;
        // 0x6839f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6839f4) {
            ctx->pc = 0x683A1Cu;
            goto label_683a1c;
        }
    }
    ctx->pc = 0x6839FCu;
    // 0x6839fc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x6839fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x683a00: 0x2783aa00  addiu       $v1, $gp, -0x5600
    ctx->pc = 0x683a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294945280));
    // 0x683a04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x683a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x683a08: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x683a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683a0c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683A0Cu;
    SET_GPR_U32(ctx, 31, 0x683A14u);
    ctx->pc = 0x683A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683A0Cu;
    // 0x683a10: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683A0Cu, 0x683A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683A14u;
label_683a14:
    // 0x683a14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x683A14u;
    {
        const bool branch_taken_0x683a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683A14u;
        // 0x683a18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683a14) {
            ctx->pc = 0x683A30u;
            goto label_683a30;
        }
    }
    ctx->pc = 0x683A1Cu;
label_683a1c:
    // 0x683a1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x683a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x683a20: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x683a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683a24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683A24u;
    SET_GPR_U32(ctx, 31, 0x683A2Cu);
    ctx->pc = 0x683A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683A24u;
    // 0x683a28: 0x24a581a0  addiu       $a1, $a1, -0x7E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683A24u, 0x683A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683A2Cu;
label_683a2c:
    // 0x683a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_683a30:
    // 0x683a30: 0x3e00008  jr          $ra
    ctx->pc = 0x683A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683A30u;
        // 0x683a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683A38u;
}
