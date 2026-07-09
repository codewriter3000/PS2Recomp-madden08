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

// Function: sub_0024D400
// Address: 0x24d400 - 0x24d458
void sub_0024D400_0x24d400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D400_0x24d400");
#endif

    switch (ctx->pc) {
        case 0x24d430u: goto label_24d430;
        case 0x24d440u: goto label_24d440;
        default: break;
    }

    ctx->pc = 0x24d400u;

    // 0x24d400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d404: 0x248707d7  addiu       $a3, $a0, 0x7D7
    ctx->pc = 0x24d404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 2007));
    // 0x24d408: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24d408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x24d40c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d410: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24d410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d414: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24d414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24d418: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24d418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d41c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x24d41cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x24d420: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24d420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24d424: 0x24c6bcf8  addiu       $a2, $a2, -0x4308
    ctx->pc = 0x24d424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950136));
    // 0x24d428: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24D428u;
    SET_GPR_U32(ctx, 31, 0x24D430u);
    ctx->pc = 0x24D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D428u;
    // 0x24d42c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24D428u, 0x24D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D430u;
label_24d430:
    // 0x24d430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d434: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d438: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D438u;
    SET_GPR_U32(ctx, 31, 0x24D440u);
    ctx->pc = 0x24D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D438u;
    // 0x24d43c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D438u, 0x24D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D440u;
label_24d440:
    // 0x24d440: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24d440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d444: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24d444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d448: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24d448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d44c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D44Cu;
        // 0x24d450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D454u;
    // 0x24d454: 0x0  nop
    ctx->pc = 0x24d454u;
    // NOP
}
