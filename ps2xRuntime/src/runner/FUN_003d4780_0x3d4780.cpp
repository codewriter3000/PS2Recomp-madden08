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

// Function: FUN_003d4780
// Address: 0x3d4780 - 0x3d48a8
void FUN_003d4780_0x3d4780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4780_0x3d4780");
#endif

    switch (ctx->pc) {
        case 0x3d4780u: goto label_3d4780;
        case 0x3d4784u: goto label_3d4784;
        case 0x3d4788u: goto label_3d4788;
        case 0x3d478cu: goto label_3d478c;
        case 0x3d4790u: goto label_3d4790;
        case 0x3d4794u: goto label_3d4794;
        case 0x3d4798u: goto label_3d4798;
        case 0x3d479cu: goto label_3d479c;
        case 0x3d47a0u: goto label_3d47a0;
        case 0x3d47a4u: goto label_3d47a4;
        case 0x3d47a8u: goto label_3d47a8;
        case 0x3d47acu: goto label_3d47ac;
        case 0x3d47b0u: goto label_3d47b0;
        case 0x3d47b4u: goto label_3d47b4;
        case 0x3d47b8u: goto label_3d47b8;
        case 0x3d47bcu: goto label_3d47bc;
        case 0x3d47c0u: goto label_3d47c0;
        case 0x3d47c4u: goto label_3d47c4;
        case 0x3d47c8u: goto label_3d47c8;
        case 0x3d47ccu: goto label_3d47cc;
        case 0x3d47d0u: goto label_3d47d0;
        case 0x3d47d4u: goto label_3d47d4;
        case 0x3d47d8u: goto label_3d47d8;
        case 0x3d47dcu: goto label_3d47dc;
        case 0x3d47e0u: goto label_3d47e0;
        case 0x3d47e4u: goto label_3d47e4;
        case 0x3d47e8u: goto label_3d47e8;
        case 0x3d47ecu: goto label_3d47ec;
        case 0x3d47f0u: goto label_3d47f0;
        case 0x3d47f4u: goto label_3d47f4;
        case 0x3d47f8u: goto label_3d47f8;
        case 0x3d47fcu: goto label_3d47fc;
        case 0x3d4800u: goto label_3d4800;
        case 0x3d4804u: goto label_3d4804;
        case 0x3d4808u: goto label_3d4808;
        case 0x3d480cu: goto label_3d480c;
        case 0x3d4810u: goto label_3d4810;
        case 0x3d4814u: goto label_3d4814;
        case 0x3d4818u: goto label_3d4818;
        case 0x3d481cu: goto label_3d481c;
        case 0x3d4820u: goto label_3d4820;
        case 0x3d4824u: goto label_3d4824;
        case 0x3d4828u: goto label_3d4828;
        case 0x3d482cu: goto label_3d482c;
        case 0x3d4830u: goto label_3d4830;
        case 0x3d4834u: goto label_3d4834;
        case 0x3d4838u: goto label_3d4838;
        case 0x3d483cu: goto label_3d483c;
        case 0x3d4840u: goto label_3d4840;
        case 0x3d4844u: goto label_3d4844;
        case 0x3d4848u: goto label_3d4848;
        case 0x3d484cu: goto label_3d484c;
        case 0x3d4850u: goto label_3d4850;
        case 0x3d4854u: goto label_3d4854;
        case 0x3d4858u: goto label_3d4858;
        case 0x3d485cu: goto label_3d485c;
        case 0x3d4860u: goto label_3d4860;
        case 0x3d4864u: goto label_3d4864;
        case 0x3d4868u: goto label_3d4868;
        case 0x3d486cu: goto label_3d486c;
        case 0x3d4870u: goto label_3d4870;
        case 0x3d4874u: goto label_3d4874;
        case 0x3d4878u: goto label_3d4878;
        case 0x3d487cu: goto label_3d487c;
        case 0x3d4880u: goto label_3d4880;
        case 0x3d4884u: goto label_3d4884;
        case 0x3d4888u: goto label_3d4888;
        case 0x3d488cu: goto label_3d488c;
        case 0x3d4890u: goto label_3d4890;
        case 0x3d4894u: goto label_3d4894;
        case 0x3d4898u: goto label_3d4898;
        case 0x3d489cu: goto label_3d489c;
        case 0x3d48a0u: goto label_3d48a0;
        case 0x3d48a4u: goto label_3d48a4;
        default: break;
    }

    ctx->pc = 0x3d4780u;

