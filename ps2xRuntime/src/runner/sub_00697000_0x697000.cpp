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

// Function: sub_00697000
// Address: 0x697000 - 0x6972c0
void sub_00697000_0x697000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00697000_0x697000");
#endif

    switch (ctx->pc) {
        case 0x697044u: goto label_697044;
        case 0x697068u: goto label_697068;
        case 0x697074u: goto label_697074;
        case 0x69708cu: goto label_69708c;
        case 0x697094u: goto label_697094;
        case 0x6970a0u: goto label_6970a0;
        case 0x6970b4u: goto label_6970b4;
        case 0x6970c4u: goto label_6970c4;
        case 0x6970ecu: goto label_6970ec;
        case 0x69711cu: goto label_69711c;
        case 0x697128u: goto label_697128;
        case 0x697130u: goto label_697130;
        case 0x69713cu: goto label_69713c;
        case 0x697150u: goto label_697150;
        case 0x6971e8u: goto label_6971e8;
        case 0x697210u: goto label_697210;
        case 0x697218u: goto label_697218;
        case 0x69722cu: goto label_69722c;
        case 0x697258u: goto label_697258;
        case 0x697260u: goto label_697260;
        case 0x697284u: goto label_697284;
        case 0x69728cu: goto label_69728c;
        default: break;
    }

    ctx->pc = 0x697000u;

    // 0x697000: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x697000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x697004: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x697004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x697008: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x697008u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69700c: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x69700cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x697010: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x697010u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x697014: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x697014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x697018: 0x7fb70240  sq          $s7, 0x240($sp)
    ctx->pc = 0x697018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 23));
    // 0x69701c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69701cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697020: 0x7fbe0230  sq          $fp, 0x230($sp)
    ctx->pc = 0x697020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 30));
    // 0x697024: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x697024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x697028: 0x279eb178  addiu       $fp, $gp, -0x4E88
    ctx->pc = 0x697028u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947192));
    // 0x69702c: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x69702cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x697030: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x697030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x697034: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x697034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x697038: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x697038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x69703c: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x69703Cu;
    SET_GPR_U32(ctx, 31, 0x697044u);
    ctx->pc = 0x697040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69703Cu;
    // 0x697040: 0x148880  sll         $s1, $s4, 2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x69703Cu, 0x697044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697044u;
label_697044:
    // 0x697044: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x697044u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697048: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x697048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69704c: 0x2782b168  addiu       $v0, $gp, -0x4E98
    ctx->pc = 0x69704cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947176));
    // 0x697050: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x697050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x697054: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x697054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x697058: 0x54640017  bnel        $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x697058u;
    {
        const bool branch_taken_0x697058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x697058) {
            ctx->pc = 0x69705Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697058u;
            // 0x69705c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6970B8u;
            goto label_6970b8;
        }
    }
    ctx->pc = 0x697060u;
    // 0x697060: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x697060u;
    SET_GPR_U32(ctx, 31, 0x697068u);
    ctx->pc = 0x697064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697060u;
    // 0x697064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x697060u, 0x697068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697068u;
label_697068:
    // 0x697068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x697068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69706c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x69706Cu;
    SET_GPR_U32(ctx, 31, 0x697074u);
    ctx->pc = 0x697070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69706Cu;
    // 0x697070: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x69706Cu, 0x697074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697074u;
label_697074:
    // 0x697074: 0x2784b170  addiu       $a0, $gp, -0x4E90
    ctx->pc = 0x697074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947184));
    // 0x697078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x697078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69707c: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x69707cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x697080: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x697080u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x697084: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x697084u;
    SET_GPR_U32(ctx, 31, 0x69708Cu);
    ctx->pc = 0x697088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697084u;
    // 0x697088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x697084u, 0x69708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69708Cu;
label_69708c:
    // 0x69708c: 0xc16a794  jal         func_5A9E50
    ctx->pc = 0x69708Cu;
    SET_GPR_U32(ctx, 31, 0x697094u);
    ctx->pc = 0x697090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69708Cu;
    // 0x697090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E50u, 0x69708Cu, 0x697094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697094u;
