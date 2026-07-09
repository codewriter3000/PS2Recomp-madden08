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

// Function: sub_0060A970
// Address: 0x60a970 - 0x60a9e0
void sub_0060A970_0x60a970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060A970_0x60a970");
#endif

    switch (ctx->pc) {
        case 0x60a988u: goto label_60a988;
        case 0x60a9b4u: goto label_60a9b4;
        case 0x60a9c0u: goto label_60a9c0;
        case 0x60a9ccu: goto label_60a9cc;
        default: break;
    }

    ctx->pc = 0x60a970u;

    // 0x60a970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x60a970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x60a974: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x60a974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x60a978: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60a978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a97c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60a97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60a980: 0xc1fe144  jal         func_7F8510
    ctx->pc = 0x60A980u;
    SET_GPR_U32(ctx, 31, 0x60A988u);
    ctx->pc = 0x60A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A980u;
    // 0x60a984: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8510u, 0x60A980u, 0x60A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A988u;
label_60a988:
    // 0x60a988: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x60a988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x60a98c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x60a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x60a990: 0x24428db0  addiu       $v0, $v0, -0x7250
    ctx->pc = 0x60a990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938032));
    // 0x60a994: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x60a994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60a998: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x60a998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x60a99c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x60a99cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60a9a0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x60a9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60a9a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x60a9a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a9a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x60a9a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a9ac: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x60A9ACu;
    SET_GPR_U32(ctx, 31, 0x60A9B4u);
    ctx->pc = 0x60A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A9ACu;
    // 0x60a9b0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x60A9ACu, 0x60A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A9B4u;
label_60a9b4:
    // 0x60a9b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x60a9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60a9b8: 0xc182a06  jal         func_60A818
    ctx->pc = 0x60A9B8u;
    SET_GPR_U32(ctx, 31, 0x60A9C0u);
    ctx->pc = 0x60A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A9B8u;
    // 0x60a9bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A818u, 0x60A9B8u, 0x60A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A9C0u;
label_60a9c0:
    // 0x60a9c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x60a9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60a9c4: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x60A9C4u;
    SET_GPR_U32(ctx, 31, 0x60A9CCu);
    ctx->pc = 0x60A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A9C4u;
    // 0x60a9c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x60A9C4u, 0x60A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A9CCu;
label_60a9cc:
    // 0x60a9cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x60a9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60a9d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60a9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60a9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x60A9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A9D4u;
        // 0x60a9d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60A9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60A9DCu;
    // 0x60a9dc: 0x0  nop
    ctx->pc = 0x60a9dcu;
    // NOP
}