label_3d4780:
    // 0x3d4780: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x3d4780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
label_3d4784:
    // 0x3d4784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d4784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d4788:
    // 0x3d4788: 0x7fb00270  sq          $s0, 0x270($sp)
    ctx->pc = 0x3d4788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 16));
label_3d478c:
    // 0x3d478c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d478cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d4790:
    // 0x3d4790: 0x7fb20250  sq          $s2, 0x250($sp)
    ctx->pc = 0x3d4790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 18));
label_3d4794:
    // 0x3d4794: 0x7fb30240  sq          $s3, 0x240($sp)
    ctx->pc = 0x3d4794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 19));
label_3d4798:
    // 0x3d4798: 0x7fb10260  sq          $s1, 0x260($sp)
    ctx->pc = 0x3d4798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 17));
label_3d479c:
    // 0x3d479c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x3d479cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3d47a0:
    // 0x3d47a0: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x3d47a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
label_3d47a4:
    // 0x3d47a4: 0xc0f51d2  jal         func_3D4748
label_3d47a8:
    if (ctx->pc == 0x3D47A8u) {
        ctx->pc = 0x3D47A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47A4u;
        // 0x3d47a8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D47ACu;
        goto label_3d47ac;
    }
    ctx->pc = 0x3D47A4u;
    SET_GPR_U32(ctx, 31, 0x3D47ACu);
    ctx->pc = 0x3D47A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D47A4u;
    // 0x3d47a8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4748u, 0x3D47A4u, 0x3D47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D47ACu;
label_3d47ac:
    // 0x3d47ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d47acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d47b0:
    // 0x3d47b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d47b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d47b4:
    // 0x3d47b4: 0xc0f510a  jal         func_3D4428
label_3d47b8:
    if (ctx->pc == 0x3D47B8u) {
        ctx->pc = 0x3D47B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47B4u;
        // 0x3d47b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D47BCu;
        goto label_3d47bc;
    }
    ctx->pc = 0x3D47B4u;
    SET_GPR_U32(ctx, 31, 0x3D47BCu);
    ctx->pc = 0x3D47B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D47B4u;
    // 0x3d47b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4428u, 0x3D47B4u, 0x3D47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D47BCu;
label_3d47bc:
    // 0x3d47bc: 0xc0f4ef4  jal         func_3D3BD0
label_3d47c0:
    if (ctx->pc == 0x3D47C0u) {
        ctx->pc = 0x3D47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47BCu;
        // 0x3d47c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D47C4u;
        goto label_3d47c4;
    }
    ctx->pc = 0x3D47BCu;
    SET_GPR_U32(ctx, 31, 0x3D47C4u);
    ctx->pc = 0x3D47C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D47BCu;
    // 0x3d47c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3BD0u, 0x3D47BCu, 0x3D47C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D47C4u;
label_3d47c4:
    // 0x3d47c4: 0x10000026  b           . + 4 + (0x26 << 2)
label_3d47c8:
    if (ctx->pc == 0x3D47C8u) {
        ctx->pc = 0x3D47C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47C4u;
        // 0x3d47c8: 0x8e024048  lw          $v0, 0x4048($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D47CCu;
        goto label_3d47cc;
    }
    ctx->pc = 0x3D47C4u;
    {
        const bool branch_taken_0x3d47c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D47C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47C4u;
        // 0x3d47c8: 0x8e024048  lw          $v0, 0x4048($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d47c4) {
            ctx->pc = 0x3D4860u;
            goto label_3d4860;
        }
    }
    ctx->pc = 0x3D47CCu;
