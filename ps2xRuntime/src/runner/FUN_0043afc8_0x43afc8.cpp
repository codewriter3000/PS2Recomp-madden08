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

// Function: FUN_0043afc8
// Address: 0x43afc8 - 0x43aff8
void FUN_0043afc8_0x43afc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043afc8_0x43afc8");
#endif

    switch (ctx->pc) {
        case 0x43afdcu: goto label_43afdc;
        default: break;
    }

    ctx->pc = 0x43afc8u;

    // 0x43afc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43afc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43afcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43afccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43afd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43afd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43afd4: 0xc104086  jal         func_410218
    ctx->pc = 0x43AFD4u;
    SET_GPR_U32(ctx, 31, 0x43AFDCu);
    ctx->pc = 0x43AFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AFD4u;
    // 0x43afd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410218u, 0x43AFD4u, 0x43AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AFDCu;
label_43afdc:
    // 0x43afdc: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43afe0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x43AFE0u;
    {
        const bool branch_taken_0x43afe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43afe0) {
            ctx->pc = 0x43AFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43AFE0u;
            // 0x43afe4: 0xac500600  sw          $s0, 0x600($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 1536), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43AFE8u;
            goto label_43afe8;
        }
    }
    ctx->pc = 0x43AFE8u;
label_43afe8:
    // 0x43afe8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43afe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43afec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43afecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43aff0: 0x3e00008  jr          $ra
    ctx->pc = 0x43AFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AFF0u;
        // 0x43aff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AFF8u;
}
