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

// Function: sub_0036F850
// Address: 0x36f850 - 0x36f8a8
void sub_0036F850_0x36f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F850_0x36f850");
#endif

    switch (ctx->pc) {
        case 0x36f87cu: goto label_36f87c;
        case 0x36f890u: goto label_36f890;
        default: break;
    }

    ctx->pc = 0x36f850u;

    // 0x36f850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36f854: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36f858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36f85c: 0x2442b8b8  addiu       $v0, $v0, -0x4748
    ctx->pc = 0x36f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949048));
    // 0x36f860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36f864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36f864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f86c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36f86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f870: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36f870u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36f874: 0xc115cda  jal         func_457368
    ctx->pc = 0x36F874u;
    SET_GPR_U32(ctx, 31, 0x36F87Cu);
    ctx->pc = 0x36F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F874u;
    // 0x36f878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36F874u, 0x36F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F87Cu;
label_36f87c:
    // 0x36f87c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36f87cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36f880: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36F880u;
    {
        const bool branch_taken_0x36f880 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F880u;
        // 0x36f884: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f880) {
            ctx->pc = 0x36F894u;
            goto label_36f894;
        }
    }
    ctx->pc = 0x36F888u;
    // 0x36f888: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36F888u;
    SET_GPR_U32(ctx, 31, 0x36F890u);
    ctx->pc = 0x36F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F888u;
    // 0x36f88c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F888u, 0x36F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F890u;
label_36f890:
    // 0x36f890: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f894:
    // 0x36f894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f89c: 0x3e00008  jr          $ra
    ctx->pc = 0x36F89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F89Cu;
        // 0x36f8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F8A4u;
    // 0x36f8a4: 0x0  nop
    ctx->pc = 0x36f8a4u;
    // NOP
}
