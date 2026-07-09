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

// Function: FUN_00489bf8
// Address: 0x489bf8 - 0x489c24
void FUN_00489bf8_0x489bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489bf8_0x489bf8");
#endif

    switch (ctx->pc) {
        case 0x489c0cu: goto label_489c0c;
        case 0x489c14u: goto label_489c14;
        default: break;
    }

    ctx->pc = 0x489bf8u;

    // 0x489bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489bfc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489c04: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489C04u;
    SET_GPR_U32(ctx, 31, 0x489C0Cu);
    ctx->pc = 0x489C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C04u;
    // 0x489c08: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489C04u, 0x489C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C0Cu;
label_489c0c:
    // 0x489c0c: 0xc124c7a  jal         func_4931E8
    ctx->pc = 0x489C0Cu;
    SET_GPR_U32(ctx, 31, 0x489C14u);
    ctx->pc = 0x489C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C0Cu;
    // 0x489c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4931E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4931E8u, 0x489C0Cu, 0x489C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C14u;
label_489c14:
    // 0x489c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x489C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489C1Cu;
        // 0x489c20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489C24u;
}
