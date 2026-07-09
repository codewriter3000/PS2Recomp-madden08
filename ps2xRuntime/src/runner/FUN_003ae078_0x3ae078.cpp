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

// Function: FUN_003ae078
// Address: 0x3ae078 - 0x3ae0a8
void FUN_003ae078_0x3ae078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ae078_0x3ae078");
#endif

    switch (ctx->pc) {
        case 0x3ae09cu: goto label_3ae09c;
        default: break;
    }

    ctx->pc = 0x3ae078u;

    // 0x3ae078: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ae078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ae07c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ae07cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ae080: 0x24421520  addiu       $v0, $v0, 0x1520
    ctx->pc = 0x3ae080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5408));
    // 0x3ae084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ae088: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3ae088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3ae08c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AE08Cu;
    {
        const bool branch_taken_0x3ae08c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE08Cu;
        // 0x3ae090: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae08c) {
            ctx->pc = 0x3AE09Cu;
            goto label_3ae09c;
        }
    }
    ctx->pc = 0x3AE094u;
    // 0x3ae094: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AE094u;
    SET_GPR_U32(ctx, 31, 0x3AE09Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AE094u, 0x3AE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE09Cu;
label_3ae09c:
    // 0x3ae09c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ae0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3AE0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE0A0u;
        // 0x3ae0a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE0A8u;
}
