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

// Function: FUN_0027f7c8
// Address: 0x27f7c8 - 0x27f820
void FUN_0027f7c8_0x27f7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f7c8_0x27f7c8");
#endif

    switch (ctx->pc) {
        case 0x27f7f0u: goto label_27f7f0;
        default: break;
    }

    ctx->pc = 0x27f7c8u;

    // 0x27f7c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27f7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27f7cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27f7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27f7d0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x27f7d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x27f7d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27f7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27f7d8: 0x8e0256a0  lw          $v0, 0x56A0($s0)
    ctx->pc = 0x27f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8856A0u));
    // 0x27f7dc: 0x261156a0  addiu       $s1, $s0, 0x56A0
    ctx->pc = 0x27f7dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22176));
    // 0x27f7e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27F7E0u;
    {
        const bool branch_taken_0x27f7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F7E0u;
        // 0x27f7e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f7e0) {
            ctx->pc = 0x27F80Cu;
            goto label_27f80c;
        }
    }
    ctx->pc = 0x27F7E8u;
    // 0x27f7e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27F7E8u;
    SET_GPR_U32(ctx, 31, 0x27F7F0u);
    ctx->pc = 0x27F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F7E8u;
    // 0x27f7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27F7E8u, 0x27F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F7F0u;
label_27f7f0:
    // 0x27f7f0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27f7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x27f7f4: 0xae0056a0  sw          $zero, 0x56A0($s0)
    ctx->pc = 0x27f7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22176), GPR_U32(ctx, 0));
    // 0x27f7f8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x27f7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27f7fc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x27f7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x27f800: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x27f800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x27f804: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x27f804u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f808: 0xa780f3f6  sh          $zero, -0xC0A($gp)
    ctx->pc = 0x27f808u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964214), (uint16_t)GPR_U32(ctx, 0));
label_27f80c:
    // 0x27f80c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27f80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27f810: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27f810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f818: 0x3e00008  jr          $ra
    ctx->pc = 0x27F818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F818u;
        // 0x27f81c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F820u;
}
