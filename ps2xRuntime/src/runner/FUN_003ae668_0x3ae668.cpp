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

// Function: FUN_003ae668
// Address: 0x3ae668 - 0x3ae6d8
void FUN_003ae668_0x3ae668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ae668_0x3ae668");
#endif

    switch (ctx->pc) {
        case 0x3ae688u: goto label_3ae688;
        case 0x3ae690u: goto label_3ae690;
        case 0x3ae6a4u: goto label_3ae6a4;
        case 0x3ae6b4u: goto label_3ae6b4;
        case 0x3ae6c0u: goto label_3ae6c0;
        default: break;
    }

    ctx->pc = 0x3ae668u;

    // 0x3ae668: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ae668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ae66c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ae66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ae670: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ae670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ae674: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ae674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae678: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ae678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3ae67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ae680: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3AE680u;
    SET_GPR_U32(ctx, 31, 0x3AE688u);
    ctx->pc = 0x3AE684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE680u;
    // 0x3ae684: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3AE680u, 0x3AE688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE688u;
label_3ae688:
    // 0x3ae688: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AE688u;
    SET_GPR_U32(ctx, 31, 0x3AE690u);
    ctx->pc = 0x3AE68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE688u;
    // 0x3ae68c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AE688u, 0x3AE690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE690u;
label_3ae690:
    // 0x3ae690: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ae690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae694: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x3ae694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x3ae698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ae698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae69c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3AE69Cu;
    SET_GPR_U32(ctx, 31, 0x3AE6A4u);
    ctx->pc = 0x3AE6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE69Cu;
    // 0x3ae6a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AE69Cu, 0x3AE6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE6A4u;
label_3ae6a4:
    // 0x3ae6a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ae6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae6a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ae6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae6ac: 0xc0ebab6  jal         func_3AEAD8
    ctx->pc = 0x3AE6ACu;
    SET_GPR_U32(ctx, 31, 0x3AE6B4u);
    ctx->pc = 0x3AE6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE6ACu;
    // 0x3ae6b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AEAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AEAD8u, 0x3AE6ACu, 0x3AE6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE6B4u;
label_3ae6b4:
    // 0x3ae6b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ae6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae6b8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3AE6B8u;
    SET_GPR_U32(ctx, 31, 0x3AE6C0u);
    ctx->pc = 0x3AE6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE6B8u;
    // 0x3ae6bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3AE6B8u, 0x3AE6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE6C0u;
label_3ae6c0:
    // 0x3ae6c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ae6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ae6c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ae6c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ae6c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ae6c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ae6cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ae6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3AE6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE6D0u;
        // 0x3ae6d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE6D8u;
}
