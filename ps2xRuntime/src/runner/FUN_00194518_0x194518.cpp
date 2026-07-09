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

// Function: FUN_00194518
// Address: 0x194518 - 0x194558
void FUN_00194518_0x194518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194518_0x194518");
#endif

    switch (ctx->pc) {
        case 0x194530u: goto label_194530;
        default: break;
    }

    ctx->pc = 0x194518u;

    // 0x194518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19451c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x19451cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x194520: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x194520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194528: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194528u;
    SET_GPR_U32(ctx, 31, 0x194530u);
    ctx->pc = 0x19452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194528u;
    // 0x19452c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194528u, 0x194530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194530u;
label_194530:
    // 0x194530: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x194530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194538: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x194538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19453c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19453cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194540: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x194540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x194544: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194548: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194548u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19454c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19454cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194550: 0x3e00008  jr          $ra
    ctx->pc = 0x194550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194550u;
        // 0x194554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194558u;
}
