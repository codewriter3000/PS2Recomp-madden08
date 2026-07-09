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

// Function: FUN_003e9558
// Address: 0x3e9558 - 0x3e95b8
void FUN_003e9558_0x3e9558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9558_0x3e9558");
#endif

    switch (ctx->pc) {
        case 0x3e9574u: goto label_3e9574;
        case 0x3e9590u: goto label_3e9590;
        case 0x3e95a0u: goto label_3e95a0;
        default: break;
    }

    ctx->pc = 0x3e9558u;

    // 0x3e9558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e9558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e955c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e955cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e9560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e9560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e9564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e956c: 0xc0f9e4a  jal         func_3E7928
    ctx->pc = 0x3E956Cu;
    SET_GPR_U32(ctx, 31, 0x3E9574u);
    ctx->pc = 0x3E9570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E956Cu;
    // 0x3e9570: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7928u, 0x3E956Cu, 0x3E9574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9574u;
label_3e9574:
    // 0x3e9574: 0x8e0800b8  lw          $t0, 0xB8($s0)
    ctx->pc = 0x3e9574u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x3e9578: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x3e9578u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x3e957c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e957cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e9580: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e9580u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9584: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e9584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9588: 0xc101782  jal         func_405E08
    ctx->pc = 0x3E9588u;
    SET_GPR_U32(ctx, 31, 0x3E9590u);
    ctx->pc = 0x3E958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9588u;
    // 0x3e958c: 0x24c67610  addiu       $a2, $a2, 0x7610 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405E08u, 0x3E9588u, 0x3E9590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9590u;
label_3e9590:
    // 0x3e9590: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3e9590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e9594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9598: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3E9598u;
    SET_GPR_U32(ctx, 31, 0x3E95A0u);
    ctx->pc = 0x3E959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9598u;
    // 0x3e959c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3E9598u, 0x3E95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E95A0u;
label_3e95a0:
    // 0x3e95a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3e95a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e95a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e95a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e95a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e95a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e95ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e95acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e95b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E95B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E95B0u;
        // 0x3e95b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E95B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E95B8u;
}
