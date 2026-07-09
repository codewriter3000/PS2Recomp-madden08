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

// Function: FUN_0034f3d0
// Address: 0x34f3d0 - 0x34f400
void FUN_0034f3d0_0x34f3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034f3d0_0x34f3d0");
#endif

    switch (ctx->pc) {
        case 0x34f3e4u: goto label_34f3e4;
        default: break;
    }

    ctx->pc = 0x34f3d0u;

    // 0x34f3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34f3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x34f3d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34f3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x34f3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34f3dc: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x34F3DCu;
    SET_GPR_U32(ctx, 31, 0x34F3E4u);
    ctx->pc = 0x34F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F3DCu;
    // 0x34f3e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F3DCu, 0x34F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F3E4u;
label_34f3e4:
    // 0x34f3e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34f3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f3ec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x34f3ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x34f3f0: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x34f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x34f3f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34f3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34f3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x34F3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3F8u;
        // 0x34f3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F400u;
}
