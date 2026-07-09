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

// Function: sub_003FC0C0
// Address: 0x3fc0c0 - 0x3fc108
void sub_003FC0C0_0x3fc0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC0C0_0x3fc0c0");
#endif

    switch (ctx->pc) {
        case 0x3fc0e8u: goto label_3fc0e8;
        default: break;
    }

    ctx->pc = 0x3fc0c0u;

    // 0x3fc0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fc0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fc0c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fc0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fc0c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3fc0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc0cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fc0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fc0d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fc0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc0d4: 0x3c05736d  lui         $a1, 0x736D
    ctx->pc = 0x3fc0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29549 << 16));
    // 0x3fc0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc0dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fc0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc0e0: 0xc0ff07c  jal         func_3FC1F0
    ctx->pc = 0x3FC0E0u;
    SET_GPR_U32(ctx, 31, 0x3FC0E8u);
    ctx->pc = 0x3FC0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC0E0u;
    // 0x3fc0e4: 0x34a5736b  ori         $a1, $a1, 0x736B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29547);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC1F0u, 0x3FC0E0u, 0x3FC0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC0E8u;
label_3fc0e8:
    // 0x3fc0e8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x3fc0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3fc0ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fc0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fc0f0: 0xac710028  sw          $s1, 0x28($v1)
    ctx->pc = 0x3fc0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 17));
    // 0x3fc0f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fc0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fc0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC0FCu;
        // 0x3fc100: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC104u;
    // 0x3fc104: 0x0  nop
    ctx->pc = 0x3fc104u;
    // NOP
}
