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

// Function: FUN_003bbb18
// Address: 0x3bbb18 - 0x3bbb60
void FUN_003bbb18_0x3bbb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbb18_0x3bbb18");
#endif

    switch (ctx->pc) {
        case 0x3bbb34u: goto label_3bbb34;
        case 0x3bbb50u: goto label_3bbb50;
        default: break;
    }

    ctx->pc = 0x3bbb18u;

    // 0x3bbb18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bbb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bbb1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbb20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bbb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bbb24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbb28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbb2c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BBB2Cu;
    SET_GPR_U32(ctx, 31, 0x3BBB34u);
    ctx->pc = 0x3BBB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBB2Cu;
    // 0x3bbb30: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBB2Cu, 0x3BBB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB34u;
label_3bbb34:
    // 0x3bbb34: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbb34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bbb38: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbb38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bbb3c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3bbb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x3bbb40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bbb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbb44: 0x24a59318  addiu       $a1, $a1, -0x6CE8
    ctx->pc = 0x3bbb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939416));
    // 0x3bbb48: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BBB48u;
    SET_GPR_U32(ctx, 31, 0x3BBB50u);
    ctx->pc = 0x3BBB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBB48u;
    // 0x3bbb4c: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBB48u, 0x3BBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB50u;
label_3bbb50:
    // 0x3bbb50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bbb50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bbb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbb58: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB58u;
        // 0x3bbb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBB60u;
}
