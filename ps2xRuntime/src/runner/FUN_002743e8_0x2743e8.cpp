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

// Function: FUN_002743e8
// Address: 0x2743e8 - 0x274440
void FUN_002743e8_0x2743e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002743e8_0x2743e8");
#endif

    switch (ctx->pc) {
        case 0x274410u: goto label_274410;
        default: break;
    }

    ctx->pc = 0x2743e8u;

    // 0x2743e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2743e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2743ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2743ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2743f0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2743f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2743f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2743f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2743f8: 0x8e025610  lw          $v0, 0x5610($s0)
    ctx->pc = 0x2743f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885610u));
    // 0x2743fc: 0x26115610  addiu       $s1, $s0, 0x5610
    ctx->pc = 0x2743fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22032));
    // 0x274400: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x274400u;
    {
        const bool branch_taken_0x274400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274400u;
        // 0x274404: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274400) {
            ctx->pc = 0x274428u;
            goto label_274428;
        }
    }
    ctx->pc = 0x274408u;
    // 0x274408: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x274408u;
    SET_GPR_U32(ctx, 31, 0x274410u);
    ctx->pc = 0x27440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274408u;
    // 0x27440c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x274408u, 0x274410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274410u;
label_274410:
    // 0x274410: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x274410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x274414: 0xae005610  sw          $zero, 0x5610($s0)
    ctx->pc = 0x274414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22032), GPR_U32(ctx, 0));
    // 0x274418: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x274418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27441c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x27441cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x274420: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x274420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x274424: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x274424u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_274428:
    // 0x274428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x274428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27442c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27442cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x274430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274434: 0xa780f090  sh          $zero, -0xF70($gp)
    ctx->pc = 0x274434u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294963344), (uint16_t)GPR_U32(ctx, 0));
    // 0x274438: 0x3e00008  jr          $ra
    ctx->pc = 0x274438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274438u;
        // 0x27443c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274440u;
}
