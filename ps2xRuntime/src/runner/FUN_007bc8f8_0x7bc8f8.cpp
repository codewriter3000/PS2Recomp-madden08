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

// Function: FUN_007bc8f8
// Address: 0x7bc8f8 - 0x7bc928
void FUN_007bc8f8_0x7bc8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc8f8_0x7bc8f8");
#endif

    switch (ctx->pc) {
        case 0x7bc91cu: goto label_7bc91c;
        default: break;
    }

    ctx->pc = 0x7bc8f8u;

    // 0x7bc8f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bc8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bc8fc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bc8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bc900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bc900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bc904: 0x244279f0  addiu       $v0, $v0, 0x79F0
    ctx->pc = 0x7bc904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31216));
    // 0x7bc908: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x7bc908u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7bc90c: 0x8c470024  lw          $a3, 0x24($v0)
    ctx->pc = 0x7bc90cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x957A14u));
    // 0x7bc910: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x7bc910u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x957A0Cu));
    // 0x7bc914: 0xc1ef7c8  jal         func_7BDF20
    ctx->pc = 0x7BC914u;
    SET_GPR_U32(ctx, 31, 0x7BC91Cu);
    ctx->pc = 0x7BC918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC914u;
    // 0x7bc918: 0x8c460020  lw          $a2, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDF20u, 0x7BC914u, 0x7BC91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC91Cu;
label_7bc91c:
    // 0x7bc91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc920: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC920u;
        // 0x7bc924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC928u;
}
