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

// Function: FUN_00484590
// Address: 0x484590 - 0x4845bc
void FUN_00484590_0x484590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484590_0x484590");
#endif

    switch (ctx->pc) {
        case 0x4845a4u: goto label_4845a4;
        case 0x4845acu: goto label_4845ac;
        default: break;
    }

    ctx->pc = 0x484590u;

    // 0x484590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484594: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x484594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x484598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48459c: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x48459Cu;
    SET_GPR_U32(ctx, 31, 0x4845A4u);
    ctx->pc = 0x4845A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48459Cu;
    // 0x4845a0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x48459Cu, 0x4845A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4845A4u;
label_4845a4:
    // 0x4845a4: 0xc14aeee  jal         func_52BBB8
    ctx->pc = 0x4845A4u;
    SET_GPR_U32(ctx, 31, 0x4845ACu);
    ctx->pc = 0x4845A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4845A4u;
    // 0x4845a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BBB8u, 0x4845A4u, 0x4845ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4845ACu;
label_4845ac:
    // 0x4845ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4845acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4845b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4845b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4845b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4845B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4845B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4845B4u;
        // 0x4845b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4845B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4845BCu;
}
