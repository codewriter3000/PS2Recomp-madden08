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

// Function: FUN_004ae6a0
// Address: 0x4ae6a0 - 0x4ae6e8
void FUN_004ae6a0_0x4ae6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ae6a0_0x4ae6a0");
#endif

    switch (ctx->pc) {
        case 0x4ae6b8u: goto label_4ae6b8;
        case 0x4ae6c0u: goto label_4ae6c0;
        case 0x4ae6d4u: goto label_4ae6d4;
        default: break;
    }

    ctx->pc = 0x4ae6a0u;

    // 0x4ae6a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ae6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ae6a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ae6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ae6a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ae6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ae6ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ae6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ae6b0: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4AE6B0u;
    SET_GPR_U32(ctx, 31, 0x4AE6B8u);
    ctx->pc = 0x4AE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE6B0u;
    // 0x4ae6b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4AE6B0u, 0x4AE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE6B8u;
label_4ae6b8:
    // 0x4ae6b8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4AE6B8u;
    SET_GPR_U32(ctx, 31, 0x4AE6C0u);
    ctx->pc = 0x4AE6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE6B8u;
    // 0x4ae6bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4AE6B8u, 0x4AE6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE6C0u;
label_4ae6c0:
    // 0x4ae6c0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE6C0u;
    {
        const bool branch_taken_0x4ae6c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE6C0u;
        // 0x4ae6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae6c0) {
            ctx->pc = 0x4AE6D4u;
            goto label_4ae6d4;
        }
    }
    ctx->pc = 0x4AE6C8u;
    // 0x4ae6c8: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x4ae6c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x4ae6cc: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x4AE6CCu;
    SET_GPR_U32(ctx, 31, 0x4AE6D4u);
    ctx->pc = 0x4AE6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE6CCu;
    // 0x4ae6d0: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x4AE6CCu, 0x4AE6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE6D4u;
label_4ae6d4:
    // 0x4ae6d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ae6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae6d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ae6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae6dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ae6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ae6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE6E0u;
        // 0x4ae6e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE6E8u;
}