label_697094:
    // 0x697094: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x697094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x697098: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x697098u;
    SET_GPR_U32(ctx, 31, 0x6970A0u);
    ctx->pc = 0x69709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697098u;
    // 0x69709c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x697098u, 0x6970A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6970A0u;
label_6970a0:
    // 0x6970a0: 0x23e1821  addu        $v1, $s1, $fp
    ctx->pc = 0x6970a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x6970a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6970a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6970a8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6970a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6970ac: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x6970ACu;
    SET_GPR_U32(ctx, 31, 0x6970B4u);
    ctx->pc = 0x6970B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6970ACu;
    // 0x6970b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x6970ACu, 0x6970B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6970B4u;
label_6970b4:
    // 0x6970b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6970b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6970b8:
    // 0x6970b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6970b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6970bc: 0xc157bee  jal         func_55EFB8
    ctx->pc = 0x6970BCu;
    SET_GPR_U32(ctx, 31, 0x6970C4u);
    ctx->pc = 0x6970C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6970BCu;
    // 0x6970c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EFB8u, 0x6970BCu, 0x6970C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6970C4u;
label_6970c4:
    // 0x6970c4: 0x2782b190  addiu       $v0, $gp, -0x4E70
    ctx->pc = 0x6970c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947216));
    // 0x6970c8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6970c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6970cc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6970ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6970d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6970d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6970d4: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x6970D4u;
    {
        const bool branch_taken_0x6970d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6970D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6970D4u;
        // 0x6970d8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6970d4) {
            ctx->pc = 0x697224u;
            goto label_697224;
        }
    }
    ctx->pc = 0x6970DCu;
    // 0x6970dc: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x6970DCu;
    {
        const bool branch_taken_0x6970dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6970E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6970DCu;
        // 0x6970e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6970dc) {
            ctx->pc = 0x697220u;
            goto label_697220;
        }
    }
    ctx->pc = 0x6970E4u;
    // 0x6970e4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6970E4u;
    SET_GPR_U32(ctx, 31, 0x6970ECu);
    ctx->pc = 0x6970E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6970E4u;
    // 0x6970e8: 0x172080  sll         $a0, $s7, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6970E4u, 0x6970ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6970ECu;
label_6970ec:
    // 0x6970ec: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x6970ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6970f0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6970f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6970f4: 0x2785b170  addiu       $a1, $gp, -0x4E90
    ctx->pc = 0x6970f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947184));
    // 0x6970f8: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x6970f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x6970fc: 0x23e1821  addu        $v1, $s1, $fp
    ctx->pc = 0x6970fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x697100: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x697100u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x697104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x697104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697108: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x697108u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69710c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69710cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697110: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x697110u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697114: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x697114u;
    SET_GPR_U32(ctx, 31, 0x69711Cu);
    ctx->pc = 0x697118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697114u;
    // 0x697118: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x697114u, 0x69711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69711Cu;
label_69711c:
    // 0x69711c: 0x12e0002f  beqz        $s7, . + 4 + (0x2F << 2)
    ctx->pc = 0x69711Cu;
    {
        const bool branch_taken_0x69711c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x697120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69711Cu;
        // 0x697120: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69711c) {
            ctx->pc = 0x6971DCu;
            goto label_6971dc;
        }
    }
    ctx->pc = 0x697124u;
    // 0x697124: 0x0  nop
    ctx->pc = 0x697124u;
    // NOP
label_697128:
    // 0x697128: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x697128u;
    SET_GPR_U32(ctx, 31, 0x697130u);
    ctx->pc = 0x69712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697128u;
    // 0x69712c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x697128u, 0x697130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697130u;
label_697130:
    // 0x697130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x697130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697134: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x697134u;
    SET_GPR_U32(ctx, 31, 0x69713Cu);
    ctx->pc = 0x697138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697134u;
    // 0x697138: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x697134u, 0x69713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69713Cu;
