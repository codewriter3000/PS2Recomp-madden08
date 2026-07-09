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

// Function: FUN_00617a48
// Address: 0x617a48 - 0x617aa8
void FUN_00617a48_0x617a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617a48_0x617a48");
#endif

    switch (ctx->pc) {
        case 0x617a58u: goto label_617a58;
        case 0x617a70u: goto label_617a70;
        default: break;
    }

    ctx->pc = 0x617a48u;

    // 0x617a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x617a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x617a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617a50: 0xc16dc1e  jal         func_5B7078
    ctx->pc = 0x617A50u;
    SET_GPR_U32(ctx, 31, 0x617A58u);
    ctx->pc = 0x5B7078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7078u, 0x617A50u, 0x617A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617A58u;
label_617a58:
    // 0x617a58: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x617a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x617a5c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x617a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617a60: 0x24671698  addiu       $a3, $v1, 0x1698
    ctx->pc = 0x617a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 5784));
    // 0x617a64: 0x24450002  addiu       $a1, $v0, 0x2
    ctx->pc = 0x617a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x617a68: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x617a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x617a6c: 0x0  nop
    ctx->pc = 0x617a6cu;
    // NOP
label_617a70:
    // 0x617a70: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x617a70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x617a74: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x617a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x617a78: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x617a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x617a7c: 0xa4a0fffe  sh          $zero, -0x2($a1)
    ctx->pc = 0x617a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4294967294), (uint16_t)GPR_U32(ctx, 0));
    // 0x617a80: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x617a80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x617a84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x617a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x617a88: 0x2c430065  sltiu       $v1, $v0, 0x65
    ctx->pc = 0x617a88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x617a8c: 0x103100a  movz        $v0, $t0, $v1
    ctx->pc = 0x617a8cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 8));
    // 0x617a90: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x617a90u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x617a94: 0x4c1fff6  bgez        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x617A94u;
    {
        const bool branch_taken_0x617a94 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x617A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617A94u;
        // 0x617a98: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617a94) {
            ctx->pc = 0x617A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_617a70;
        }
    }
    ctx->pc = 0x617A9Cu;
    // 0x617a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x617AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617AA0u;
        // 0x617aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617AA8u;
}
