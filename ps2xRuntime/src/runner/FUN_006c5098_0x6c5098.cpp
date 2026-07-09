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

// Function: FUN_006c5098
// Address: 0x6c5098 - 0x6c50c8
void FUN_006c5098_0x6c5098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5098_0x6c5098");
#endif

    switch (ctx->pc) {
        case 0x6c50b8u: goto label_6c50b8;
        default: break;
    }

    ctx->pc = 0x6c5098u;

    // 0x6c5098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c5098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c509c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c509cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c50a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c50a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c50a4: 0x24a56458  addiu       $a1, $a1, 0x6458
    ctx->pc = 0x6c50a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25688));
    // 0x6c50a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6c50a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6c50ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c50acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c50b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C50B0u;
    SET_GPR_U32(ctx, 31, 0x6C50B8u);
    ctx->pc = 0x6C50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C50B0u;
    // 0x6c50b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C50B0u, 0x6C50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C50B8u;
label_6c50b8:
    // 0x6c50b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c50bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c50bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c50c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C50C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C50C0u;
        // 0x6c50c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C50C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C50C8u;
}
