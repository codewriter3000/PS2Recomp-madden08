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

// Function: FUN_0046f868
// Address: 0x46f868 - 0x46f8a0
void FUN_0046f868_0x46f868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f868_0x46f868");
#endif

    switch (ctx->pc) {
        case 0x46f890u: goto label_46f890;
        default: break;
    }

    ctx->pc = 0x46f868u;

    // 0x46f868: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x46f868u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f86c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46f86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46f870: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46f870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f874: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46f874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46f878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46f878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46f87c: 0x24a554b8  addiu       $a1, $a1, 0x54B8
    ctx->pc = 0x46f87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21688));
    // 0x46f880: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x46f880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x46f884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46f884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46F888u;
    SET_GPR_U32(ctx, 31, 0x46F890u);
    ctx->pc = 0x46F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F888u;
    // 0x46f88c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46F888u, 0x46F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F890u;
label_46f890:
    // 0x46f890: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46f890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f894: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46f894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f898: 0x3e00008  jr          $ra
    ctx->pc = 0x46F898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F898u;
        // 0x46f89c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F8A0u;
}
