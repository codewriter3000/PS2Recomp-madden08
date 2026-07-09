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

// Function: FUN_00485998
// Address: 0x485998 - 0x4859d0
void FUN_00485998_0x485998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485998_0x485998");
#endif

    switch (ctx->pc) {
        case 0x4859a8u: goto label_4859a8;
        case 0x4859b4u: goto label_4859b4;
        case 0x4859c0u: goto label_4859c0;
        default: break;
    }

    ctx->pc = 0x485998u;

    // 0x485998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48599c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4859a0: 0xc11b372  jal         func_46CDC8
    ctx->pc = 0x4859A0u;
    SET_GPR_U32(ctx, 31, 0x4859A8u);
    ctx->pc = 0x46CDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CDC8u, 0x4859A0u, 0x4859A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859A8u;
label_4859a8:
    // 0x4859a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4859a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4859ac: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4859ACu;
    SET_GPR_U32(ctx, 31, 0x4859B4u);
    ctx->pc = 0x4859B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4859ACu;
    // 0x4859b0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4859ACu, 0x4859B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859B4u;
label_4859b4:
    // 0x4859b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4859b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4859b8: 0xc11b29a  jal         func_46CA68
    ctx->pc = 0x4859B8u;
    SET_GPR_U32(ctx, 31, 0x4859C0u);
    ctx->pc = 0x4859BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4859B8u;
    // 0x4859bc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CA68u, 0x4859B8u, 0x4859C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4859C0u;
label_4859c0:
    // 0x4859c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4859c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4859c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4859c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4859c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4859C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4859CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4859C8u;
        // 0x4859cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4859C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4859D0u;
}
