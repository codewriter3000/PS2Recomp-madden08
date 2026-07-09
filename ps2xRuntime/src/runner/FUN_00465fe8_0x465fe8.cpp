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

// Function: FUN_00465fe8
// Address: 0x465fe8 - 0x466018
void FUN_00465fe8_0x465fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465fe8_0x465fe8");
#endif

    switch (ctx->pc) {
        case 0x46600cu: goto label_46600c;
        default: break;
    }

    ctx->pc = 0x465fe8u;

    // 0x465fe8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x465fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x465fec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x465fecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x465ff0: 0x244245e8  addiu       $v0, $v0, 0x45E8
    ctx->pc = 0x465ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17896));
    // 0x465ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465ff8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x465ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x465ffc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x465FFCu;
    {
        const bool branch_taken_0x465ffc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x466000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465FFCu;
        // 0x466000: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465ffc) {
            ctx->pc = 0x46600Cu;
            goto label_46600c;
        }
    }
    ctx->pc = 0x466004u;
    // 0x466004: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x466004u;
    SET_GPR_U32(ctx, 31, 0x46600Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x466004u, 0x46600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46600Cu;
label_46600c:
    // 0x46600c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46600cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466010: 0x3e00008  jr          $ra
    ctx->pc = 0x466010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466010u;
        // 0x466014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466018u;
}
