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

// Function: sub_002361B8
// Address: 0x2361b8 - 0x236200
void sub_002361B8_0x2361b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002361B8_0x2361b8");
#endif

    switch (ctx->pc) {
        case 0x2361c8u: goto label_2361c8;
        default: break;
    }

    ctx->pc = 0x2361b8u;

    // 0x2361b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2361b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2361bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2361bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2361c0: 0xc08d7ee  jal         func_235FB8
    ctx->pc = 0x2361C0u;
    SET_GPR_U32(ctx, 31, 0x2361C8u);
    ctx->pc = 0x235FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235FB8u, 0x2361C0u, 0x2361C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2361C8u;
label_2361c8:
    // 0x2361c8: 0x8f83dd5c  lw          $v1, -0x22A4($gp)
    ctx->pc = 0x2361c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958428)));
    // 0x2361cc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2361ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2361d0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2361D0u;
    {
        const bool branch_taken_0x2361d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2361d0) {
            ctx->pc = 0x2361D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2361D0u;
            // 0x2361d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2361D8u;
            goto label_2361d8;
        }
    }
    ctx->pc = 0x2361D8u;
label_2361d8:
    // 0x2361d8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2361d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2361dc: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2361dcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2361e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2361e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2361e4: 0x1812  mflo        $v1
    ctx->pc = 0x2361e4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2361e8: 0x2810  mfhi        $a1
    ctx->pc = 0x2361e8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2361ec: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2361ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2361f0: 0x65100a  movz        $v0, $v1, $a1
    ctx->pc = 0x2361f0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2361f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2361F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2361F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361F4u;
        // 0x2361f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2361F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2361FCu;
    // 0x2361fc: 0x0  nop
    ctx->pc = 0x2361fcu;
    // NOP
}
