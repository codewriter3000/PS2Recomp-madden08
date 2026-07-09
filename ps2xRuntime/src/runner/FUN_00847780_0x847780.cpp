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

// Function: FUN_00847780
// Address: 0x847780 - 0x8477bc
void FUN_00847780_0x847780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00847780_0x847780");
#endif

    switch (ctx->pc) {
        case 0x84779cu: goto label_84779c;
        default: break;
    }

    ctx->pc = 0x847780u;

    // 0x847780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x847780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x847784: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x847784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x847788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x847788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x84778c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x84778cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x847790: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x847790u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x847794: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x847794u;
    SET_GPR_U32(ctx, 31, 0x84779Cu);
    ctx->pc = 0x847798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847794u;
    // 0x847798: 0x8c64fce0  lw          $a0, -0x320($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x847794u, 0x84779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84779Cu;
label_84779c:
    // 0x84779c: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x84779Cu;
    {
        const bool branch_taken_0x84779c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x8477A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84779Cu;
        // 0x8477a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84779c) {
            ctx->pc = 0x8477B4u;
            goto label_8477b4;
        }
    }
    ctx->pc = 0x8477A4u;
    // 0x8477a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x8477a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x8477a8: 0x24845198  addiu       $a0, $a0, 0x5198
    ctx->pc = 0x8477a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20888));
    // 0x8477ac: 0x81eb5f6  j           func_7AD7D8
    ctx->pc = 0x8477ACu;
    ctx->pc = 0x8477B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8477ACu;
    // 0x8477b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    FUN_007ad7d8_0x7ad7d8(rdram, ctx, runtime); return;
    ctx->pc = 0x8477B4u;
label_8477b4:
    // 0x8477b4: 0x3e00008  jr          $ra
    ctx->pc = 0x8477B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8477B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8477B4u;
        // 0x8477b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8477B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8477BCu;
}
