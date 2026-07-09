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

// Function: FUN_0038e660
// Address: 0x38e660 - 0x38e688
void FUN_0038e660_0x38e660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e660_0x38e660");
#endif

    switch (ctx->pc) {
        case 0x38e67cu: goto label_38e67c;
        default: break;
    }

    ctx->pc = 0x38e660u;

    // 0x38e660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38e664: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38e668: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e668u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38e66c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38e670: 0x24a50e50  addiu       $a1, $a1, 0xE50
    ctx->pc = 0x38e670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3664));
    // 0x38e674: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38E674u;
    SET_GPR_U32(ctx, 31, 0x38E67Cu);
    ctx->pc = 0x38E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E674u;
    // 0x38e678: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E674u, 0x38E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E67Cu;
label_38e67c:
    // 0x38e67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e680: 0x3e00008  jr          $ra
    ctx->pc = 0x38E680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E680u;
        // 0x38e684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E688u;
}
