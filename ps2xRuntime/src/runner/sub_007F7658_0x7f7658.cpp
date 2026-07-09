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

// Function: sub_007F7658
// Address: 0x7f7658 - 0x7f76a0
void sub_007F7658_0x7f7658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7658_0x7f7658");
#endif

    switch (ctx->pc) {
        case 0x7f767cu: goto label_7f767c;
        default: break;
    }

    ctx->pc = 0x7f7658u;

    // 0x7f7658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f7658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f765c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7f765cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7660: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f7660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f7664: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7f7664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7668: 0x8f862034  lw          $a2, 0x2034($gp)
    ctx->pc = 0x7f7668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8244)));
    // 0x7f766c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7f766cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7674: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x7F7674u;
    SET_GPR_U32(ctx, 31, 0x7F767Cu);
    ctx->pc = 0x7F7678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7674u;
    // 0x7f7678: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x7F7674u, 0x7F767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F767Cu;
label_7f767c:
    // 0x7f767c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f767cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7684: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7f7684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7f7688: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f7688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f768c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f768cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7690: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7f7690u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7f7694: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7694u;
        // 0x7f7698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F769Cu;
    // 0x7f769c: 0x0  nop
    ctx->pc = 0x7f769cu;
    // NOP
}
