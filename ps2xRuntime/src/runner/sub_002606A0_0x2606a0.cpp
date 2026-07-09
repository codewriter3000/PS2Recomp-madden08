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

// Function: sub_002606A0
// Address: 0x2606a0 - 0x2606f8
void sub_002606A0_0x2606a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002606A0_0x2606a0");
#endif

    switch (ctx->pc) {
        case 0x2606ccu: goto label_2606cc;
        case 0x2606e0u: goto label_2606e0;
        default: break;
    }

    ctx->pc = 0x2606a0u;

    // 0x2606a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2606a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2606a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2606a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2606a8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2606a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2606ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2606acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2606b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2606b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2606b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2606b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2606b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2606b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2606bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2606bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2606c0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2606c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2606c4: 0xc0980b0  jal         func_2602C0
    ctx->pc = 0x2606C4u;
    SET_GPR_U32(ctx, 31, 0x2606CCu);
    ctx->pc = 0x2606C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2606C4u;
    // 0x2606c8: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2602C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2602C0u, 0x2606C4u, 0x2606CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606CCu;
label_2606cc:
    // 0x2606cc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2606ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2606d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2606d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2606d4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2606d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2606d8: 0xc09801c  jal         func_260070
    ctx->pc = 0x2606D8u;
    SET_GPR_U32(ctx, 31, 0x2606E0u);
    ctx->pc = 0x2606DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2606D8u;
    // 0x2606dc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260070u, 0x2606D8u, 0x2606E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606E0u;
label_2606e0:
    // 0x2606e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2606e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2606e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2606e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2606e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2606e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2606ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2606ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2606F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606ECu;
        // 0x2606f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2606ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2606F4u;
    // 0x2606f4: 0x0  nop
    ctx->pc = 0x2606f4u;
    // NOP
}