label_69713c:
    // 0x69713c: 0x8e051550  lw          $a1, 0x1550($s0)
    ctx->pc = 0x69713cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5456)));
    // 0x697140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x697140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697144: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x697144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697148: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x697148u;
    SET_GPR_U32(ctx, 31, 0x697150u);
    ctx->pc = 0x69714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697148u;
    // 0x69714c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x697148u, 0x697150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697150u;
label_697150:
    // 0x697150: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x697150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x697154: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x697154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x697158: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x697158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x69715c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69715Cu;
    {
        const bool branch_taken_0x69715c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69715Cu;
        // 0x697160: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69715c) {
            ctx->pc = 0x6971A4u;
            goto label_6971a4;
        }
    }
    ctx->pc = 0x697164u;
    // 0x697164: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x697164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x697168: 0x2442eb20  addiu       $v0, $v0, -0x14E0
    ctx->pc = 0x697168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961952));
    // 0x69716c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x697170: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x697170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x697174: 0x800008  jr          $a0
    ctx->pc = 0x697174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69717Cu: goto label_69717c;
            case 0x697184u: goto label_697184;
            case 0x69718Cu: goto label_69718c;
            case 0x697194u: goto label_697194;
            case 0x69719Cu: goto label_69719c;
            case 0x6971A4u: goto label_6971a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x697174u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69717Cu;
label_69717c:
    // 0x69717c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69717Cu;
    {
        const bool branch_taken_0x69717c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69717Cu;
        // 0x697180: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69717c) {
            ctx->pc = 0x6971A8u;
            goto label_6971a8;
        }
    }
    ctx->pc = 0x697184u;
label_697184:
    // 0x697184: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x697184u;
    {
        const bool branch_taken_0x697184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697184u;
        // 0x697188: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697184) {
            ctx->pc = 0x6971A8u;
            goto label_6971a8;
        }
    }
    ctx->pc = 0x69718Cu;
label_69718c:
    // 0x69718c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x69718Cu;
    {
        const bool branch_taken_0x69718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69718Cu;
        // 0x697190: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69718c) {
            ctx->pc = 0x6971A8u;
            goto label_6971a8;
        }
    }
    ctx->pc = 0x697194u;
label_697194:
    // 0x697194: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x697194u;
    {
        const bool branch_taken_0x697194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697194u;
        // 0x697198: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697194) {
            ctx->pc = 0x6971A8u;
            goto label_6971a8;
        }
    }
    ctx->pc = 0x69719Cu;
label_69719c:
    // 0x69719c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69719Cu;
    {
        const bool branch_taken_0x69719c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6971A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69719Cu;
        // 0x6971a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69719c) {
            ctx->pc = 0x6971A8u;
            goto label_6971a8;
        }
    }
    ctx->pc = 0x6971A4u;
label_6971a4:
    // 0x6971a4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6971a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6971a8:
    // 0x6971a8: 0x2783b190  addiu       $v1, $gp, -0x4E70
    ctx->pc = 0x6971a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947216));
    // 0x6971ac: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x6971acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x6971b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6971b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6971b4: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6971B4u;
    {
        const bool branch_taken_0x6971b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x6971b4) {
            ctx->pc = 0x6971B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6971B4u;
            // 0x6971b8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6971D0u;
            goto label_6971d0;
        }
    }
    ctx->pc = 0x6971BCu;
    // 0x6971bc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6971bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6971c0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x6971c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6971c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6971c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6971c8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x6971c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x6971cc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6971ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6971d0:
    // 0x6971d0: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x6971d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x6971d4: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x6971D4u;
    {
        const bool branch_taken_0x6971d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6971d4) {
            ctx->pc = 0x697128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_697128;
        }
    }
    ctx->pc = 0x6971DCu;
label_6971dc:
    // 0x6971dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6971dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6971e0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6971E0u;
    SET_GPR_U32(ctx, 31, 0x6971E8u);
    ctx->pc = 0x6971E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6971E0u;
    // 0x6971e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6971E0u, 0x6971E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6971E8u;
