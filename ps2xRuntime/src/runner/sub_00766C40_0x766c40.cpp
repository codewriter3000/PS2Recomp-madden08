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

// Function: sub_00766C40
// Address: 0x766c40 - 0x766ca0
void sub_00766C40_0x766c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00766C40_0x766c40");
#endif

    switch (ctx->pc) {
        case 0x766c68u: goto label_766c68;
        case 0x766c74u: goto label_766c74;
        default: break;
    }

    ctx->pc = 0x766c40u;

    // 0x766c40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x766c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x766c44: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x766c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x766c48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x766c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x766c4c: 0x2442b8f8  addiu       $v0, $v0, -0x4708
    ctx->pc = 0x766c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949112));
    // 0x766c50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x766c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x766c54: 0x24500150  addiu       $s0, $v0, 0x150
    ctx->pc = 0x766c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x766c58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x766c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x766c5c: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x766c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x766c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766c64: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x766c64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_766c68:
    // 0x766c68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766c6c: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x766C6Cu;
    SET_GPR_U32(ctx, 31, 0x766C74u);
    ctx->pc = 0x766C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766C6Cu;
    // 0x766c70: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x766C6Cu, 0x766C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766C74u;
label_766c74:
    // 0x766c74: 0x0  nop
    ctx->pc = 0x766c74u;
    // NOP
    // 0x766c78: 0x0  nop
    ctx->pc = 0x766c78u;
    // NOP
    // 0x766c7c: 0x1632fffa  bne         $s1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x766C7Cu;
    {
        const bool branch_taken_0x766c7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x766C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766C7Cu;
        // 0x766c80: 0x2610ffd0  addiu       $s0, $s0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766c7c) {
            ctx->pc = 0x766C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766c68;
        }
    }
    ctx->pc = 0x766C84u;
    // 0x766c84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x766c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x766c88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x766c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x766c8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x766c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766c94: 0x3e00008  jr          $ra
    ctx->pc = 0x766C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766C94u;
        // 0x766c98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766C9Cu;
    // 0x766c9c: 0x0  nop
    ctx->pc = 0x766c9cu;
    // NOP
}
