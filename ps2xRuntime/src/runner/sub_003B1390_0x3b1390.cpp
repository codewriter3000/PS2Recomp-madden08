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

// Function: sub_003B1390
// Address: 0x3b1390 - 0x3b13b0
void sub_003B1390_0x3b1390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1390_0x3b1390");
#endif

    switch (ctx->pc) {
        case 0x3b13a0u: goto label_3b13a0;
        default: break;
    }

    ctx->pc = 0x3b1390u;

    // 0x3b1390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1398: 0xc0eca3a  jal         func_3B28E8
    ctx->pc = 0x3B1398u;
    SET_GPR_U32(ctx, 31, 0x3B13A0u);
    ctx->pc = 0x3B139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1398u;
    // 0x3b139c: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B28E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B28E8u, 0x3B1398u, 0x3B13A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B13A0u;
label_3b13a0:
    // 0x3b13a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b13a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b13a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B13A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B13A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13A4u;
        // 0x3b13a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B13A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B13ACu;
    // 0x3b13ac: 0x0  nop
    ctx->pc = 0x3b13acu;
    // NOP
}
