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

// Function: sub_002B5068
// Address: 0x2b5068 - 0x2b50f8
void sub_002B5068_0x2b5068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5068_0x2b5068");
#endif

    switch (ctx->pc) {
        case 0x2b50a0u: goto label_2b50a0;
        case 0x2b50ccu: goto label_2b50cc;
        case 0x2b50dcu: goto label_2b50dc;
        default: break;
    }

    ctx->pc = 0x2b5068u;

    // 0x2b5068: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b5068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2b506c: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x2b506cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b5070: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2b5070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2b5074: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2b5074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2b5078: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b5078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b507c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2b507cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2b5080: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b5080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5084: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b5084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b5088: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B5088u;
    {
        const bool branch_taken_0x2b5088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5088u;
        // 0x2b508c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5088) {
            ctx->pc = 0x2B50CCu;
            goto label_2b50cc;
        }
    }
    ctx->pc = 0x2B5090u;
    // 0x2b5090: 0x480000f  bltz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B5090u;
    {
        const bool branch_taken_0x2b5090 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x2B5094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5090u;
        // 0x2b5094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5090) {
            ctx->pc = 0x2B50D0u;
            goto label_2b50d0;
        }
    }
    ctx->pc = 0x2B5098u;
    // 0x2b5098: 0xc07bc28  jal         func_1EF0A0
    ctx->pc = 0x2B5098u;
    SET_GPR_U32(ctx, 31, 0x2B50A0u);
    ctx->pc = 0x1EF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A0u, 0x2B5098u, 0x2B50A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B50A0u;
label_2b50a0:
    // 0x2b50a0: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x2b50a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x2b50a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B50A4u;
    {
        const bool branch_taken_0x2b50a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b50a4) {
            ctx->pc = 0x2B50A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B50A4u;
            // 0x2b50a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B50ACu;
            goto label_2b50ac;
        }
    }
    ctx->pc = 0x2B50ACu;
label_2b50ac:
    // 0x2b50ac: 0x34844240  ori         $a0, $a0, 0x4240
    ctx->pc = 0x2b50acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16960);
    // 0x2b50b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b50b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b50b4: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x2b50b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2b50b8: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x2b50b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2b50bc: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x2b50bcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2b50c0: 0x2012  mflo        $a0
    ctx->pc = 0x2b50c0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2b50c4: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B50C4u;
    SET_GPR_U32(ctx, 31, 0x2B50CCu);
    ctx->pc = 0x2B50C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B50C4u;
    // 0x2b50c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B50C4u, 0x2B50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B50CCu;
label_2b50cc:
    // 0x2b50cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b50ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b50d0:
    // 0x2b50d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b50d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b50d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B50D4u;
    SET_GPR_U32(ctx, 31, 0x2B50DCu);
    ctx->pc = 0x2B50D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B50D4u;
    // 0x2b50d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B50D4u, 0x2B50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B50DCu;
label_2b50dc:
    // 0x2b50dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2b50dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b50e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2b50e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b50e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2b50e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b50e8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b50e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b50ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B50ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B50F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B50ECu;
        // 0x2b50f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B50ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B50F4u;
    // 0x2b50f4: 0x0  nop
    ctx->pc = 0x2b50f4u;
    // NOP
}
