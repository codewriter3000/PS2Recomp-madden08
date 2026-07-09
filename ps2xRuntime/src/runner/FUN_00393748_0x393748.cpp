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

// Function: FUN_00393748
// Address: 0x393748 - 0x3937e0
void FUN_00393748_0x393748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393748_0x393748");
#endif

    switch (ctx->pc) {
        case 0x393748u: goto label_393748;
        case 0x39374cu: goto label_39374c;
        case 0x393750u: goto label_393750;
        case 0x393754u: goto label_393754;
        case 0x393758u: goto label_393758;
        case 0x39375cu: goto label_39375c;
        case 0x393760u: goto label_393760;
        case 0x393764u: goto label_393764;
        case 0x393768u: goto label_393768;
        case 0x39376cu: goto label_39376c;
        case 0x393770u: goto label_393770;
        case 0x393774u: goto label_393774;
        case 0x393778u: goto label_393778;
        case 0x39377cu: goto label_39377c;
        case 0x393780u: goto label_393780;
        case 0x393784u: goto label_393784;
        case 0x393788u: goto label_393788;
        case 0x39378cu: goto label_39378c;
        case 0x393790u: goto label_393790;
        case 0x393794u: goto label_393794;
        case 0x393798u: goto label_393798;
        case 0x39379cu: goto label_39379c;
        case 0x3937a0u: goto label_3937a0;
        case 0x3937a4u: goto label_3937a4;
        case 0x3937a8u: goto label_3937a8;
        case 0x3937acu: goto label_3937ac;
        case 0x3937b0u: goto label_3937b0;
        case 0x3937b4u: goto label_3937b4;
        case 0x3937b8u: goto label_3937b8;
        case 0x3937bcu: goto label_3937bc;
        case 0x3937c0u: goto label_3937c0;
        case 0x3937c4u: goto label_3937c4;
        case 0x3937c8u: goto label_3937c8;
        case 0x3937ccu: goto label_3937cc;
        case 0x3937d0u: goto label_3937d0;
        case 0x3937d4u: goto label_3937d4;
        case 0x3937d8u: goto label_3937d8;
        case 0x3937dcu: goto label_3937dc;
        default: break;
    }

    ctx->pc = 0x393748u;

label_393748:
    // 0x393748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x393748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39374c:
    // 0x39374c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39374cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_393750:
    // 0x393750: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x393750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_393754:
    // 0x393754: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x393754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_393758:
    // 0x393758: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x393758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39375c:
    // 0x39375c: 0x2442d878  addiu       $v0, $v0, -0x2788
    ctx->pc = 0x39375cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957176));
label_393760:
    // 0x393760: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x393760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_393764:
    // 0x393764: 0x2463d898  addiu       $v1, $v1, -0x2768
    ctx->pc = 0x393764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957208));
label_393768:
    // 0x393768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39376c:
    // 0x39376c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x39376cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393770:
    // 0x393770: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x393770u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_393774:
    // 0x393774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x393774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393778:
    // 0x393778: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x393778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_39377c:
    // 0x39377c: 0x26510018  addiu       $s1, $s2, 0x18
    ctx->pc = 0x39377cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_393780:
    // 0x393780: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x393780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_393784:
    // 0x393784: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x393784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393788:
    // 0x393788: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x393788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39378c:
    // 0x39378c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x39378cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_393790:
    // 0x393790: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x393790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_393794:
    // 0x393794: 0x60f809  jalr        $v1
label_393798:
    if (ctx->pc == 0x393798u) {
        ctx->pc = 0x393798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393794u;
        // 0x393798: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39379Cu;
        goto label_39379c;
    }
    ctx->pc = 0x393794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39379Cu);
        ctx->pc = 0x393798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393794u;
        // 0x393798: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393794u, 0x39379Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39379Cu;
label_39379c:
    // 0x39379c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3937a0:
    // 0x3937a0: 0xc0de666  jal         func_379998
label_3937a4:
    if (ctx->pc == 0x3937A4u) {
        ctx->pc = 0x3937A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937A0u;
        // 0x3937a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937A8u;
        goto label_3937a8;
    }
    ctx->pc = 0x3937A0u;
    SET_GPR_U32(ctx, 31, 0x3937A8u);
    ctx->pc = 0x3937A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3937A0u;
    // 0x3937a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379998u, 0x3937A0u, 0x3937A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3937A8u;
label_3937a8:
    // 0x3937a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3937a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3937ac:
    // 0x3937ac: 0xc0e3ccc  jal         func_38F330
label_3937b0:
    if (ctx->pc == 0x3937B0u) {
        ctx->pc = 0x3937B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937ACu;
        // 0x3937b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937B4u;
        goto label_3937b4;
    }
    ctx->pc = 0x3937ACu;
    SET_GPR_U32(ctx, 31, 0x3937B4u);
    ctx->pc = 0x3937B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3937ACu;
    // 0x3937b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3937ACu, 0x3937B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3937B4u;
label_3937b4:
    // 0x3937b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3937b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3937b8:
    // 0x3937b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3937bc:
    if (ctx->pc == 0x3937BCu) {
        ctx->pc = 0x3937BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937B8u;
        // 0x3937bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937C0u;
        goto label_3937c0;
    }
    ctx->pc = 0x3937B8u;
    {
        const bool branch_taken_0x3937b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3937BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937B8u;
        // 0x3937bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3937b8) {
            ctx->pc = 0x3937CCu;
            goto label_3937cc;
        }
    }
    ctx->pc = 0x3937C0u;
label_3937c0:
    // 0x3937c0: 0xc115cfa  jal         func_4573E8
label_3937c4:
    if (ctx->pc == 0x3937C4u) {
        ctx->pc = 0x3937C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937C0u;
        // 0x3937c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937C8u;
        goto label_3937c8;
    }
    ctx->pc = 0x3937C0u;
    SET_GPR_U32(ctx, 31, 0x3937C8u);
    ctx->pc = 0x3937C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3937C0u;
    // 0x3937c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3937C0u, 0x3937C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3937C8u;
label_3937c8:
    // 0x3937c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3937c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3937cc:
    // 0x3937cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3937ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3937d0:
    // 0x3937d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3937d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3937d4:
    // 0x3937d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3937d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3937d8:
    // 0x3937d8: 0x3e00008  jr          $ra
label_3937dc:
    if (ctx->pc == 0x3937DCu) {
        ctx->pc = 0x3937DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937D8u;
        // 0x3937dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937E0u;
        goto label_fallthrough_0x3937d8;
    }
    ctx->pc = 0x3937D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3937DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937D8u;
        // 0x3937dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3937D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3937d8:
    ctx->pc = 0x3937E0u;
}
