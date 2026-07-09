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

// Function: sub_002B0428
// Address: 0x2b0428 - 0x2b0468
void sub_002B0428_0x2b0428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0428_0x2b0428");
#endif

    switch (ctx->pc) {
        case 0x2b0438u: goto label_2b0438;
        case 0x2b0450u: goto label_2b0450;
        default: break;
    }

    ctx->pc = 0x2b0428u;

    // 0x2b0428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b0428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b042c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b042cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b0430: 0xc0abfea  jal         func_2AFFA8
    ctx->pc = 0x2B0430u;
    SET_GPR_U32(ctx, 31, 0x2B0438u);
    ctx->pc = 0x2B0434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0430u;
    // 0x2b0434: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFA8u, 0x2B0430u, 0x2B0438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0438u;
label_2b0438:
    // 0x2b0438: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b043c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b043cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0440: 0x24a50f30  addiu       $a1, $a1, 0xF30
    ctx->pc = 0x2b0440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3888));
    // 0x2b0444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0448: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0448u;
    SET_GPR_U32(ctx, 31, 0x2B0450u);
    ctx->pc = 0x2B044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0448u;
    // 0x2b044c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0448u, 0x2B0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0450u;
label_2b0450:
    // 0x2b0450: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b0450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b0454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0458: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2b0458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b045c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B045Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B045Cu;
        // 0x2b0460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B045Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0464u;
    // 0x2b0464: 0x0  nop
    ctx->pc = 0x2b0464u;
    // NOP
}
