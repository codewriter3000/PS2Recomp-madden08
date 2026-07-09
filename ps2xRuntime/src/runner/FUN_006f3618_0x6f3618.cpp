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

// Function: FUN_006f3618
// Address: 0x6f3618 - 0x6f3650
void FUN_006f3618_0x6f3618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f3618_0x6f3618");
#endif

    switch (ctx->pc) {
        case 0x6f3640u: goto label_6f3640;
        default: break;
    }

    ctx->pc = 0x6f3618u;

    // 0x6f3618: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6f3618u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f361c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f361cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f3620: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f3620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3624: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f3624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f3628: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f3628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f362c: 0x24a512a8  addiu       $a1, $a1, 0x12A8
    ctx->pc = 0x6f362cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4776));
    // 0x6f3630: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f3630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f3634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3638u;
    SET_GPR_U32(ctx, 31, 0x6F3640u);
    ctx->pc = 0x6F363Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3638u;
    // 0x6f363c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3638u, 0x6F3640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3640u;
label_6f3640:
    // 0x6f3640: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f3640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3644: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f3644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3648: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3648u;
        // 0x6f364c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3650u;
}
