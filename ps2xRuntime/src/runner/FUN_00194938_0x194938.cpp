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

// Function: FUN_00194938
// Address: 0x194938 - 0x194978
void FUN_00194938_0x194938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194938_0x194938");
#endif

    switch (ctx->pc) {
        case 0x194950u: goto label_194950;
        default: break;
    }

    ctx->pc = 0x194938u;

    // 0x194938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19493c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x194940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x194940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194948: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194948u;
    SET_GPR_U32(ctx, 31, 0x194950u);
    ctx->pc = 0x19494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194948u;
    // 0x19494c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194948u, 0x194950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194950u;
label_194950:
    // 0x194950: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x194950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194958: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x194958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x19495c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19495cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194960: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x194960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x194964: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194968: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194968u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19496c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19496cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194970: 0x3e00008  jr          $ra
    ctx->pc = 0x194970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194970u;
        // 0x194974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194978u;
}
