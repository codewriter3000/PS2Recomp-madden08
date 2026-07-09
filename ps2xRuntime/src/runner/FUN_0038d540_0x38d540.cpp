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

// Function: FUN_0038d540
// Address: 0x38d540 - 0x38d570
void FUN_0038d540_0x38d540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038d540_0x38d540");
#endif

    switch (ctx->pc) {
        case 0x38d564u: goto label_38d564;
        default: break;
    }

    ctx->pc = 0x38d540u;

    // 0x38d540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38d540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38d544: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x38d544u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x38d548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38d54c: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x38d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x38d550: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x38d550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x38d554: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x38d554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x38d558: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x38d558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x38d55c: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x38D55Cu;
    SET_GPR_U32(ctx, 31, 0x38D564u);
    ctx->pc = 0x38D560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D55Cu;
    // 0x38d560: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D55Cu, 0x38D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D564u;
label_38d564:
    // 0x38d564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38d568: 0x3e00008  jr          $ra
    ctx->pc = 0x38D568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D568u;
        // 0x38d56c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D570u;
}
