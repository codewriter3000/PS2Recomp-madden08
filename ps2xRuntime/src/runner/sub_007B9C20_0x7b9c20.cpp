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

// Function: sub_007B9C20
// Address: 0x7b9c20 - 0x7b9c90
void sub_007B9C20_0x7b9c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9C20_0x7b9c20");
#endif

    switch (ctx->pc) {
        case 0x7b9c40u: goto label_7b9c40;
        case 0x7b9c48u: goto label_7b9c48;
        case 0x7b9c60u: goto label_7b9c60;
        default: break;
    }

    ctx->pc = 0x7b9c20u;

    // 0x7b9c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b9c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b9c24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b9c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b9c28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b9c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b9c2c: 0x24900002  addiu       $s0, $a0, 0x2
    ctx->pc = 0x7b9c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x7b9c30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b9c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b9c34: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x7b9c34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7b9c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b9c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b9c3c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7b9c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9c40:
    // 0x7b9c40: 0xc20bebe  jal         func_82FAF8
    ctx->pc = 0x7B9C40u;
    SET_GPR_U32(ctx, 31, 0x7B9C48u);
    ctx->pc = 0x7B9C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9C40u;
    // 0x7b9c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FAF8u, 0x7B9C40u, 0x7B9C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9C48u;
label_7b9c48:
    // 0x7b9c48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9C48u;
    {
        const bool branch_taken_0x7b9c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9C48u;
        // 0x7b9c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9c48) {
            ctx->pc = 0x7B9C58u;
            goto label_7b9c58;
        }
    }
    ctx->pc = 0x7B9C50u;
    // 0x7b9c50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B9C50u;
    {
        const bool branch_taken_0x7b9c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9C50u;
        // 0x7b9c54: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9c50) {
            ctx->pc = 0x7B9C64u;
            goto label_7b9c64;
        }
    }
    ctx->pc = 0x7B9C58u;
label_7b9c58:
    // 0x7b9c58: 0xc20bea2  jal         func_82FA88
    ctx->pc = 0x7B9C58u;
    SET_GPR_U32(ctx, 31, 0x7B9C60u);
    ctx->pc = 0x82FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA88u, 0x7B9C58u, 0x7B9C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9C60u;
label_7b9c60:
    // 0x7b9c60: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x7b9c60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
label_7b9c64:
    // 0x7b9c64: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7b9c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7b9c68: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x7b9c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7b9c6c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7B9C6Cu;
    {
        const bool branch_taken_0x7b9c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B9C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9C6Cu;
        // 0x7b9c70: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9c6c) {
            ctx->pc = 0x7B9C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9c40;
        }
    }
    ctx->pc = 0x7B9C74u;
    // 0x7b9c74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b9c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b9c78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b9c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b9c7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b9c7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b9c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9c84: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9C84u;
        // 0x7b9c88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9C8Cu;
    // 0x7b9c8c: 0x0  nop
    ctx->pc = 0x7b9c8cu;
    // NOP
}
