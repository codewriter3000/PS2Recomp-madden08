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

// Function: sub_00453778
// Address: 0x453778 - 0x453868
void sub_00453778_0x453778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453778_0x453778");
#endif

    switch (ctx->pc) {
        case 0x453778u: goto label_453778;
        case 0x45377cu: goto label_45377c;
        case 0x453780u: goto label_453780;
        case 0x453784u: goto label_453784;
        case 0x453788u: goto label_453788;
        case 0x45378cu: goto label_45378c;
        case 0x453790u: goto label_453790;
        case 0x453794u: goto label_453794;
        case 0x453798u: goto label_453798;
        case 0x45379cu: goto label_45379c;
        case 0x4537a0u: goto label_4537a0;
        case 0x4537a4u: goto label_4537a4;
        case 0x4537a8u: goto label_4537a8;
        case 0x4537acu: goto label_4537ac;
        case 0x4537b0u: goto label_4537b0;
        case 0x4537b4u: goto label_4537b4;
        case 0x4537b8u: goto label_4537b8;
        case 0x4537bcu: goto label_4537bc;
        case 0x4537c0u: goto label_4537c0;
        case 0x4537c4u: goto label_4537c4;
        case 0x4537c8u: goto label_4537c8;
        case 0x4537ccu: goto label_4537cc;
        case 0x4537d0u: goto label_4537d0;
        case 0x4537d4u: goto label_4537d4;
        case 0x4537d8u: goto label_4537d8;
        case 0x4537dcu: goto label_4537dc;
        case 0x4537e0u: goto label_4537e0;
        case 0x4537e4u: goto label_4537e4;
        case 0x4537e8u: goto label_4537e8;
        case 0x4537ecu: goto label_4537ec;
        case 0x4537f0u: goto label_4537f0;
        case 0x4537f4u: goto label_4537f4;
        case 0x4537f8u: goto label_4537f8;
        case 0x4537fcu: goto label_4537fc;
        case 0x453800u: goto label_453800;
        case 0x453804u: goto label_453804;
        case 0x453808u: goto label_453808;
        case 0x45380cu: goto label_45380c;
        case 0x453810u: goto label_453810;
        case 0x453814u: goto label_453814;
        case 0x453818u: goto label_453818;
        case 0x45381cu: goto label_45381c;
        case 0x453820u: goto label_453820;
        case 0x453824u: goto label_453824;
        case 0x453828u: goto label_453828;
        case 0x45382cu: goto label_45382c;
        case 0x453830u: goto label_453830;
        case 0x453834u: goto label_453834;
        case 0x453838u: goto label_453838;
        case 0x45383cu: goto label_45383c;
        case 0x453840u: goto label_453840;
        case 0x453844u: goto label_453844;
        case 0x453848u: goto label_453848;
        case 0x45384cu: goto label_45384c;
        case 0x453850u: goto label_453850;
        case 0x453854u: goto label_453854;
        case 0x453858u: goto label_453858;
        case 0x45385cu: goto label_45385c;
        case 0x453860u: goto label_453860;
        case 0x453864u: goto label_453864;
        default: break;
    }

    ctx->pc = 0x453778u;

label_453778:
    // 0x453778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x453778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45377c:
    // 0x45377c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x45377cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_453780:
    // 0x453780: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x453780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_453784:
    // 0x453784: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x453784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_453788:
    // 0x453788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45378c:
    // 0x45378c: 0x2ca50005  sltiu       $a1, $a1, 0x5
    ctx->pc = 0x45378cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_453790:
    // 0x453790: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x453790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_453794:
    // 0x453794: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
label_453798:
    if (ctx->pc == 0x453798u) {
        ctx->pc = 0x453798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453794u;
        // 0x453798: 0x8c910004  lw          $s1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45379Cu;
        goto label_45379c;
    }
    ctx->pc = 0x453794u;
    {
        const bool branch_taken_0x453794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x453798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453794u;
        // 0x453798: 0x8c910004  lw          $s1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453794) {
            ctx->pc = 0x453850u;
            goto label_453850;
        }
    }
    ctx->pc = 0x45379Cu;
label_45379c:
    // 0x45379c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45379cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_4537a0:
    // 0x4537a0: 0x24421ff0  addiu       $v0, $v0, 0x1FF0
    ctx->pc = 0x4537a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8176));
label_4537a4:
    // 0x4537a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4537a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4537a8:
    // 0x4537a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4537a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4537ac:
    // 0x4537ac: 0x600008  jr          $v1
label_4537b0:
    if (ctx->pc == 0x4537B0u) {
        ctx->pc = 0x4537B4u;
        goto label_4537b4;
    }
    ctx->pc = 0x4537ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4537B4u: goto label_4537b4;
            case 0x45383Cu: goto label_45383c;
            case 0x453850u: goto label_453850;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4537ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4537B4u;
label_4537b4:
    // 0x4537b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x4537b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_4537b8:
    // 0x4537b8: 0x12220026  beq         $s1, $v0, . + 4 + (0x26 << 2)
label_4537bc:
    if (ctx->pc == 0x4537BCu) {
        ctx->pc = 0x4537BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4537B8u;
        // 0x4537bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4537C0u;
        goto label_4537c0;
    }
    ctx->pc = 0x4537B8u;
    {
        const bool branch_taken_0x4537b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4537BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4537B8u;
        // 0x4537bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4537b8) {
            ctx->pc = 0x453854u;
            goto label_453854;
        }
    }
    ctx->pc = 0x4537C0u;
