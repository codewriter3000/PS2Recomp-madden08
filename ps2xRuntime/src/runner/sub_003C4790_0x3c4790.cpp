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

// Function: sub_003C4790
// Address: 0x3c4790 - 0x3c4908
void sub_003C4790_0x3c4790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C4790_0x3c4790");
#endif

    switch (ctx->pc) {
        case 0x3c4790u: goto label_3c4790;
        case 0x3c4794u: goto label_3c4794;
        case 0x3c4798u: goto label_3c4798;
        case 0x3c479cu: goto label_3c479c;
        case 0x3c47a0u: goto label_3c47a0;
        case 0x3c47a4u: goto label_3c47a4;
        case 0x3c47a8u: goto label_3c47a8;
        case 0x3c47acu: goto label_3c47ac;
        case 0x3c47b0u: goto label_3c47b0;
        case 0x3c47b4u: goto label_3c47b4;
        case 0x3c47b8u: goto label_3c47b8;
        case 0x3c47bcu: goto label_3c47bc;
        case 0x3c47c0u: goto label_3c47c0;
        case 0x3c47c4u: goto label_3c47c4;
        case 0x3c47c8u: goto label_3c47c8;
        case 0x3c47ccu: goto label_3c47cc;
        case 0x3c47d0u: goto label_3c47d0;
        case 0x3c47d4u: goto label_3c47d4;
        case 0x3c47d8u: goto label_3c47d8;
        case 0x3c47dcu: goto label_3c47dc;
        case 0x3c47e0u: goto label_3c47e0;
        case 0x3c47e4u: goto label_3c47e4;
        case 0x3c47e8u: goto label_3c47e8;
        case 0x3c47ecu: goto label_3c47ec;
        case 0x3c47f0u: goto label_3c47f0;
        case 0x3c47f4u: goto label_3c47f4;
        case 0x3c47f8u: goto label_3c47f8;
        case 0x3c47fcu: goto label_3c47fc;
        case 0x3c4800u: goto label_3c4800;
        case 0x3c4804u: goto label_3c4804;
        case 0x3c4808u: goto label_3c4808;
        case 0x3c480cu: goto label_3c480c;
        case 0x3c4810u: goto label_3c4810;
        case 0x3c4814u: goto label_3c4814;
        case 0x3c4818u: goto label_3c4818;
        case 0x3c481cu: goto label_3c481c;
        case 0x3c4820u: goto label_3c4820;
        case 0x3c4824u: goto label_3c4824;
        case 0x3c4828u: goto label_3c4828;
        case 0x3c482cu: goto label_3c482c;
        case 0x3c4830u: goto label_3c4830;
        case 0x3c4834u: goto label_3c4834;
        case 0x3c4838u: goto label_3c4838;
        case 0x3c483cu: goto label_3c483c;
        case 0x3c4840u: goto label_3c4840;
        case 0x3c4844u: goto label_3c4844;
        case 0x3c4848u: goto label_3c4848;
        case 0x3c484cu: goto label_3c484c;
        case 0x3c4850u: goto label_3c4850;
        case 0x3c4854u: goto label_3c4854;
        case 0x3c4858u: goto label_3c4858;
        case 0x3c485cu: goto label_3c485c;
        case 0x3c4860u: goto label_3c4860;
        case 0x3c4864u: goto label_3c4864;
        case 0x3c4868u: goto label_3c4868;
        case 0x3c486cu: goto label_3c486c;
        case 0x3c4870u: goto label_3c4870;
        case 0x3c4874u: goto label_3c4874;
        case 0x3c4878u: goto label_3c4878;
        case 0x3c487cu: goto label_3c487c;
        case 0x3c4880u: goto label_3c4880;
        case 0x3c4884u: goto label_3c4884;
        case 0x3c4888u: goto label_3c4888;
        case 0x3c488cu: goto label_3c488c;
        case 0x3c4890u: goto label_3c4890;
        case 0x3c4894u: goto label_3c4894;
        case 0x3c4898u: goto label_3c4898;
        case 0x3c489cu: goto label_3c489c;
        case 0x3c48a0u: goto label_3c48a0;
        case 0x3c48a4u: goto label_3c48a4;
        case 0x3c48a8u: goto label_3c48a8;
        case 0x3c48acu: goto label_3c48ac;
        case 0x3c48b0u: goto label_3c48b0;
        case 0x3c48b4u: goto label_3c48b4;
        case 0x3c48b8u: goto label_3c48b8;
        case 0x3c48bcu: goto label_3c48bc;
        case 0x3c48c0u: goto label_3c48c0;
        case 0x3c48c4u: goto label_3c48c4;
        case 0x3c48c8u: goto label_3c48c8;
        case 0x3c48ccu: goto label_3c48cc;
        case 0x3c48d0u: goto label_3c48d0;
        case 0x3c48d4u: goto label_3c48d4;
        case 0x3c48d8u: goto label_3c48d8;
        case 0x3c48dcu: goto label_3c48dc;
        case 0x3c48e0u: goto label_3c48e0;
        case 0x3c48e4u: goto label_3c48e4;
        case 0x3c48e8u: goto label_3c48e8;
        case 0x3c48ecu: goto label_3c48ec;
        case 0x3c48f0u: goto label_3c48f0;
        case 0x3c48f4u: goto label_3c48f4;
        case 0x3c48f8u: goto label_3c48f8;
        case 0x3c48fcu: goto label_3c48fc;
        case 0x3c4900u: goto label_3c4900;
        case 0x3c4904u: goto label_3c4904;
        default: break;
    }

    ctx->pc = 0x3c4790u;

