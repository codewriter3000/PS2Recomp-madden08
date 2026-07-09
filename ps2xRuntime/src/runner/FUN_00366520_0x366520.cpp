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

// Function: FUN_00366520
// Address: 0x366520 - 0x36655c
void FUN_00366520_0x366520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00366520_0x366520");
#endif

    switch (ctx->pc) {
        case 0x366544u: goto label_366544;
        case 0x36654cu: goto label_36654c;
        default: break;
    }

    ctx->pc = 0x366520u;

    // 0x366520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x366524: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x366528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36652c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36652cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x366530: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366534: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x366538: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x36653c: 0xc0fa544  jal         func_3E9510
    ctx->pc = 0x36653Cu;
    SET_GPR_U32(ctx, 31, 0x366544u);
    ctx->pc = 0x366540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36653Cu;
    // 0x366540: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x36653Cu, 0x366544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366544u;
label_366544:
    // 0x366544: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x366544u;
    SET_GPR_U32(ctx, 31, 0x36654Cu);
    ctx->pc = 0x366548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366544u;
    // 0x366548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366544u, 0x36654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36654Cu;
label_36654c:
    // 0x36654c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36654cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366554: 0x3e00008  jr          $ra
    ctx->pc = 0x366554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366554u;
        // 0x366558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36655Cu;
}
