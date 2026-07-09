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

// Function: FUN_00245810
// Address: 0x245810 - 0x245868
void FUN_00245810_0x245810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245810_0x245810");
#endif

    switch (ctx->pc) {
        case 0x245838u: goto label_245838;
        default: break;
    }

    ctx->pc = 0x245810u;

    // 0x245810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245814: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245818: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x245818u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x24581c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24581cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245820: 0x8e024c78  lw          $v0, 0x4C78($s0)
    ctx->pc = 0x245820u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884C78u));
    // 0x245824: 0x26114c78  addiu       $s1, $s0, 0x4C78
    ctx->pc = 0x245824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19576));
    // 0x245828: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x245828u;
    {
        const bool branch_taken_0x245828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245828u;
        // 0x24582c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245828) {
            ctx->pc = 0x245838u;
            goto label_245838;
        }
    }
    ctx->pc = 0x245830u;
    // 0x245830: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x245830u;
    SET_GPR_U32(ctx, 31, 0x245838u);
    ctx->pc = 0x245834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245830u;
    // 0x245834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x245830u, 0x245838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245838u;
label_245838:
    // 0x245838: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x245838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24583c: 0xae004c78  sw          $zero, 0x4C78($s0)
    ctx->pc = 0x24583cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19576), GPR_U32(ctx, 0));
    // 0x245840: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x245840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x245844: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x245844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x245848: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x245848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x24584c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x24584cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x245850: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24585c: 0xa380e2bb  sb          $zero, -0x1D45($gp)
    ctx->pc = 0x24585cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959803), (uint8_t)GPR_U32(ctx, 0));
    // 0x245860: 0x3e00008  jr          $ra
    ctx->pc = 0x245860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245860u;
        // 0x245864: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245868u;
}
