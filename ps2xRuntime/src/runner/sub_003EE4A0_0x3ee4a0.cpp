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

// Function: sub_003EE4A0
// Address: 0x3ee4a0 - 0x3ee4f8
void sub_003EE4A0_0x3ee4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EE4A0_0x3ee4a0");
#endif

    switch (ctx->pc) {
        case 0x3ee4c8u: goto label_3ee4c8;
        default: break;
    }

    ctx->pc = 0x3ee4a0u;

    // 0x3ee4a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ee4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ee4a4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x3ee4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3ee4a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ee4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ee4ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ee4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ee4b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ee4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee4b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ee4b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ee4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ee4bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee4c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EE4C0u;
    SET_GPR_U32(ctx, 31, 0x3EE4C8u);
    ctx->pc = 0x3EE4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE4C0u;
    // 0x3ee4c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EE4C0u, 0x3EE4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE4C8u;
label_3ee4c8:
    // 0x3ee4c8: 0x8e03018c  lw          $v1, 0x18C($s0)
    ctx->pc = 0x3ee4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x3ee4cc: 0x26040194  addiu       $a0, $s0, 0x194
    ctx->pc = 0x3ee4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 404));
    // 0x3ee4d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ee4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ee4d4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3ee4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x3ee4d8: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x3ee4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x3ee4dc: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x3ee4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
    // 0x3ee4e0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3ee4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x3ee4e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ee4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ee4e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ee4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ee4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE4ECu;
        // 0x3ee4f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE4F4u;
    // 0x3ee4f4: 0x0  nop
    ctx->pc = 0x3ee4f4u;
    // NOP
}
