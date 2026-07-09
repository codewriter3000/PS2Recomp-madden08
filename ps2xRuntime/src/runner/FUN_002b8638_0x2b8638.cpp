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

// Function: FUN_002b8638
// Address: 0x2b8638 - 0x2b8670
void FUN_002b8638_0x2b8638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b8638_0x2b8638");
#endif

    switch (ctx->pc) {
        case 0x2b8658u: goto label_2b8658;
        default: break;
    }

    ctx->pc = 0x2b8638u;

    // 0x2b8638: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b8638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b863c: 0x8f870368  lw          $a3, 0x368($gp)
    ctx->pc = 0x2b863cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
    // 0x2b8640: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8644: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b8644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b8648: 0x24a53c40  addiu       $a1, $a1, 0x3C40
    ctx->pc = 0x2b8648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15424));
    // 0x2b864c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b864cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8650u;
    SET_GPR_U32(ctx, 31, 0x2B8658u);
    ctx->pc = 0x2B8654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8650u;
    // 0x2b8654: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8650u, 0x2B8658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8658u;
label_2b8658:
    // 0x2b8658: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b8658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b865c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b865cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8660: 0x3842007f  xori        $v0, $v0, 0x7F
    ctx->pc = 0x2b8660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)127);
    // 0x2b8664: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2b8664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b8668: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8668u;
        // 0x2b866c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8670u;
}
