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

// Function: sub_007423B0
// Address: 0x7423b0 - 0x742408
void sub_007423B0_0x7423b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007423B0_0x7423b0");
#endif

    switch (ctx->pc) {
        case 0x7423dcu: goto label_7423dc;
        case 0x7423f0u: goto label_7423f0;
        default: break;
    }

    ctx->pc = 0x7423b0u;

    // 0x7423b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7423b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7423b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7423b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7423b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7423b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7423bc: 0x2442b0d8  addiu       $v0, $v0, -0x4F28
    ctx->pc = 0x7423bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947032));
    // 0x7423c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7423c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7423c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7423c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7423c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7423c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7423cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7423ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7423d0: 0xae2200f0  sw          $v0, 0xF0($s1)
    ctx->pc = 0x7423d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 2));
    // 0x7423d4: 0xc1d0c28  jal         func_7430A0
    ctx->pc = 0x7423D4u;
    SET_GPR_U32(ctx, 31, 0x7423DCu);
    ctx->pc = 0x7423D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7423D4u;
    // 0x7423d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7430A0u, 0x7423D4u, 0x7423DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7423DCu;
label_7423dc:
    // 0x7423dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x7423dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x7423e0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7423E0u;
    {
        const bool branch_taken_0x7423e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7423E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7423E0u;
        // 0x7423e4: 0xaf80cd84  sw          $zero, -0x327C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954372), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7423e0) {
            ctx->pc = 0x7423F0u;
            goto label_7423f0;
        }
    }
    ctx->pc = 0x7423E8u;
    // 0x7423e8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7423E8u;
    SET_GPR_U32(ctx, 31, 0x7423F0u);
    ctx->pc = 0x7423ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7423E8u;
    // 0x7423ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7423E8u, 0x7423F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7423F0u;
label_7423f0:
    // 0x7423f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7423f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7423f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7423f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7423f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7423f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7423fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7423FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7423FCu;
        // 0x742400: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7423FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742404u;
    // 0x742404: 0x0  nop
    ctx->pc = 0x742404u;
    // NOP
}
