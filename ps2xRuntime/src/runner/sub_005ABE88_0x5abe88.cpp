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

// Function: sub_005ABE88
// Address: 0x5abe88 - 0x5abeb8
void sub_005ABE88_0x5abe88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ABE88_0x5abe88");
#endif

    switch (ctx->pc) {
        case 0x5abe9cu: goto label_5abe9c;
        default: break;
    }

    ctx->pc = 0x5abe88u;

    // 0x5abe88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5abe88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5abe8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5abe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5abe90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5abe90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5abe94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ABE94u;
    SET_GPR_U32(ctx, 31, 0x5ABE9Cu);
    ctx->pc = 0x5ABE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABE94u;
    // 0x5abe98: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ABE94u, 0x5ABE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABE9Cu;
label_5abe9c:
    // 0x5abe9c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x5abe9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5abea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5abea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5abea4: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x5abea4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5abea8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5abea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5abeac: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABEACu;
        // 0x5abeb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABEB4u;
    // 0x5abeb4: 0x0  nop
    ctx->pc = 0x5abeb4u;
    // NOP
}
