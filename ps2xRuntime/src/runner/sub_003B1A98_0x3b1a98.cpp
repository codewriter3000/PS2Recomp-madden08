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

// Function: sub_003B1A98
// Address: 0x3b1a98 - 0x3b1af0
void sub_003B1A98_0x3b1a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1A98_0x3b1a98");
#endif

    switch (ctx->pc) {
        case 0x3b1ac0u: goto label_3b1ac0;
        case 0x3b1ad0u: goto label_3b1ad0;
        default: break;
    }

    ctx->pc = 0x3b1a98u;

    // 0x3b1a98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b1a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3b1a9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b1a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3b1aa0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b1aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3b1aa4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3b1aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1aa8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b1aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3b1aac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b1aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1ab4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3b1ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1ab8: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B1AB8u;
    SET_GPR_U32(ctx, 31, 0x3B1AC0u);
    ctx->pc = 0x3B1ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1AB8u;
    // 0x3b1abc: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B1AB8u, 0x3B1AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1AC0u;
label_3b1ac0:
    // 0x3b1ac0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b1ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1ac4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b1ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1ac8: 0xc0eb99a  jal         func_3AE668
    ctx->pc = 0x3B1AC8u;
    SET_GPR_U32(ctx, 31, 0x3B1AD0u);
    ctx->pc = 0x3B1ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1AC8u;
    // 0x3b1acc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE668u, 0x3B1AC8u, 0x3B1AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1AD0u;
label_3b1ad0:
    // 0x3b1ad0: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x3b1ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x3b1ad4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b1ad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3b1ad8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b1ad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b1adc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b1adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1AE4u;
        // 0x3b1ae8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1AECu;
    // 0x3b1aec: 0x0  nop
    ctx->pc = 0x3b1aecu;
    // NOP
}
