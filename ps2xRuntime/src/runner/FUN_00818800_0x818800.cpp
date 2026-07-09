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

// Function: FUN_00818800
// Address: 0x818800 - 0x818820
void FUN_00818800_0x818800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818800_0x818800");
#endif

    switch (ctx->pc) {
        case 0x818814u: goto label_818814;
        default: break;
    }

    ctx->pc = 0x818800u;

    // 0x818800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x818800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x818804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818808: 0xa4850054  sh          $a1, 0x54($a0)
    ctx->pc = 0x818808u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 84), (uint16_t)GPR_U32(ctx, 5));
    // 0x81880c: 0xc205f24  jal         func_817C90
    ctx->pc = 0x81880Cu;
    SET_GPR_U32(ctx, 31, 0x818814u);
    ctx->pc = 0x818810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81880Cu;
    // 0x818810: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x81880Cu, 0x818814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818814u;
label_818814:
    // 0x818814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818818: 0x3e00008  jr          $ra
    ctx->pc = 0x818818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818818u;
        // 0x81881c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818820u;
}