label_3c4790:
    // 0x3c4790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c4794:
    // 0x3c4794: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c4794u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c4798:
    // 0x3c4798: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c479c:
    // 0x3c479c: 0x24c69cf8  addiu       $a2, $a2, -0x6308
    ctx->pc = 0x3c479cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941944));
label_3c47a0:
    // 0x3c47a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c47a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c47a4:
    // 0x3c47a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c47a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c47a8:
    // 0x3c47a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c47a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c47ac:
    // 0x3c47ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3c47acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c47b0:
    // 0x3c47b0: 0xc0e3caa  jal         func_38F2A8
label_3c47b4:
    if (ctx->pc == 0x3C47B4u) {
        ctx->pc = 0x3C47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C47B0u;
        // 0x3c47b4: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C47B8u;
        goto label_3c47b8;
    }
    ctx->pc = 0x3C47B0u;
    SET_GPR_U32(ctx, 31, 0x3C47B8u);
    ctx->pc = 0x3C47B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C47B0u;
    // 0x3c47b4: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3C47B0u, 0x3C47B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C47B8u;
label_3c47b8:
    // 0x3c47b8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c47b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c47bc:
    // 0x3c47bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c47bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c47c0:
    // 0x3c47c0: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c47c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c47c4:
    // 0x3c47c4: 0x24633298  addiu       $v1, $v1, 0x3298
    ctx->pc = 0x3c47c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12952));
label_3c47c8:
    // 0x3c47c8: 0x248432c0  addiu       $a0, $a0, 0x32C0
    ctx->pc = 0x3c47c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12992));
label_3c47cc:
    // 0x3c47cc: 0x24423270  addiu       $v0, $v0, 0x3270
    ctx->pc = 0x3c47ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12912));
label_3c47d0:
    // 0x3c47d0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3c47d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3c47d4:
    // 0x3c47d4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3c47d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3c47d8:
    // 0x3c47d8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c47d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c47dc:
    // 0x3c47dc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3c47dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3c47e0:
    // 0x3c47e0: 0xc0f0ae0  jal         func_3C2B80
label_3c47e4:
    if (ctx->pc == 0x3C47E4u) {
        ctx->pc = 0x3C47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C47E0u;
        // 0x3c47e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C47E8u;
        goto label_3c47e8;
    }
    ctx->pc = 0x3C47E0u;
    SET_GPR_U32(ctx, 31, 0x3C47E8u);
    ctx->pc = 0x3C47E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C47E0u;
    // 0x3c47e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C47E0u, 0x3C47E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C47E8u;
label_3c47e8:
    // 0x3c47e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c47e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c47ec:
    // 0x3c47ec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c47ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c47f0:
    // 0x3c47f0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c47f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c47f4:
    // 0x3c47f4: 0xa0f809  jalr        $a1
label_3c47f8:
    if (ctx->pc == 0x3C47F8u) {
        ctx->pc = 0x3C47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C47F4u;
        // 0x3c47f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C47FCu;
        goto label_3c47fc;
    }
    ctx->pc = 0x3C47F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C47FCu);
        ctx->pc = 0x3C47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C47F4u;
        // 0x3c47f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C47F4u, 0x3C47FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C47FCu;
label_3c47fc:
    // 0x3c47fc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3c47fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3c4800:
    // 0x3c4800: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x3c4800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_3c4804:
    // 0x3c4804: 0xc117028  jal         func_45C0A0