label_3d47cc:
    // 0x3d47cc: 0x0  nop
    ctx->pc = 0x3d47ccu;
    // NOP
label_3d47d0:
    // 0x3d47d0: 0x14530014  bne         $v0, $s3, . + 4 + (0x14 << 2)
label_3d47d4:
    if (ctx->pc == 0x3D47D4u) {
        ctx->pc = 0x3D47D8u;
        goto label_3d47d8;
    }
    ctx->pc = 0x3D47D0u;
    {
        const bool branch_taken_0x3d47d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x3d47d0) {
            ctx->pc = 0x3D4824u;
            goto label_3d4824;
        }
    }
    ctx->pc = 0x3D47D8u;
label_3d47d8:
    // 0x3d47d8: 0x8e04400c  lw          $a0, 0x400C($s0)
    ctx->pc = 0x3d47d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16396)));
label_3d47dc:
    // 0x3d47dc: 0x8e034010  lw          $v1, 0x4010($s0)
    ctx->pc = 0x3d47dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16400)));
label_3d47e0:
    // 0x3d47e0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x3d47e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3d47e4:
    // 0x3d47e4: 0x3051001f  andi        $s1, $v0, 0x1F
    ctx->pc = 0x3d47e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_3d47e8:
    // 0x3d47e8: 0x1223001c  beq         $s1, $v1, . + 4 + (0x1C << 2)
label_3d47ec:
    if (ctx->pc == 0x3D47ECu) {
        ctx->pc = 0x3D47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47E8u;
        // 0x3d47ec: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D47F0u;
        goto label_3d47f0;
    }
    ctx->pc = 0x3D47E8u;
    {
        const bool branch_taken_0x3d47e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x3D47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47E8u;
        // 0x3d47ec: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d47e8) {
            ctx->pc = 0x3D485Cu;
            goto label_3d485c;
        }
    }
    ctx->pc = 0x3D47F0u;
label_3d47f0:
    // 0x3d47f0: 0x2c420100  sltiu       $v0, $v0, 0x100
    ctx->pc = 0x3d47f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_3d47f4:
    // 0x3d47f4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3d47f8:
    if (ctx->pc == 0x3D47F8u) {
        ctx->pc = 0x3D47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47F4u;
        // 0x3d47f8: 0x41200  sll         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D47FCu;
        goto label_3d47fc;
    }
    ctx->pc = 0x3D47F4u;
    {
        const bool branch_taken_0x3d47f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D47F4u;
        // 0x3d47f8: 0x41200  sll         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d47f4) {
            ctx->pc = 0x3D485Cu;
            goto label_3d485c;
        }
    }
    ctx->pc = 0x3D47FCu;
label_3d47fc:
    // 0x3d47fc: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x3d47fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_3d4800:
    // 0x3d4800: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3d4800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_3d4804:
    // 0x3d4804: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x3d4804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_3d4808:
    // 0x3d4808: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3d4808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3d480c:
    // 0x3d480c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x3d480cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_3d4810:
    // 0x3d4810: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x3d4810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3d4814:
    // 0x3d4814: 0xc1eb55c  jal         func_7AD570
label_3d4818:
    if (ctx->pc == 0x3D4818u) {
        ctx->pc = 0x3D4818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4814u;
        // 0x3d4818: 0x306600ff  andi        $a2, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D481Cu;
        goto label_3d481c;
    }
    ctx->pc = 0x3D4814u;
    SET_GPR_U32(ctx, 31, 0x3D481Cu);
    ctx->pc = 0x3D4818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4814u;
    // 0x3d4818: 0x306600ff  andi        $a2, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D4814u, 0x3D481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D481Cu;
label_3d481c:
    // 0x3d481c: 0x1000000f  b           . + 4 + (0xF << 2)
