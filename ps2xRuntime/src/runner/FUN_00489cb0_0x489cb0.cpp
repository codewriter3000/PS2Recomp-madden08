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

// Function: FUN_00489cb0
// Address: 0x489cb0 - 0x489cdc
void FUN_00489cb0_0x489cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489cb0_0x489cb0");
#endif

    switch (ctx->pc) {
        case 0x489cc4u: goto label_489cc4;
        case 0x489cccu: goto label_489ccc;
        default: break;
    }

    ctx->pc = 0x489cb0u;

    // 0x489cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489cb4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x489cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489cbc: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x489CBCu;
    SET_GPR_U32(ctx, 31, 0x489CC4u);
    ctx->pc = 0x489CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489CBCu;
    // 0x489cc0: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x489CBCu, 0x489CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489CC4u;
label_489cc4:
    // 0x489cc4: 0xc165aea  jal         func_596BA8
    ctx->pc = 0x489CC4u;
    SET_GPR_U32(ctx, 31, 0x489CCCu);
    ctx->pc = 0x489CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489CC4u;
    // 0x489cc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BA8u, 0x489CC4u, 0x489CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489CCCu;
label_489ccc:
    // 0x489ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489cd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x489CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489CD4u;
        // 0x489cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489CDCu;
}
