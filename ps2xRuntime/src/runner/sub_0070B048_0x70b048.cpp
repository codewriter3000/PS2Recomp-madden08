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

// Function: sub_0070B048
// Address: 0x70b048 - 0x70b090
void sub_0070B048_0x70b048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B048_0x70b048");
#endif

    switch (ctx->pc) {
        case 0x70b064u: goto label_70b064;
        default: break;
    }

    ctx->pc = 0x70b048u;

    // 0x70b048: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x70b048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70b04c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70b04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x70b050: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x70b050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x70b054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70b054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70b058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70b05c: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x70B05Cu;
    SET_GPR_U32(ctx, 31, 0x70B064u);
    ctx->pc = 0x70B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B05Cu;
    // 0x70b060: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x70B05Cu, 0x70B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B064u;
label_70b064:
    // 0x70b064: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70b064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b068: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x70b068u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x70b06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70b06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70b070: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x70b070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x70b074: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x70b074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x70b078: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x70b078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x70b07c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x70b07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70b080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x70b080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70b084: 0x3e00008  jr          $ra
    ctx->pc = 0x70B084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B084u;
        // 0x70b088: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B08Cu;
    // 0x70b08c: 0x0  nop
    ctx->pc = 0x70b08cu;
    // NOP
}