label_3d4820:
    if (ctx->pc == 0x3D4820u) {
        ctx->pc = 0x3D4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D481Cu;
        // 0x3d4820: 0xae11400c  sw          $s1, 0x400C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16396), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4824u;
        goto label_3d4824;
    }
    ctx->pc = 0x3D481Cu;
    {
        const bool branch_taken_0x3d481c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D481Cu;
        // 0x3d4820: 0xae11400c  sw          $s1, 0x400C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16396), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d481c) {
            ctx->pc = 0x3D485Cu;
            goto label_3d485c;
        }
    }
    ctx->pc = 0x3D4824u;
label_3d4824:
    // 0x3d4824: 0x5452000e  bnel        $v0, $s2, . + 4 + (0xE << 2)
label_3d4828:
    if (ctx->pc == 0x3D4828u) {
        ctx->pc = 0x3D4828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4824u;
        // 0x3d4828: 0x8e024048  lw          $v0, 0x4048($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D482Cu;
        goto label_3d482c;
    }
    ctx->pc = 0x3D4824u;
    {
        const bool branch_taken_0x3d4824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3d4824) {
            ctx->pc = 0x3D4828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4824u;
            // 0x3d4828: 0x8e024048  lw          $v0, 0x4048($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4860u;
            goto label_3d4860;
        }
    }
    ctx->pc = 0x3D482Cu;
label_3d482c:
    // 0x3d482c: 0xc0f8386  jal         func_3E0E18
label_3d4830:
    if (ctx->pc == 0x3D4830u) {
        ctx->pc = 0x3D4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D482Cu;
        // 0x3d4830: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4834u;
        goto label_3d4834;
    }
    ctx->pc = 0x3D482Cu;
    SET_GPR_U32(ctx, 31, 0x3D4834u);
    ctx->pc = 0x3D4830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D482Cu;
    // 0x3d4830: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0E18u, 0x3D482Cu, 0x3D4834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4834u;
label_3d4834:
    // 0x3d4834: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x3d4834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_3d4838:
    // 0x3d4838: 0xc0f8386  jal         func_3E0E18
label_3d483c:
    if (ctx->pc == 0x3D483Cu) {
        ctx->pc = 0x3D483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4838u;
        // 0x3d483c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4840u;
        goto label_3d4840;
    }
    ctx->pc = 0x3D4838u;
    SET_GPR_U32(ctx, 31, 0x3D4840u);
    ctx->pc = 0x3D483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4838u;
    // 0x3d483c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0E18u, 0x3D4838u, 0x3D4840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4840u;
label_3d4840:
    // 0x3d4840: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3d4840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3d4844:
    // 0x3d4844: 0xc0f8386  jal         func_3E0E18
label_3d4848:
    if (ctx->pc == 0x3D4848u) {
        ctx->pc = 0x3D4848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4844u;
        // 0x3d4848: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D484Cu;
        goto label_3d484c;
    }
    ctx->pc = 0x3D4844u;
    SET_GPR_U32(ctx, 31, 0x3D484Cu);
    ctx->pc = 0x3D4848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4844u;
    // 0x3d4848: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0E18u, 0x3D4844u, 0x3D484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D484Cu;
label_3d484c:
    // 0x3d484c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3d484cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3d4850:
    // 0x3d4850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d4850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d4854:
    // 0x3d4854: 0xc0f4eb4  jal         func_3D3AD0
label_3d4858:
    if (ctx->pc == 0x3D4858u) {
        ctx->pc = 0x3D4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4854u;
        // 0x3d4858: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D485Cu;
        goto label_3d485c;
    }
    ctx->pc = 0x3D4854u;
    SET_GPR_U32(ctx, 31, 0x3D485Cu);
    ctx->pc = 0x3D4858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4854u;
    // 0x3d4858: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3AD0u, 0x3D4854u, 0x3D485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D485Cu;
