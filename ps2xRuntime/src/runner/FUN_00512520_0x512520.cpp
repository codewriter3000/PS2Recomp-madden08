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

// Function: FUN_00512520
// Address: 0x512520 - 0x512558
void FUN_00512520_0x512520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00512520_0x512520");
#endif

    switch (ctx->pc) {
        case 0x512538u: goto label_512538;
        case 0x512544u: goto label_512544;
        default: break;
    }

    ctx->pc = 0x512520u;

    // 0x512520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x512520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x512524: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x512524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x512528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51252c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51252cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512530: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x512530u;
    SET_GPR_U32(ctx, 31, 0x512538u);
    ctx->pc = 0x512534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512530u;
    // 0x512534: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x512530u, 0x512538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512538u;
label_512538:
    // 0x512538: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x512538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51253c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x51253Cu;
    SET_GPR_U32(ctx, 31, 0x512544u);
    ctx->pc = 0x512540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51253Cu;
    // 0x512540: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x51253Cu, 0x512544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512544u;
label_512544:
    // 0x512544: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x512544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x512548: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x512548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51254c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51254cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x512550: 0x3e00008  jr          $ra
    ctx->pc = 0x512550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512550u;
        // 0x512554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512558u;
}
