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

// Function: sub_006C5880
// Address: 0x6c5880 - 0x6c58b0
void sub_006C5880_0x6c5880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C5880_0x6c5880");
#endif

    switch (ctx->pc) {
        case 0x6c5890u: goto label_6c5890;
        default: break;
    }

    ctx->pc = 0x6c5880u;

    // 0x6c5880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c5880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c5884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c5884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c5888: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6C5888u;
    SET_GPR_U32(ctx, 31, 0x6C5890u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6C5888u, 0x6C5890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5890u;
label_6c5890:
    // 0x6c5890: 0x9783bc5c  lhu         $v1, -0x43A4($gp)
    ctx->pc = 0x6c5890u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949980)));
    // 0x6c5894: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6c5894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c5898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c589c: 0x38637fff  xori        $v1, $v1, 0x7FFF
    ctx->pc = 0x6c589cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32767);
    // 0x6c58a0: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x6c58a0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6c58a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C58A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C58A4u;
        // 0x6c58a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C58A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C58ACu;
    // 0x6c58ac: 0x0  nop
    ctx->pc = 0x6c58acu;
    // NOP
}
