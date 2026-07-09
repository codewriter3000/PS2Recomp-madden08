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

// Function: sub_0028B650
// Address: 0x28b650 - 0x28b6a8
void sub_0028B650_0x28b650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B650_0x28b650");
#endif

    switch (ctx->pc) {
        case 0x28b678u: goto label_28b678;
        default: break;
    }

    ctx->pc = 0x28b650u;

    // 0x28b650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28b654: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28b654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28b658: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28b658u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28b65c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28b65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28b660: 0x8e025b10  lw          $v0, 0x5B10($s0)
    ctx->pc = 0x28b660u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885B10u));
    // 0x28b664: 0x26115b10  addiu       $s1, $s0, 0x5B10
    ctx->pc = 0x28b664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 23312));
    // 0x28b668: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28B668u;
    {
        const bool branch_taken_0x28b668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B668u;
        // 0x28b66c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b668) {
            ctx->pc = 0x28B690u;
            goto label_28b690;
        }
    }
    ctx->pc = 0x28B670u;
    // 0x28b670: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28B670u;
    SET_GPR_U32(ctx, 31, 0x28B678u);
    ctx->pc = 0x28B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B670u;
    // 0x28b674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28B670u, 0x28B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B678u;
label_28b678:
    // 0x28b678: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28b678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28b67c: 0xae005b10  sw          $zero, 0x5B10($s0)
    ctx->pc = 0x28b67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 23312), GPR_U32(ctx, 0));
    // 0x28b680: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28b680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28b684: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28b684u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x28b688: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x28b688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28b68c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28b68cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_28b690:
    // 0x28b690: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b694: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28b694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b69c: 0x3e00008  jr          $ra
    ctx->pc = 0x28B69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B69Cu;
        // 0x28b6a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B6A4u;
    // 0x28b6a4: 0x0  nop
    ctx->pc = 0x28b6a4u;
    // NOP
}
