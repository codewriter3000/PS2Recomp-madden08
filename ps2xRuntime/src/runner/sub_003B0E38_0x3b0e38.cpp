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

// Function: sub_003B0E38
// Address: 0x3b0e38 - 0x3b0ea0
void sub_003B0E38_0x3b0e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0E38_0x3b0e38");
#endif

    switch (ctx->pc) {
        case 0x3b0e6cu: goto label_3b0e6c;
        case 0x3b0e88u: goto label_3b0e88;
        default: break;
    }

    ctx->pc = 0x3b0e38u;

    // 0x3b0e38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b0e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b0e3c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b0e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b0e40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b0e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b0e44: 0x24421948  addiu       $v0, $v0, 0x1948
    ctx->pc = 0x3b0e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6472));
    // 0x3b0e48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b0e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b0e4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b0e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0e50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b0e54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3b0e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3b0e58: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3b0e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3b0e5c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B0E5Cu;
    {
        const bool branch_taken_0x3b0e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0E5Cu;
        // 0x3b0e60: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0e5c) {
            ctx->pc = 0x3B0E6Cu;
            goto label_3b0e6c;
        }
    }
    ctx->pc = 0x3B0E64u;
    // 0x3b0e64: 0xc0ec3a8  jal         func_3B0EA0
    ctx->pc = 0x3B0E64u;
    SET_GPR_U32(ctx, 31, 0x3B0E6Cu);
    ctx->pc = 0x3B0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0EA0u, 0x3B0E64u, 0x3B0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0E6Cu;
label_3b0e6c:
    // 0x3b0e6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b0e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b0e70: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3b0e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3b0e74: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3b0e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3b0e78: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B0E78u;
    {
        const bool branch_taken_0x3b0e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0E78u;
        // 0x3b0e7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0e78) {
            ctx->pc = 0x3B0E88u;
            goto label_3b0e88;
        }
    }
    ctx->pc = 0x3B0E80u;
    // 0x3b0e80: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B0E80u;
    SET_GPR_U32(ctx, 31, 0x3B0E88u);
    ctx->pc = 0x3B0E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0E80u;
    // 0x3b0e84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B0E80u, 0x3B0E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0E88u;
label_3b0e88:
    // 0x3b0e88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b0e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b0e8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b0e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b0e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b0e94: 0x3e00008  jr          $ra
    ctx->pc = 0x3B0E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0E94u;
        // 0x3b0e98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0E9Cu;
    // 0x3b0e9c: 0x0  nop
    ctx->pc = 0x3b0e9cu;
    // NOP
}
