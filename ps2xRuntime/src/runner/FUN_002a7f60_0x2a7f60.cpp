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

// Function: FUN_002a7f60
// Address: 0x2a7f60 - 0x2a7fb0
void FUN_002a7f60_0x2a7f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a7f60_0x2a7f60");
#endif

    switch (ctx->pc) {
        case 0x2a7f80u: goto label_2a7f80;
        default: break;
    }

    ctx->pc = 0x2a7f60u;

    // 0x2a7f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a7f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a7f64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a7f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a7f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a7f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a7f6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a7f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7f70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a7f70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a7f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7f78: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7F78u;
    SET_GPR_U32(ctx, 31, 0x2A7F80u);
    ctx->pc = 0x2A7F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7F78u;
    // 0x2a7f7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7F78u, 0x2A7F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7F80u;
label_2a7f80:
    // 0x2a7f80: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a7f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a7f84: 0x8f83ff94  lw          $v1, -0x6C($gp)
    ctx->pc = 0x2a7f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967188)));
    // 0x2a7f88: 0x2442ea28  addiu       $v0, $v0, -0x15D8
    ctx->pc = 0x2a7f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961704));
    // 0x2a7f8c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2a7f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2a7f90: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2a7f90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2a7f94: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2a7f94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x2a7f98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2a7f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a7f9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a7f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a7fa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a7fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7FA8u;
        // 0x2a7fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7FB0u;
}