label_3c4808:
    if (ctx->pc == 0x3C4808u) {
        ctx->pc = 0x3C4808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4804u;
        // 0x3c4808: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C480Cu;
        goto label_3c480c;
    }
    ctx->pc = 0x3C4804u;
    SET_GPR_U32(ctx, 31, 0x3C480Cu);
    ctx->pc = 0x3C4808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4804u;
    // 0x3c4808: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3C4804u, 0x3C480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C480Cu;
label_3c480c:
    // 0x3c480c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c480cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4810:
    // 0x3c4810: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4814:
    // 0x3c4814: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4818:
    // 0x3c4818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c4818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c481c:
    // 0x3c481c: 0x3e00008  jr          $ra
label_3c4820:
    if (ctx->pc == 0x3C4820u) {
        ctx->pc = 0x3C4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C481Cu;
        // 0x3c4820: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4824u;
        goto label_3c4824;
    }
    ctx->pc = 0x3C481Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C481Cu;
        // 0x3c4820: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C481Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4824u;
label_3c4824:
    // 0x3c4824: 0x0  nop
    ctx->pc = 0x3c4824u;
    // NOP
label_3c4828:
    // 0x3c4828: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c482c:
    // 0x3c482c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c482cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4830:
    // 0x3c4830: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c4834:
    // 0x3c4834: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c4834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c4838:
    // 0x3c4838: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c4838u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c483c:
    // 0x3c483c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c483cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4840:
    // 0x3c4840: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c4844:
    // 0x3c4844: 0x24c632c0  addiu       $a2, $a2, 0x32C0
    ctx->pc = 0x3c4844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12992));
label_3c4848:
    // 0x3c4848: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c4848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c484c:
    // 0x3c484c: 0x24633270  addiu       $v1, $v1, 0x3270
    ctx->pc = 0x3c484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12912));
label_3c4850:
    // 0x3c4850: 0x24423298  addiu       $v0, $v0, 0x3298
    ctx->pc = 0x3c4850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12952));
label_3c4854:
    // 0x3c4854: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c4854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c4858:
    // 0x3c4858: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x3c4858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_3c485c:
    // 0x3c485c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3c485cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3c4860:
    // 0x3c4860: 0xc0f0ae0  jal         func_3C2B80
label_3c4864:
    if (ctx->pc == 0x3C4864u) {
        ctx->pc = 0x3C4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4860u;
        // 0x3c4864: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4868u;
        goto label_3c4868;
    }
    ctx->pc = 0x3C4860u;
    SET_GPR_U32(ctx, 31, 0x3C4868u);
    ctx->pc = 0x3C4864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4860u;
    // 0x3c4864: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C4860u, 0x3C4868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4868u;
label_3c4868:
    // 0x3c4868: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c486c:
    // 0x3c486c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c486cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4870:
    // 0x3c4870: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4874:
    // 0x3c4874: 0xa0f809  jalr        $a1
label_3c4878:
    if (ctx->pc == 0x3C4878u) {
        ctx->pc = 0x3C4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4874u;
        // 0x3c4878: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C487Cu;
        goto label_3c487c;
    }
    ctx->pc = 0x3C4874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C487Cu);
        ctx->pc = 0x3C4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4874u;
        // 0x3c4878: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4874u, 0x3C487Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C487Cu;
label_3c487c:
    // 0x3c487c: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x3c487cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3c4880:
    // 0x3c4880: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3c4880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3c4884:
    // 0x3c4884: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3c4884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3c4888:
    // 0x3c4888: 0xc11703a  jal         func_45C0E8
label_3c488c:
    if (ctx->pc == 0x3C488Cu) {
        ctx->pc = 0x3C488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4888u;
        // 0x3c488c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4890u;
        goto label_3c4890;
    }
    ctx->pc = 0x3C4888u;
    SET_GPR_U32(ctx, 31, 0x3C4890u);
    ctx->pc = 0x3C488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4888u;
    // 0x3c488c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3C4888u, 0x3C4890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4890u;
label_3c4890:
    // 0x3c4890: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c4890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c4894:
    // 0x3c4894: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c4898:
    if (ctx->pc == 0x3C4898u) {
        ctx->pc = 0x3C4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4894u;
        // 0x3c4898: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C489Cu;
        goto label_3c489c;
    }
    ctx->pc = 0x3C4894u;
    {
        const bool branch_taken_0x3c4894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c4894) {
            ctx->pc = 0x3C4898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C4894u;
            // 0x3c4898: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C48A8u;
            goto label_3c48a8;
        }
    }
    ctx->pc = 0x3C489Cu;