label_3d485c:
    // 0x3d485c: 0x8e024048  lw          $v0, 0x4048($s0)
    ctx->pc = 0x3d485cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16456)));
label_3d4860:
    // 0x3d4860: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d4860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d4864:
    // 0x3d4864: 0x8e04403c  lw          $a0, 0x403C($s0)
    ctx->pc = 0x3d4864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16444)));
label_3d4868:
    // 0x3d4868: 0x40f809  jalr        $v0
label_3d486c:
    if (ctx->pc == 0x3D486Cu) {
        ctx->pc = 0x3D486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4868u;
        // 0x3d486c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4870u;
        goto label_3d4870;
    }
    ctx->pc = 0x3D4868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D4870u);
        ctx->pc = 0x3D486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4868u;
        // 0x3d486c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4868u, 0x3D4870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D4870u;
label_3d4870:
    // 0x3d4870: 0x1c40ffd7  bgtz        $v0, . + 4 + (-0x29 << 2)
label_3d4874:
    if (ctx->pc == 0x3D4874u) {
        ctx->pc = 0x3D4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4870u;
        // 0x3d4874: 0x93a20006  lbu         $v0, 0x6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4878u;
        goto label_3d4878;
    }
    ctx->pc = 0x3D4870u;
    {
        const bool branch_taken_0x3d4870 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3D4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4870u;
        // 0x3d4874: 0x93a20006  lbu         $v0, 0x6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4870) {
            ctx->pc = 0x3D47D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d47d0;
        }
    }
    ctx->pc = 0x3D4878u;
label_3d4878:
    // 0x3d4878: 0xc0f4e80  jal         func_3D3A00
label_3d487c:
    if (ctx->pc == 0x3D487Cu) {
        ctx->pc = 0x3D487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4878u;
        // 0x3d487c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4880u;
        goto label_3d4880;
    }
    ctx->pc = 0x3D4878u;
    SET_GPR_U32(ctx, 31, 0x3D4880u);
    ctx->pc = 0x3D487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4878u;
    // 0x3d487c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3A00u, 0x3D4878u, 0x3D4880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4880u;
label_3d4880:
    // 0x3d4880: 0xc0f503e  jal         func_3D40F8
label_3d4884:
    if (ctx->pc == 0x3D4884u) {
        ctx->pc = 0x3D4884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4880u;
        // 0x3d4884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4888u;
        goto label_3d4888;
    }
    ctx->pc = 0x3D4880u;
    SET_GPR_U32(ctx, 31, 0x3D4888u);
    ctx->pc = 0x3D4884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4880u;
    // 0x3d4884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D40F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D40F8u, 0x3D4880u, 0x3D4888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4888u;
label_3d4888:
    // 0x3d4888: 0x8e024018  lw          $v0, 0x4018($s0)
    ctx->pc = 0x3d4888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16408)));
label_3d488c:
    // 0x3d488c: 0x7bb00270  lq          $s0, 0x270($sp)
    ctx->pc = 0x3d488cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_3d4890:
    // 0x3d4890: 0x7bb10260  lq          $s1, 0x260($sp)
    ctx->pc = 0x3d4890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_3d4894:
    // 0x3d4894: 0x7bb20250  lq          $s2, 0x250($sp)
    ctx->pc = 0x3d4894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_3d4898:
    // 0x3d4898: 0x7bb30240  lq          $s3, 0x240($sp)
    ctx->pc = 0x3d4898u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_3d489c:
    // 0x3d489c: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x3d489cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
label_3d48a0:
    // 0x3d48a0: 0x3e00008  jr          $ra
label_3d48a4:
    if (ctx->pc == 0x3D48A4u) {
        ctx->pc = 0x3D48A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D48A0u;
        // 0x3d48a4: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D48A8u;
        goto label_fallthrough_0x3d48a0;
    }
    ctx->pc = 0x3D48A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D48A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D48A0u;
        // 0x3d48a4: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D48A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d48a0:
    ctx->pc = 0x3D48A8u;
}
