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

// Function: sub_0036F9A0
// Address: 0x36f9a0 - 0x36f9f8
void sub_0036F9A0_0x36f9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F9A0_0x36f9a0");
#endif

    switch (ctx->pc) {
        case 0x36f9ccu: goto label_36f9cc;
        case 0x36f9e0u: goto label_36f9e0;
        default: break;
    }

    ctx->pc = 0x36f9a0u;

    // 0x36f9a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36f9a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36f9a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36f9ac: 0x2442b9c0  addiu       $v0, $v0, -0x4640
    ctx->pc = 0x36f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949312));
    // 0x36f9b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36f9b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36f9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f9bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36f9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f9c0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36f9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36f9c4: 0xc115cda  jal         func_457368
    ctx->pc = 0x36F9C4u;
    SET_GPR_U32(ctx, 31, 0x36F9CCu);
    ctx->pc = 0x36F9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F9C4u;
    // 0x36f9c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36F9C4u, 0x36F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F9CCu;
label_36f9cc:
    // 0x36f9cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36f9ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36f9d0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36F9D0u;
    {
        const bool branch_taken_0x36f9d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F9D0u;
        // 0x36f9d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f9d0) {
            ctx->pc = 0x36F9E4u;
            goto label_36f9e4;
        }
    }
    ctx->pc = 0x36F9D8u;
    // 0x36f9d8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36F9D8u;
    SET_GPR_U32(ctx, 31, 0x36F9E0u);
    ctx->pc = 0x36F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F9D8u;
    // 0x36f9dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F9D8u, 0x36F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F9E0u;
label_36f9e0:
    // 0x36f9e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f9e4:
    // 0x36f9e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x36F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F9ECu;
        // 0x36f9f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F9F4u;
    // 0x36f9f4: 0x0  nop
    ctx->pc = 0x36f9f4u;
    // NOP
}
