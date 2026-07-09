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

// Function: FUN_0046f658
// Address: 0x46f658 - 0x46f690
void FUN_0046f658_0x46f658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f658_0x46f658");
#endif

    switch (ctx->pc) {
        case 0x46f680u: goto label_46f680;
        default: break;
    }

    ctx->pc = 0x46f658u;

    // 0x46f658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46f658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46f65c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x46f65cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f660: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x46f660u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f664: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46f664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46f668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46f668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46f66c: 0x244553f8  addiu       $a1, $v0, 0x53F8
    ctx->pc = 0x46f66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21496));
    // 0x46f670: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x46f670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x46f674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46f674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f678: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46F678u;
    SET_GPR_U32(ctx, 31, 0x46F680u);
    ctx->pc = 0x46F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F678u;
    // 0x46f67c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46F678u, 0x46F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F680u;
label_46f680:
    // 0x46f680: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46f680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f684: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46f684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f688: 0x3e00008  jr          $ra
    ctx->pc = 0x46F688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F688u;
        // 0x46f68c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F690u;
}
