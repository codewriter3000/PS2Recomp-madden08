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

// Function: FUN_002b5158
// Address: 0x2b5158 - 0x2b51b0
void FUN_002b5158_0x2b5158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5158_0x2b5158");
#endif

    switch (ctx->pc) {
        case 0x2b516cu: goto label_2b516c;
        default: break;
    }

    ctx->pc = 0x2b5158u;

    // 0x2b5158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b5158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b515c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b515cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b5160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5164: 0xc07bc28  jal         func_1EF0A0
    ctx->pc = 0x2B5164u;
    SET_GPR_U32(ctx, 31, 0x2B516Cu);
    ctx->pc = 0x2B5168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5164u;
    // 0x2b5168: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A0u, 0x2B5164u, 0x2B516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B516Cu;
label_2b516c:
    // 0x2b516c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2b516cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2b5170: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2b5170u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b5174: 0x246329d0  addiu       $v1, $v1, 0x29D0
    ctx->pc = 0x2b5174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10704));
    // 0x2b5178: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x2b5178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x2b517c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2b517cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2b5180: 0x34844240  ori         $a0, $a0, 0x4240
    ctx->pc = 0x2b5180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16960);
    // 0x2b5184: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2b5184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b5188: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B5188u;
    {
        const bool branch_taken_0x2b5188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5188) {
            ctx->pc = 0x2B518Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5188u;
            // 0x2b518c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5190u;
            goto label_2b5190;
        }
    }
    ctx->pc = 0x2B5190u;
label_2b5190:
    // 0x2b5190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b5190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5194: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2b5194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2b5198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b519c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x2b519cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2b51a0: 0x1812  mflo        $v1
    ctx->pc = 0x2b51a0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2b51a4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2b51a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b51a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B51A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B51A8u;
        // 0x2b51ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B51A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B51B0u;
}
