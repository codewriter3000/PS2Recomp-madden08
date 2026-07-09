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

// Function: sub_0036F6B0
// Address: 0x36f6b0 - 0x36f6f8
void sub_0036F6B0_0x36f6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F6B0_0x36f6b0");
#endif

    switch (ctx->pc) {
        case 0x36f6ccu: goto label_36f6cc;
        default: break;
    }

    ctx->pc = 0x36f6b0u;

    // 0x36f6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36f6b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36f6b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f6bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36f6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f6c4: 0xc0ddc02  jal         func_377008
    ctx->pc = 0x36F6C4u;
    SET_GPR_U32(ctx, 31, 0x36F6CCu);
    ctx->pc = 0x36F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F6C4u;
    // 0x36f6c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377008u, 0x36F6C4u, 0x36F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F6CCu;
label_36f6cc:
    // 0x36f6cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36f6d0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x36f6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x36f6d4: 0x2463b878  addiu       $v1, $v1, -0x4788
    ctx->pc = 0x36f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948984));
    // 0x36f6d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36f6d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f6dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36f6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36f6e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f6e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36f6e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f6e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x36F6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F6ECu;
        // 0x36f6f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F6F4u;
    // 0x36f6f4: 0x0  nop
    ctx->pc = 0x36f6f4u;
    // NOP
}