label_4537c0:
    // 0x4537c0: 0xc115ad6  jal         func_456B58
label_4537c4:
    if (ctx->pc == 0x4537C4u) {
        ctx->pc = 0x4537C8u;
        goto label_4537c8;
    }
    ctx->pc = 0x4537C0u;
    SET_GPR_U32(ctx, 31, 0x4537C8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4537C0u, 0x4537C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4537C8u;
label_4537c8:
    // 0x4537c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4537c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4537cc:
    // 0x4537cc: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4537ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4537d0:
    // 0x4537d0: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4537d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4537d4:
    // 0x4537d4: 0xa0f809  jalr        $a1
label_4537d8:
    if (ctx->pc == 0x4537D8u) {
        ctx->pc = 0x4537D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4537D4u;
        // 0x4537d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4537DCu;
        goto label_4537dc;
    }
    ctx->pc = 0x4537D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4537DCu);
        ctx->pc = 0x4537D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4537D4u;
        // 0x4537d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4537D4u, 0x4537DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4537DCu;
label_4537dc:
    // 0x4537dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4537dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4537e0:
    // 0x4537e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4537e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4537e4:
    // 0x4537e4: 0x8cc6e828  lw          $a2, -0x17D8($a2)
    ctx->pc = 0x4537e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961192)));
label_4537e8:
    // 0x4537e8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4537e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4537ec:
    // 0x4537ec: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4537ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4537f0:
    // 0x4537f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4537f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4537f4:
    // 0x4537f4: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4537f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4537f8:
    // 0x4537f8: 0xe0f809  jalr        $a3
label_4537fc:
    if (ctx->pc == 0x4537FCu) {
        ctx->pc = 0x4537FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4537F8u;
        // 0x4537fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453800u;
        goto label_453800;
    }
    ctx->pc = 0x4537F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x453800u);
        ctx->pc = 0x4537FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4537F8u;
        // 0x4537fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4537F8u, 0x453800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453800u;
label_453800:
    // 0x453800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x453800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453804:
    // 0x453804: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x453804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_453808:
    // 0x453808: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x453808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45380c:
    // 0x45380c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x45380cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_453810:
    // 0x453810: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x453810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_453814:
    // 0x453814: 0x60f809  jalr        $v1
label_453818:
    if (ctx->pc == 0x453818u) {
        ctx->pc = 0x453818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453814u;
        // 0x453818: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45381Cu;
        goto label_45381c;
    }
    ctx->pc = 0x453814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45381Cu);
        ctx->pc = 0x453818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453814u;
        // 0x453818: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453814u, 0x45381Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45381Cu;
label_45381c:
    // 0x45381c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453820:
    // 0x453820: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x453820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_453824:
    // 0x453824: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x453824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_453828:
    // 0x453828: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x453828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_45382c:
    // 0x45382c: 0x60f809  jalr        $v1
label_453830:
    if (ctx->pc == 0x453830u) {
        ctx->pc = 0x453830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45382Cu;
        // 0x453830: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453834u;
        goto label_453834;
    }
    ctx->pc = 0x45382Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453834u);
        ctx->pc = 0x453830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45382Cu;
        // 0x453830: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45382Cu, 0x453834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453834u;
label_453834:
    // 0x453834: 0x10000007  b           . + 4 + (0x7 << 2)
label_453838:
    if (ctx->pc == 0x453838u) {
        ctx->pc = 0x453838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453834u;
        // 0x453838: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45383Cu;
        goto label_45383c;
    }
    ctx->pc = 0x453834u;
    {
        const bool branch_taken_0x453834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x453838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453834u;
        // 0x453838: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453834) {
            ctx->pc = 0x453854u;
            goto label_453854;
        }
    }
    ctx->pc = 0x45383Cu;
label_45383c:
    // 0x45383c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x45383cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_453840:
    // 0x453840: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x453840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_453844:
    // 0x453844: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x453844u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_453848:
    // 0x453848: 0xc1c57b8  jal         func_715EE0
label_45384c:
    if (ctx->pc == 0x45384Cu) {
        ctx->pc = 0x45384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453848u;
        // 0x45384c: 0x30a500fe  andi        $a1, $a1, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)254);
        ctx->in_delay_slot = false;
        ctx->pc = 0x453850u;
        goto label_453850;
    }
    ctx->pc = 0x453848u;
    SET_GPR_U32(ctx, 31, 0x453850u);
    ctx->pc = 0x45384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453848u;
    // 0x45384c: 0x30a500fe  andi        $a1, $a1, 0xFE (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)254);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x453848u, 0x453850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453850u;
label_453850:
    // 0x453850: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x453850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_453854:
    // 0x453854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x453854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_453858:
    // 0x453858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45385c:
    // 0x45385c: 0x3e00008  jr          $ra
label_453860:
    if (ctx->pc == 0x453860u) {
        ctx->pc = 0x453860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45385Cu;
        // 0x453860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453864u;
        goto label_453864;
    }
    ctx->pc = 0x45385Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45385Cu;
        // 0x453860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45385Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453864u;
label_453864:
    // 0x453864: 0x0  nop
    ctx->pc = 0x453864u;
    // NOP
}
