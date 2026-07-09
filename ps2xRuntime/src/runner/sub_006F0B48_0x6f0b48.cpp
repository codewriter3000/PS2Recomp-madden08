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

// Function: sub_006F0B48
// Address: 0x6f0b48 - 0x6f0b80
void sub_006F0B48_0x6f0b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F0B48_0x6f0b48");
#endif

    switch (ctx->pc) {
        case 0x6f0b64u: goto label_6f0b64;
        case 0x6f0b6cu: goto label_6f0b6c;
        default: break;
    }

    ctx->pc = 0x6f0b48u;

    // 0x6f0b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f0b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f0b4c: 0xa380c723  sb          $zero, -0x38DD($gp)
    ctx->pc = 0x6f0b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952739), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f0b50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f0b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f0b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f0b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f0b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f0b5c: 0xc1bc28c  jal         func_6F0A30
    ctx->pc = 0x6F0B5Cu;
    SET_GPR_U32(ctx, 31, 0x6F0B64u);
    ctx->pc = 0x6F0B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0B5Cu;
    // 0x6f0b60: 0xa380c724  sb          $zero, -0x38DC($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952740), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0A30u, 0x6F0B5Cu, 0x6F0B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0B64u;
label_6f0b64:
    // 0x6f0b64: 0xc1bc1e4  jal         func_6F0790
    ctx->pc = 0x6F0B64u;
    SET_GPR_U32(ctx, 31, 0x6F0B6Cu);
    ctx->pc = 0x6F0B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0B64u;
    // 0x6f0b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0790u, 0x6F0B64u, 0x6F0B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0B6Cu;
label_6f0b6c:
    // 0x6f0b6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f0b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f0b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f0b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f0b74: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F0B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0B74u;
        // 0x6f0b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F0B7Cu;
    // 0x6f0b7c: 0x0  nop
    ctx->pc = 0x6f0b7cu;
    // NOP
}
