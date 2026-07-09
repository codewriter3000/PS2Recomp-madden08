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

// Function: FUN_001ac4c8
// Address: 0x1ac4c8 - 0x1ac500
void FUN_001ac4c8_0x1ac4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ac4c8_0x1ac4c8");
#endif

    switch (ctx->pc) {
        case 0x1ac4e4u: goto label_1ac4e4;
        case 0x1ac4f4u: goto label_1ac4f4;
        default: break;
    }

    ctx->pc = 0x1ac4c8u;

    // 0x1ac4c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ac4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ac4cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1ac4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1ac4d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac4d4: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1ac4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1ac4d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ac4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ac4dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC4DCu;
    SET_GPR_U32(ctx, 31, 0x1AC4E4u);
    ctx->pc = 0x1AC4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC4DCu;
    // 0x1ac4e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC4DCu, 0x1AC4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC4E4u;
label_1ac4e4:
    // 0x1ac4e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC4E4u;
    {
        const bool branch_taken_0x1ac4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4E4u;
        // 0x1ac4e8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac4e4) {
            ctx->pc = 0x1AC4F8u;
            goto label_1ac4f8;
        }
    }
    ctx->pc = 0x1AC4ECu;
    // 0x1ac4ec: 0xc083188  jal         func_20C620
    ctx->pc = 0x1AC4ECu;
    SET_GPR_U32(ctx, 31, 0x1AC4F4u);
    ctx->pc = 0x20C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C620u, 0x1AC4ECu, 0x1AC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC4F4u;
label_1ac4f4:
    // 0x1ac4f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ac4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ac4f8:
    // 0x1ac4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4F8u;
        // 0x1ac4fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC500u;
}
