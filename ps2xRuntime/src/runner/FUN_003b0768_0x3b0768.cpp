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

// Function: FUN_003b0768
// Address: 0x3b0768 - 0x3b07d8
void FUN_003b0768_0x3b0768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0768_0x3b0768");
#endif

    switch (ctx->pc) {
        case 0x3b0768u: goto label_3b0768;
        case 0x3b076cu: goto label_3b076c;
        case 0x3b0770u: goto label_3b0770;
        case 0x3b0774u: goto label_3b0774;
        case 0x3b0778u: goto label_3b0778;
        case 0x3b077cu: goto label_3b077c;
        case 0x3b0780u: goto label_3b0780;
        case 0x3b0784u: goto label_3b0784;
        case 0x3b0788u: goto label_3b0788;
        case 0x3b078cu: goto label_3b078c;
        case 0x3b0790u: goto label_3b0790;
        case 0x3b0794u: goto label_3b0794;
        case 0x3b0798u: goto label_3b0798;
        case 0x3b079cu: goto label_3b079c;
        case 0x3b07a0u: goto label_3b07a0;
        case 0x3b07a4u: goto label_3b07a4;
        case 0x3b07a8u: goto label_3b07a8;
        case 0x3b07acu: goto label_3b07ac;
        case 0x3b07b0u: goto label_3b07b0;
        case 0x3b07b4u: goto label_3b07b4;
        case 0x3b07b8u: goto label_3b07b8;
        case 0x3b07bcu: goto label_3b07bc;
        case 0x3b07c0u: goto label_3b07c0;
        case 0x3b07c4u: goto label_3b07c4;
        case 0x3b07c8u: goto label_3b07c8;
        case 0x3b07ccu: goto label_3b07cc;
        case 0x3b07d0u: goto label_3b07d0;
        case 0x3b07d4u: goto label_3b07d4;
        default: break;
    }

    ctx->pc = 0x3b0768u;

label_3b0768:
    // 0x3b0768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b0768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b076c:
    // 0x3b076c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b076cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b0770:
    // 0x3b0770: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b0770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b0774:
    // 0x3b0774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0778:
    // 0x3b0778: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x3b0778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_3b077c:
    // 0x3b077c: 0x8c510270  lw          $s1, 0x270($v0)
    ctx->pc = 0x3b077cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 624)));
label_3b0780:
    // 0x3b0780: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3b0784:
    if (ctx->pc == 0x3B0784u) {
        ctx->pc = 0x3B0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0780u;
        // 0x3b0784: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0788u;
        goto label_3b0788;
    }
    ctx->pc = 0x3B0780u;
    {
        const bool branch_taken_0x3b0780 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0780u;
        // 0x3b0784: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0780) {
            ctx->pc = 0x3B0790u;
            goto label_3b0790;
        }
    }
    ctx->pc = 0x3B0788u;
label_3b0788:
    // 0x3b0788: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3b0788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b078c:
    // 0x3b078c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b078cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0790:
    // 0x3b0790: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3b0790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3b0794:
    // 0x3b0794: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b0794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b0798:
    // 0x3b0798: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b0798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b079c:
    // 0x3b079c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b079cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b07a0:
    // 0x3b07a0: 0x40f809  jalr        $v0
label_3b07a4:
    if (ctx->pc == 0x3B07A4u) {
        ctx->pc = 0x3B07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07A0u;
        // 0x3b07a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B07A8u;
        goto label_3b07a8;
    }
    ctx->pc = 0x3B07A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B07A8u);
        ctx->pc = 0x3B07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07A0u;
        // 0x3b07a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B07A0u, 0x3B07A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B07A8u;
label_3b07a8:
    // 0x3b07a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b07a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b07ac:
    // 0x3b07ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b07acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b07b0:
    // 0x3b07b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b07b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b07b4:
    // 0x3b07b4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b07b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b07b8:
    // 0x3b07b8: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3b07b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b07bc:
    // 0x3b07bc: 0xe0f809  jalr        $a3
label_3b07c0:
    if (ctx->pc == 0x3B07C0u) {
        ctx->pc = 0x3B07C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07BCu;
        // 0x3b07c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B07C4u;
        goto label_3b07c4;
    }
    ctx->pc = 0x3B07BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3B07C4u);
        ctx->pc = 0x3B07C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07BCu;
        // 0x3b07c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B07BCu, 0x3B07C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B07C4u;
label_3b07c4:
    // 0x3b07c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b07c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b07c8:
    // 0x3b07c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b07c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b07cc:
    // 0x3b07cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b07ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b07d0:
    // 0x3b07d0: 0x3e00008  jr          $ra
label_3b07d4:
    if (ctx->pc == 0x3B07D4u) {
        ctx->pc = 0x3B07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07D0u;
        // 0x3b07d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B07D8u;
        goto label_fallthrough_0x3b07d0;
    }
    ctx->pc = 0x3B07D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B07D0u;
        // 0x3b07d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B07D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b07d0:
    ctx->pc = 0x3B07D8u;
}
