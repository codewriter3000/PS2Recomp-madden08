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

// Function: sub_003B7EA8
// Address: 0x3b7ea8 - 0x3b7f10
void sub_003B7EA8_0x3b7ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B7EA8_0x3b7ea8");
#endif

    switch (ctx->pc) {
        case 0x3b7edcu: goto label_3b7edc;
        case 0x3b7ef8u: goto label_3b7ef8;
        default: break;
    }

    ctx->pc = 0x3b7ea8u;

    // 0x3b7ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b7ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b7eac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b7eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b7eb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b7eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b7eb4: 0x24421fe8  addiu       $v0, $v0, 0x1FE8
    ctx->pc = 0x3b7eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8168));
    // 0x3b7eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b7eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b7ebc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b7ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b7ec4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3b7ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3b7ec8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3b7ecc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B7ECCu;
    {
        const bool branch_taken_0x3b7ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7ECCu;
        // 0x3b7ed0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7ecc) {
            ctx->pc = 0x3B7EDCu;
            goto label_3b7edc;
        }
    }
    ctx->pc = 0x3B7ED4u;
    // 0x3b7ed4: 0xc0edfda  jal         func_3B7F68
    ctx->pc = 0x3B7ED4u;
    SET_GPR_U32(ctx, 31, 0x3B7EDCu);
    ctx->pc = 0x3B7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7F68u, 0x3B7ED4u, 0x3B7EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7EDCu;
label_3b7edc:
    // 0x3b7edc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b7edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b7ee0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3b7ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3b7ee4: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3b7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3b7ee8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B7EE8u;
    {
        const bool branch_taken_0x3b7ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7EE8u;
        // 0x3b7eec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7ee8) {
            ctx->pc = 0x3B7EF8u;
            goto label_3b7ef8;
        }
    }
    ctx->pc = 0x3B7EF0u;
    // 0x3b7ef0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B7EF0u;
    SET_GPR_U32(ctx, 31, 0x3B7EF8u);
    ctx->pc = 0x3B7EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7EF0u;
    // 0x3b7ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B7EF0u, 0x3B7EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7EF8u;
label_3b7ef8:
    // 0x3b7ef8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b7ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b7efc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b7efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b7f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b7f04: 0x3e00008  jr          $ra
    ctx->pc = 0x3B7F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7F04u;
        // 0x3b7f08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7F0Cu;
    // 0x3b7f0c: 0x0  nop
    ctx->pc = 0x3b7f0cu;
    // NOP
}