label_6971e8:
    // 0x6971e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6971e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6971ec: 0x27e3821  addu        $a3, $s3, $fp
    ctx->pc = 0x6971ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x6971f0: 0x2784b170  addiu       $a0, $gp, -0x4E90
    ctx->pc = 0x6971f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947184));
    // 0x6971f4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x6971f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6971f8: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x6971f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x6971fc: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x6971fcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x697200: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x697200u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x697204: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x697204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697208: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x697208u;
    SET_GPR_U32(ctx, 31, 0x697210u);
    ctx->pc = 0x69720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697208u;
    // 0x69720c: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x697208u, 0x697210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697210u;
label_697210:
    // 0x697210: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x697210u;
    SET_GPR_U32(ctx, 31, 0x697218u);
    ctx->pc = 0x697214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697210u;
    // 0x697214: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x697210u, 0x697218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697218u;
label_697218:
    // 0x697218: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x697218u;
    {
        const bool branch_taken_0x697218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x697218) {
            ctx->pc = 0x697258u;
            goto label_697258;
        }
    }
    ctx->pc = 0x697220u;
label_697220:
    // 0x697220: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x697220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_697224:
    // 0x697224: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x697224u;
    SET_GPR_U32(ctx, 31, 0x69722Cu);
    ctx->pc = 0x697228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697224u;
    // 0x697228: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x697224u, 0x69722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69722Cu;
label_69722c:
    // 0x69722c: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x69722cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x697230: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x697230u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x697234: 0x9e1021  addu        $v0, $a0, $fp
    ctx->pc = 0x697234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x697238: 0x2785b170  addiu       $a1, $gp, -0x4E90
    ctx->pc = 0x697238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947184));
    // 0x69723c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x69723cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x697240: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x697240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x697244: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x697244u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x697248: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x697248u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69724c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x69724cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x697250: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x697250u;
    SET_GPR_U32(ctx, 31, 0x697258u);
    ctx->pc = 0x697254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697250u;
    // 0x697254: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x697250u, 0x697258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697258u;
label_697258:
    // 0x697258: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x697258u;
    SET_GPR_U32(ctx, 31, 0x697260u);
    ctx->pc = 0x69725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697258u;
    // 0x69725c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x697258u, 0x697260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697260u;
label_697260:
    // 0x697260: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x697260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x697264: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x697264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x697268: 0x0  nop
    ctx->pc = 0x697268u;
    // NOP
    // 0x69726c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x69726cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x697270: 0x0  nop
    ctx->pc = 0x697270u;
    // NOP
    // 0x697274: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x697274u;
    {
        const bool branch_taken_0x697274 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x697274) {
            ctx->pc = 0x697284u;
            goto label_697284;
        }
    }
    ctx->pc = 0x69727Cu;
    // 0x69727c: 0xc16af26  jal         func_5ABC98
    ctx->pc = 0x69727Cu;
    SET_GPR_U32(ctx, 31, 0x697284u);
    ctx->pc = 0x697280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69727Cu;
    // 0x697280: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABC98u, 0x69727Cu, 0x697284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697284u;
label_697284:
    // 0x697284: 0xc1576a8  jal         func_55DAA0
    ctx->pc = 0x697284u;
    SET_GPR_U32(ctx, 31, 0x69728Cu);
    ctx->pc = 0x697288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697284u;
    // 0x697288: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DAA0u, 0x697284u, 0x69728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69728Cu;
label_69728c:
    // 0x69728c: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x69728cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x697290: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x697290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x697294: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x697294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x697298: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x697298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x69729c: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x69729cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6972a0: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x6972a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6972a4: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x6972a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6972a8: 0x7bb70240  lq          $s7, 0x240($sp)
    ctx->pc = 0x6972a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6972ac: 0x7bbe0230  lq          $fp, 0x230($sp)
    ctx->pc = 0x6972acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6972b0: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x6972b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x6972b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6972B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6972B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6972B4u;
        // 0x6972b8: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6972B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6972BCu;
    // 0x6972bc: 0x0  nop
    ctx->pc = 0x6972bcu;
    // NOP
}
