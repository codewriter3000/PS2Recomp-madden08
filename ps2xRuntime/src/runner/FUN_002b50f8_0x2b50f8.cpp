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

// Function: FUN_002b50f8
// Address: 0x2b50f8 - 0x2b5158
void FUN_002b50f8_0x2b50f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b50f8_0x2b50f8");
#endif

    switch (ctx->pc) {
        case 0x2b5114u: goto label_2b5114;
        default: break;
    }

    ctx->pc = 0x2b50f8u;

    // 0x2b50f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b50f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b50fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b50fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b5100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b5100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b5104: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b5104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b510c: 0xc07bc28  jal         func_1EF0A0
    ctx->pc = 0x2B510Cu;
    SET_GPR_U32(ctx, 31, 0x2B5114u);
    ctx->pc = 0x2B5110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B510Cu;
    // 0x2b5110: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A0u, 0x2B510Cu, 0x2B5114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5114u;
label_2b5114:
    // 0x2b5114: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x2b5114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x2b5118: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2b5118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2b511c: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x2b511cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x2b5120: 0x248429d0  addiu       $a0, $a0, 0x29D0
    ctx->pc = 0x2b5120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10704));
    // 0x2b5124: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x2b5124u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2b5128: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x2b5128u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b512c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B512Cu;
    {
        const bool branch_taken_0x2b512c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b512c) {
            ctx->pc = 0x2B5130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B512Cu;
            // 0x2b5130: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5134u;
            goto label_2b5134;
        }
    }
    ctx->pc = 0x2B5134u;
label_2b5134:
    // 0x2b5134: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x2b5134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2b5138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b513c: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x2b513cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x2b5140: 0x8012  mflo        $s0
    ctx->pc = 0x2b5140u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2b5144: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x2b5144u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x2b5148: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b5148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b514c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b514cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5150: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5150u;
        // 0x2b5154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5158u;
}