label_3c489c:
    // 0x3c489c: 0xc115d3c  jal         func_4574F0
label_3c48a0:
    if (ctx->pc == 0x3C48A0u) {
        ctx->pc = 0x3C48A4u;
        goto label_3c48a4;
    }
    ctx->pc = 0x3C489Cu;
    SET_GPR_U32(ctx, 31, 0x3C48A4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C489Cu, 0x3C48A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C48A4u;
label_3c48a4:
    // 0x3c48a4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c48a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c48a8:
    // 0x3c48a8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c48ac:
    if (ctx->pc == 0x3C48ACu) {
        ctx->pc = 0x3C48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C48A8u;
        // 0x3c48ac: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C48B0u;
        goto label_3c48b0;
    }
    ctx->pc = 0x3C48A8u;
    {
        const bool branch_taken_0x3c48a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C48A8u;
        // 0x3c48ac: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c48a8) {
            ctx->pc = 0x3C48BCu;
            goto label_3c48bc;
        }
    }
    ctx->pc = 0x3C48B0u;
label_3c48b0:
    // 0x3c48b0: 0xc115d3c  jal         func_4574F0
label_3c48b4:
    if (ctx->pc == 0x3C48B4u) {
        ctx->pc = 0x3C48B8u;
        goto label_3c48b8;
    }
    ctx->pc = 0x3C48B0u;
    SET_GPR_U32(ctx, 31, 0x3C48B8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C48B0u, 0x3C48B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C48B8u;
label_3c48b8:
    // 0x3c48b8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c48bc:
    // 0x3c48bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c48bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c48c0:
    // 0x3c48c0: 0x244232d8  addiu       $v0, $v0, 0x32D8
    ctx->pc = 0x3c48c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13016));
label_3c48c4:
    // 0x3c48c4: 0x24633300  addiu       $v1, $v1, 0x3300
    ctx->pc = 0x3c48c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13056));
label_3c48c8:
    // 0x3c48c8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3c48c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3c48cc:
    // 0x3c48cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c48ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c48d0:
    // 0x3c48d0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c48d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c48d4:
    // 0x3c48d4: 0xc0e3ccc  jal         func_38F330
label_3c48d8:
    if (ctx->pc == 0x3C48D8u) {
        ctx->pc = 0x3C48D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C48D4u;
        // 0x3c48d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C48DCu;
        goto label_3c48dc;
    }
    ctx->pc = 0x3C48D4u;
    SET_GPR_U32(ctx, 31, 0x3C48DCu);
    ctx->pc = 0x3C48D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C48D4u;
    // 0x3c48d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C48D4u, 0x3C48DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C48DCu;
label_3c48dc:
    // 0x3c48dc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c48dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c48e0:
    // 0x3c48e0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c48e4:
    if (ctx->pc == 0x3C48E4u) {
        ctx->pc = 0x3C48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C48E0u;
        // 0x3c48e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C48E8u;
        goto label_3c48e8;
    }
    ctx->pc = 0x3C48E0u;
    {
        const bool branch_taken_0x3c48e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c48e0) {
            ctx->pc = 0x3C48E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C48E0u;
            // 0x3c48e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C48F4u;
            goto label_3c48f4;
        }
    }
    ctx->pc = 0x3C48E8u;
label_3c48e8:
    // 0x3c48e8: 0xc115cfa  jal         func_4573E8
label_3c48ec:
    if (ctx->pc == 0x3C48ECu) {
        ctx->pc = 0x3C48ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C48E8u;
        // 0x3c48ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C48F0u;
        goto label_3c48f0;
    }
    ctx->pc = 0x3C48E8u;
    SET_GPR_U32(ctx, 31, 0x3C48F0u);
    ctx->pc = 0x3C48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C48E8u;
    // 0x3c48ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C48E8u, 0x3C48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C48F0u;
label_3c48f0:
    // 0x3c48f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c48f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c48f4:
    // 0x3c48f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c48f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c48f8:
    // 0x3c48f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c48f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c48fc:
    // 0x3c48fc: 0x3e00008  jr          $ra
label_3c4900:
    if (ctx->pc == 0x3C4900u) {
        ctx->pc = 0x3C4900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C48FCu;
        // 0x3c4900: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4904u;
        goto label_3c4904;
    }
    ctx->pc = 0x3C48FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C48FCu;
        // 0x3c4900: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C48FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4904u;
label_3c4904:
    // 0x3c4904: 0x0  nop
    ctx->pc = 0x3c4904u;
    // NOP
}
