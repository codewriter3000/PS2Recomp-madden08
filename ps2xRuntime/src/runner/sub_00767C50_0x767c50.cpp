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

// Function: sub_00767C50
// Address: 0x767c50 - 0x767c90
void sub_00767C50_0x767c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00767C50_0x767c50");
#endif

    switch (ctx->pc) {
        case 0x767c6cu: goto label_767c6c;
        case 0x767c74u: goto label_767c74;
        case 0x767c7cu: goto label_767c7c;
        default: break;
    }

    ctx->pc = 0x767c50u;

    // 0x767c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x767c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x767c54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x767c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x767c58: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x767c58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x767c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767c60: 0x2610c080  addiu       $s0, $s0, -0x3F80
    ctx->pc = 0x767c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951040));
    // 0x767c64: 0xc1d9eac  jal         func_767AB0
    ctx->pc = 0x767C64u;
    SET_GPR_U32(ctx, 31, 0x767C6Cu);
    ctx->pc = 0x767C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767C64u;
    // 0x767c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x767AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767AB0u, 0x767C64u, 0x767C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767C6Cu;
label_767c6c:
    // 0x767c6c: 0xc1d9ece  jal         func_767B38
    ctx->pc = 0x767C6Cu;
    SET_GPR_U32(ctx, 31, 0x767C74u);
    ctx->pc = 0x767C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767C6Cu;
    // 0x767c70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x767B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767B38u, 0x767C6Cu, 0x767C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767C74u;
label_767c74:
    // 0x767c74: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x767C74u;
    SET_GPR_U32(ctx, 31, 0x767C7Cu);
    ctx->pc = 0x767C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767C74u;
    // 0x767c78: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x767C74u, 0x767C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767C7Cu;
label_767c7c:
    // 0x767c7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x767c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x767c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767c84: 0x3e00008  jr          $ra
    ctx->pc = 0x767C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767C84u;
        // 0x767c88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767C8Cu;
    // 0x767c8c: 0x0  nop
    ctx->pc = 0x767c8cu;
    // NOP
}
