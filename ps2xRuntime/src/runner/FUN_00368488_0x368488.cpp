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

// Function: FUN_00368488
// Address: 0x368488 - 0x368500
void FUN_00368488_0x368488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368488_0x368488");
#endif

    switch (ctx->pc) {
        case 0x3684a8u: goto label_3684a8;
        case 0x3684b0u: goto label_3684b0;
        case 0x3684c4u: goto label_3684c4;
        case 0x3684d4u: goto label_3684d4;
        case 0x3684e0u: goto label_3684e0;
        case 0x3684e8u: goto label_3684e8;
        default: break;
    }

    ctx->pc = 0x368488u;

    // 0x368488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x36848c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36848cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x368490: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x368494: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x368494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368498: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x368498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x36849c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36849cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3684a0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3684A0u;
    SET_GPR_U32(ctx, 31, 0x3684A8u);
    ctx->pc = 0x3684A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684A0u;
    // 0x3684a4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3684A0u, 0x3684A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684A8u;
label_3684a8:
    // 0x3684a8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3684A8u;
    SET_GPR_U32(ctx, 31, 0x3684B0u);
    ctx->pc = 0x3684ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684A8u;
    // 0x3684ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3684A8u, 0x3684B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684B0u;
label_3684b0:
    // 0x3684b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3684b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3684b4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3684b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3684b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3684b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3684bc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3684BCu;
    SET_GPR_U32(ctx, 31, 0x3684C4u);
    ctx->pc = 0x3684C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684BCu;
    // 0x3684c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3684BCu, 0x3684C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684C4u;
label_3684c4:
    // 0x3684c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3684c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3684c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3684c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3684cc: 0xc0d9958  jal         func_366560
    ctx->pc = 0x3684CCu;
    SET_GPR_U32(ctx, 31, 0x3684D4u);
    ctx->pc = 0x3684D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684CCu;
    // 0x3684d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366560u, 0x3684CCu, 0x3684D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684D4u;
label_3684d4:
    // 0x3684d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3684d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3684d8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3684D8u;
    SET_GPR_U32(ctx, 31, 0x3684E0u);
    ctx->pc = 0x3684DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684D8u;
    // 0x3684dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3684D8u, 0x3684E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684E0u;
label_3684e0:
    // 0x3684e0: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x3684E0u;
    SET_GPR_U32(ctx, 31, 0x3684E8u);
    ctx->pc = 0x3684E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3684E0u;
    // 0x3684e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x3684E0u, 0x3684E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3684E8u;
label_3684e8:
    // 0x3684e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3684e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3684ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3684ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3684f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3684f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3684f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3684f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3684f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3684F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3684FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3684F8u;
        // 0x3684fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3684F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368500u;
}
