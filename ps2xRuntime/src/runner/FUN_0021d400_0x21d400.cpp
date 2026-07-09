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

// Function: FUN_0021d400
// Address: 0x21d400 - 0x21d448
void FUN_0021d400_0x21d400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021d400_0x21d400");
#endif

    switch (ctx->pc) {
        case 0x21d41cu: goto label_21d41c;
        case 0x21d434u: goto label_21d434;
        default: break;
    }

    ctx->pc = 0x21d400u;

    // 0x21d400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21d400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21d404: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d408: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21d408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21d40c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21d40cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21d410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21d414: 0xc0874ac  jal         func_21D2B0
    ctx->pc = 0x21D414u;
    SET_GPR_U32(ctx, 31, 0x21D41Cu);
    ctx->pc = 0x21D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D414u;
    // 0x21d418: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2B0u, 0x21D414u, 0x21D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D41Cu;
label_21d41c:
    // 0x21d41c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d420: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x21d420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21d424: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21d424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d428: 0x24a50400  addiu       $a1, $a1, 0x400
    ctx->pc = 0x21d428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1024));
    // 0x21d42c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D42Cu;
    SET_GPR_U32(ctx, 31, 0x21D434u);
    ctx->pc = 0x21D430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D42Cu;
    // 0x21d430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D42Cu, 0x21D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D434u;
label_21d434:
    // 0x21d434: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21d434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d43c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21d43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d440: 0x3e00008  jr          $ra
    ctx->pc = 0x21D440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D440u;
        // 0x21d444: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D448u;
}
