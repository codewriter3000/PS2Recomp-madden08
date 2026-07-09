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

// Function: sub_002BE808
// Address: 0x2be808 - 0x2be860
void sub_002BE808_0x2be808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE808_0x2be808");
#endif

    switch (ctx->pc) {
        case 0x2be830u: goto label_2be830;
        default: break;
    }

    ctx->pc = 0x2be808u;

    // 0x2be808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2be808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2be80c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2be80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2be810: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2be810u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2be814: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2be814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2be818: 0x8e026450  lw          $v0, 0x6450($s0)
    ctx->pc = 0x2be818u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886450u));
    // 0x2be81c: 0x26116450  addiu       $s1, $s0, 0x6450
    ctx->pc = 0x2be81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 25680));
    // 0x2be820: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE820u;
    {
        const bool branch_taken_0x2be820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE820u;
        // 0x2be824: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be820) {
            ctx->pc = 0x2BE830u;
            goto label_2be830;
        }
    }
    ctx->pc = 0x2BE828u;
    // 0x2be828: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BE828u;
    SET_GPR_U32(ctx, 31, 0x2BE830u);
    ctx->pc = 0x2BE82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE828u;
    // 0x2be82c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BE828u, 0x2BE830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE830u;
label_2be830:
    // 0x2be830: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2be830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2be834: 0xae006450  sw          $zero, 0x6450($s0)
    ctx->pc = 0x2be834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 25680), GPR_U32(ctx, 0));
    // 0x2be838: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2be838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2be83c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2be83cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2be840: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2be840u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2be844: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2be844u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2be848: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2be848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be84c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2be84cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2be850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be854: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE854u;
        // 0x2be858: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE85Cu;
    // 0x2be85c: 0x0  nop
    ctx->pc = 0x2be85cu;
    // NOP
}
