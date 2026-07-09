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

// Function: FUN_00379758
// Address: 0x379758 - 0x379788
void FUN_00379758_0x379758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00379758_0x379758");
#endif

    switch (ctx->pc) {
        case 0x37977cu: goto label_37977c;
        default: break;
    }

    ctx->pc = 0x379758u;

    // 0x379758: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x379758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37975c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37975cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x379760: 0x24424a38  addiu       $v0, $v0, 0x4A38
    ctx->pc = 0x379760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19000));
    // 0x379764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x379764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x379768: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x379768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x37976c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37976Cu;
    {
        const bool branch_taken_0x37976c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x379770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37976Cu;
        // 0x379770: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37976c) {
            ctx->pc = 0x37977Cu;
            goto label_37977c;
        }
    }
    ctx->pc = 0x379774u;
    // 0x379774: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x379774u;
    SET_GPR_U32(ctx, 31, 0x37977Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x379774u, 0x37977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37977Cu;
label_37977c:
    // 0x37977c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37977cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x379780: 0x3e00008  jr          $ra
    ctx->pc = 0x379780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x379784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379780u;
        // 0x379784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379788u;
}
