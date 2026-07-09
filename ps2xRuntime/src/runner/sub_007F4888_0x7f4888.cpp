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

// Function: sub_007F4888
// Address: 0x7f4888 - 0x7f48c8
void sub_007F4888_0x7f4888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4888_0x7f4888");
#endif

    switch (ctx->pc) {
        case 0x7f48b8u: goto label_7f48b8;
        default: break;
    }

    ctx->pc = 0x7f4888u;

    // 0x7f4888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f4888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f488c: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7f488cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7f4890: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7f4890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7f4894: 0x25084308  addiu       $t0, $t0, 0x4308
    ctx->pc = 0x7f4894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17160));
    // 0x7f4898: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7f4898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7f489c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f489cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f48a0: 0x8f842008  lw          $a0, 0x2008($gp)
    ctx->pc = 0x7f48a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
    // 0x7f48a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f48a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f48a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f48a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f48ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f48acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f48b0: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7F48B0u;
    SET_GPR_U32(ctx, 31, 0x7F48B8u);
    ctx->pc = 0x7F48B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F48B0u;
    // 0x7f48b4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7F48B0u, 0x7F48B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F48B8u;
label_7f48b8:
    // 0x7f48b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f48b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f48bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F48BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F48BCu;
        // 0x7f48c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F48BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F48C4u;
    // 0x7f48c4: 0x0  nop
    ctx->pc = 0x7f48c4u;
    // NOP
}
