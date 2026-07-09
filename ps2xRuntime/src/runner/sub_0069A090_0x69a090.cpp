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

// Function: sub_0069A090
// Address: 0x69a090 - 0x69a0f0
void sub_0069A090_0x69a090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069A090_0x69a090");
#endif

    switch (ctx->pc) {
        case 0x69a0acu: goto label_69a0ac;
        case 0x69a0dcu: goto label_69a0dc;
        default: break;
    }

    ctx->pc = 0x69a090u;

    // 0x69a090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69a090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69a094: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x69a094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69a098: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69a09c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69a09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a0a4: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A0A4u;
    SET_GPR_U32(ctx, 31, 0x69A0ACu);
    ctx->pc = 0x69A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A0A4u;
    // 0x69a0a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A0A4u, 0x69A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A0ACu;
label_69a0ac:
    // 0x69a0ac: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x69a0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x69a0b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69a0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69a0b4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x69a0b4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x69a0b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x69A0B8u;
    {
        const bool branch_taken_0x69a0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a0b8) {
            ctx->pc = 0x69A0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A0B8u;
            // 0x69a0bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A0C0u;
            goto label_69a0c0;
        }
    }
    ctx->pc = 0x69A0C0u;
label_69a0c0:
    // 0x69a0c0: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x69a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x69a0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a0c8: 0x24a58998  addiu       $a1, $a1, -0x7668
    ctx->pc = 0x69a0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936984));
    // 0x69a0cc: 0x3012  mflo        $a2
    ctx->pc = 0x69a0ccu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x69a0d0: 0x3810  mfhi        $a3
    ctx->pc = 0x69a0d0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x69a0d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69A0D4u;
    SET_GPR_U32(ctx, 31, 0x69A0DCu);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69A0D4u, 0x69A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A0DCu;
label_69a0dc:
    // 0x69a0dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69a0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x69A0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A0E4u;
        // 0x69a0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A0ECu;
    // 0x69a0ec: 0x0  nop
    ctx->pc = 0x69a0ecu;
    // NOP
}
