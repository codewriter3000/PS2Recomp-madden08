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

// Function: FUN_00435aa8
// Address: 0x435aa8 - 0x435ac8
void FUN_00435aa8_0x435aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435aa8_0x435aa8");
#endif

    switch (ctx->pc) {
        case 0x435abcu: goto label_435abc;
        default: break;
    }

    ctx->pc = 0x435aa8u;

    // 0x435aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x435aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x435aac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435ab4: 0xc10d68e  jal         func_435A38
    ctx->pc = 0x435AB4u;
    SET_GPR_U32(ctx, 31, 0x435ABCu);
    ctx->pc = 0x435AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435AB4u;
    // 0x435ab8: 0xac4487c4  sw          $a0, -0x783C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936516), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435A38u, 0x435AB4u, 0x435ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435ABCu;
label_435abc:
    // 0x435abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x435AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435AC0u;
        // 0x435ac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435AC8u;
}
