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

// Function: FUN_0024a128
// Address: 0x24a128 - 0x24a168
void FUN_0024a128_0x24a128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a128_0x24a128");
#endif

    switch (ctx->pc) {
        case 0x24a150u: goto label_24a150;
        default: break;
    }

    ctx->pc = 0x24a128u;

    // 0x24a128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a12c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24a12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24a130: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24a130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24a134: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24a134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a138: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24a138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24a13c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a13cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a140: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a140u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a144: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x24a144u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a148: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x24A148u;
    SET_GPR_U32(ctx, 31, 0x24A150u);
    ctx->pc = 0x24A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A148u;
    // 0x24a14c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x24A148u, 0x24A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A150u;
label_24a150:
    // 0x24a150: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24a150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a154: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a158: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x24a158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x24a15c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x24a15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x24a160: 0x3e00008  jr          $ra
    ctx->pc = 0x24A160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A160u;
        // 0x24a164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A168u;
}
