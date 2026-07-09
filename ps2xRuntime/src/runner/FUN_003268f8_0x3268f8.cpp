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

// Function: FUN_003268f8
// Address: 0x3268f8 - 0x326918
void FUN_003268f8_0x3268f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003268f8_0x3268f8");
#endif

    switch (ctx->pc) {
        case 0x32690cu: goto label_32690c;
        default: break;
    }

    ctx->pc = 0x3268f8u;

    // 0x3268f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3268f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3268fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3268fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326904: 0xc0c9a0e  jal         func_326838
    ctx->pc = 0x326904u;
    SET_GPR_U32(ctx, 31, 0x32690Cu);
    ctx->pc = 0x326908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326904u;
    // 0x326908: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x326838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326838u, 0x326904u, 0x32690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32690Cu;
label_32690c:
    // 0x32690c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326910: 0x3e00008  jr          $ra
    ctx->pc = 0x326910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326910u;
        // 0x326914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326918u;
}
