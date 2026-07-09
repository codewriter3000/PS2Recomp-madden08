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

// Function: sub_0076B9F0
// Address: 0x76b9f0 - 0x76ba28
void sub_0076B9F0_0x76b9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B9F0_0x76b9f0");
#endif

    switch (ctx->pc) {
        case 0x76ba08u: goto label_76ba08;
        default: break;
    }

    ctx->pc = 0x76b9f0u;

    // 0x76b9f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76b9f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76b9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76b9f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76b9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76b9fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76b9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ba00: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x76BA00u;
    SET_GPR_U32(ctx, 31, 0x76BA08u);
    ctx->pc = 0x76BA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BA00u;
    // 0x76ba04: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x76BA00u, 0x76BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BA08u;
label_76ba08:
    // 0x76ba08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76ba0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76ba0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76ba10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x76ba10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x76ba14: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x76ba14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x76ba18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76ba18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76ba1c: 0x3e00008  jr          $ra
    ctx->pc = 0x76BA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BA1Cu;
        // 0x76ba20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76BA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76BA24u;
    // 0x76ba24: 0x0  nop
    ctx->pc = 0x76ba24u;
    // NOP
}
