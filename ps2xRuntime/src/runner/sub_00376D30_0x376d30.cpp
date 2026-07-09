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

// Function: sub_00376D30
// Address: 0x376d30 - 0x376d68
void sub_00376D30_0x376d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376D30_0x376d30");
#endif

    switch (ctx->pc) {
        case 0x376d44u: goto label_376d44;
        default: break;
    }

    ctx->pc = 0x376d30u;

    // 0x376d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x376d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x376d34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x376d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x376d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376d3c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x376D3Cu;
    SET_GPR_U32(ctx, 31, 0x376D44u);
    ctx->pc = 0x376D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376D3Cu;
    // 0x376d40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x376D3Cu, 0x376D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376D44u;
label_376d44:
    // 0x376d44: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x376d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x376d48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376d48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376d4c: 0x2463d128  addiu       $v1, $v1, -0x2ED8
    ctx->pc = 0x376d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955304));
    // 0x376d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376d54: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x376d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x376d58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x376d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x376D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376D5Cu;
        // 0x376d60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376D64u;
    // 0x376d64: 0x0  nop
    ctx->pc = 0x376d64u;
    // NOP
}
