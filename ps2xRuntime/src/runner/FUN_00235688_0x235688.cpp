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

// Function: FUN_00235688
// Address: 0x235688 - 0x2356d8
void FUN_00235688_0x235688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235688_0x235688");
#endif

    switch (ctx->pc) {
        case 0x2356b8u: goto label_2356b8;
        case 0x2356c4u: goto label_2356c4;
        default: break;
    }

    ctx->pc = 0x235688u;

    // 0x235688: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x235688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23568c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23568cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x235690: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x235690u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x235694: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x235694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23569c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23569cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2356a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2356a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2356a4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2356a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2356a8: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x2356a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2356ac: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x2356acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2356b0: 0xc08d350  jal         func_234D40
    ctx->pc = 0x2356B0u;
    SET_GPR_U32(ctx, 31, 0x2356B8u);
    ctx->pc = 0x2356B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356B0u;
    // 0x2356b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x2356B0u, 0x2356B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356B8u;
label_2356b8:
    // 0x2356b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2356b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2356bc: 0xc11c004  jal         func_470010
    ctx->pc = 0x2356BCu;
    SET_GPR_U32(ctx, 31, 0x2356C4u);
    ctx->pc = 0x2356C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356BCu;
    // 0x2356c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470010u, 0x2356BCu, 0x2356C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356C4u;
label_2356c4:
    // 0x2356c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2356c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2356c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2356c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2356cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2356ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2356d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2356D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2356D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356D0u;
        // 0x2356d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2356D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2356D8u;
}
