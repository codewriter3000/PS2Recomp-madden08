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

// Function: sub_002355F8
// Address: 0x2355f8 - 0x235630
void sub_002355F8_0x2355f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002355F8_0x2355f8");
#endif

    switch (ctx->pc) {
        case 0x235620u: goto label_235620;
        default: break;
    }

    ctx->pc = 0x2355f8u;

    // 0x2355f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2355f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2355fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2355fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235600: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x235600u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x235604: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x235604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23560c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23560cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235610: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x235610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x235614: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x235614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x235618: 0xc11bfea  jal         func_46FFA8
    ctx->pc = 0x235618u;
    SET_GPR_U32(ctx, 31, 0x235620u);
    ctx->pc = 0x23561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235618u;
    // 0x23561c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FFA8u, 0x235618u, 0x235620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235620u;
label_235620:
    // 0x235620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235624: 0x3e00008  jr          $ra
    ctx->pc = 0x235624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235624u;
        // 0x235628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23562Cu;
    // 0x23562c: 0x0  nop
    ctx->pc = 0x23562cu;
    // NOP
}
