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

// Function: sub_00260660
// Address: 0x260660 - 0x2606a0
void sub_00260660_0x260660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260660_0x260660");
#endif

    switch (ctx->pc) {
        case 0x260674u: goto label_260674;
        case 0x26068cu: goto label_26068c;
        default: break;
    }

    ctx->pc = 0x260660u;

    // 0x260660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x260664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x260664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x260668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26066c: 0xc09aa9c  jal         func_26AA70
    ctx->pc = 0x26066Cu;
    SET_GPR_U32(ctx, 31, 0x260674u);
    ctx->pc = 0x260670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26066Cu;
    // 0x260670: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA70u, 0x26066Cu, 0x260674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260674u;
label_260674:
    // 0x260674: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x260674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260678: 0x9388eb8a  lbu         $t0, -0x1476($gp)
    ctx->pc = 0x260678u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962058)));
    // 0x26067c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26067cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260680: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x260680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x260684: 0xc09aad8  jal         func_26AB60
    ctx->pc = 0x260684u;
    SET_GPR_U32(ctx, 31, 0x26068Cu);
    ctx->pc = 0x260688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260684u;
    // 0x260688: 0x24a70008  addiu       $a3, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AB60u, 0x260684u, 0x26068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26068Cu;
label_26068c:
    // 0x26068c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26068cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260694: 0x3e00008  jr          $ra
    ctx->pc = 0x260694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260694u;
        // 0x260698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26069Cu;
    // 0x26069c: 0x0  nop
    ctx->pc = 0x26069cu;
    // NOP
}
