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

// Function: sub_00643758
// Address: 0x643758 - 0x643e40
void sub_00643758_0x643758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00643758_0x643758");
#endif

    switch (ctx->pc) {
        case 0x64379cu: goto label_64379c;
        case 0x6437b0u: goto label_6437b0;
        case 0x6437c8u: goto label_6437c8;
        case 0x6437e0u: goto label_6437e0;
        case 0x6437fcu: goto label_6437fc;
        case 0x64381cu: goto label_64381c;
        case 0x643840u: goto label_643840;
        case 0x643888u: goto label_643888;
        case 0x6438bcu: goto label_6438bc;
        case 0x6438d4u: goto label_6438d4;
        case 0x6438ecu: goto label_6438ec;
        case 0x643900u: goto label_643900;
        case 0x643914u: goto label_643914;
        case 0x643928u: goto label_643928;
        case 0x643948u: goto label_643948;
        case 0x643978u: goto label_643978;
        case 0x6439e0u: goto label_6439e0;
        case 0x643a24u: goto label_643a24;
        case 0x643a90u: goto label_643a90;
        case 0x643ad4u: goto label_643ad4;
        case 0x643afcu: goto label_643afc;
        case 0x643b20u: goto label_643b20;
        case 0x643b58u: goto label_643b58;
        case 0x643b60u: goto label_643b60;
        case 0x643b8cu: goto label_643b8c;
        case 0x643bbcu: goto label_643bbc;
        case 0x643c4cu: goto label_643c4c;
        case 0x643c78u: goto label_643c78;
        case 0x643c9cu: goto label_643c9c;
        case 0x643ce8u: goto label_643ce8;
        case 0x643d00u: goto label_643d00;
        case 0x643d1cu: goto label_643d1c;
        case 0x643d6cu: goto label_643d6c;
        case 0x643d7cu: goto label_643d7c;
        case 0x643da0u: goto label_643da0;
        case 0x643dc8u: goto label_643dc8;
        case 0x643ddcu: goto label_643ddc;
        case 0x643df0u: goto label_643df0;
        case 0x643e04u: goto label_643e04;
        default: break;
    }

    ctx->pc = 0x643758u;

    // 0x643758: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x643758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x64375c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64375cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x643760: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x643760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x643764: 0x27a601e4  addiu       $a2, $sp, 0x1E4
    ctx->pc = 0x643764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    // 0x643768: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x643768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x64376c: 0x24a537f0  addiu       $a1, $a1, 0x37F0
    ctx->pc = 0x64376cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14320));
    // 0x643770: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x643770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x643774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643778: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x643778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x64377c: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x64377cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x643780: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x643780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x643784: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x643784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x643788: 0x7fb70240  sq          $s7, 0x240($sp)
    ctx->pc = 0x643788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 23));
    // 0x64378c: 0x7fbe0230  sq          $fp, 0x230($sp)
    ctx->pc = 0x64378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 30));
    // 0x643790: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x643790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x643794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643794u;
    SET_GPR_U32(ctx, 31, 0x64379Cu);
    ctx->pc = 0x643798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643794u;
    // 0x643798: 0xa3a001e1  sb          $zero, 0x1E1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 481), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643794u, 0x64379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64379Cu;
label_64379c:
    // 0x64379c: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x64379cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x6437a0: 0x27a501e8  addiu       $a1, $sp, 0x1E8
    ctx->pc = 0x6437a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 488));
    // 0x6437a4: 0x27a601ec  addiu       $a2, $sp, 0x1EC
    ctx->pc = 0x6437a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 492));
    // 0x6437a8: 0xc199b18  jal         func_666C60
    ctx->pc = 0x6437A8u;
    SET_GPR_U32(ctx, 31, 0x6437B0u);
    ctx->pc = 0x6437ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6437A8u;
    // 0x6437ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C60u, 0x6437A8u, 0x6437B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6437B0u;
label_6437b0:
    // 0x6437b0: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x6437b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x6437b4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x6437b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6437b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6437b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6437bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6437bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6437c0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6437C0u;
    SET_GPR_U32(ctx, 31, 0x6437C8u);
    ctx->pc = 0x6437C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6437C0u;
    // 0x6437c4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6437C0u, 0x6437C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6437C8u;
label_6437c8:
    // 0x6437c8: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x6437c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x6437cc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x6437ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6437d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6437d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6437d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6437d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6437d8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6437D8u;
    SET_GPR_U32(ctx, 31, 0x6437E0u);
    ctx->pc = 0x6437DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6437D8u;
    // 0x6437dc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6437D8u, 0x6437E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6437E0u;
label_6437e0:
    // 0x6437e0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6437E0u;
    {
        const bool branch_taken_0x6437e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6437E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6437E0u;
        // 0x6437e4: 0xa3a001e0  sb          $zero, 0x1E0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 480), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6437e0) {
            ctx->pc = 0x643800u;
            goto label_643800;
        }
    }
    ctx->pc = 0x6437E8u;
    // 0x6437e8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6437e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6437ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6437ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6437f0: 0x24a52b10  addiu       $a1, $a1, 0x2B10
    ctx->pc = 0x6437f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11024));
    // 0x6437f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6437F4u;
    SET_GPR_U32(ctx, 31, 0x6437FCu);
    ctx->pc = 0x6437F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6437F4u;
    // 0x6437f8: 0x27a601e0  addiu       $a2, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6437F4u, 0x6437FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6437FCu;
label_6437fc:
    // 0x6437fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6437fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_643800:
    // 0x643800: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x643800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x643804: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x643804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x643808: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643808u;
    {
        const bool branch_taken_0x643808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643808u;
        // 0x64380c: 0xafa201f0  sw          $v0, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643808) {
            ctx->pc = 0x643820u;
            goto label_643820;
        }
    }
    ctx->pc = 0x643810u;
    // 0x643810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643814: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x643814u;
    SET_GPR_U32(ctx, 31, 0x64381Cu);
    ctx->pc = 0x643818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643814u;
    // 0x643818: 0x27a501f0  addiu       $a1, $sp, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x643814u, 0x64381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64381Cu;
label_64381c:
    // 0x64381c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64381cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_643820:
    // 0x643820: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x643820u;
    {
        const bool branch_taken_0x643820 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643820u;
        // 0x643824: 0xafa0021c  sw          $zero, 0x21C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643820) {
            ctx->pc = 0x64388Cu;
            goto label_64388c;
        }
    }
    ctx->pc = 0x643828u;
    // 0x643828: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x643828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64382c: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x64382cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x643830: 0x24a553e0  addiu       $a1, $a1, 0x53E0
    ctx->pc = 0x643830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21472));
    // 0x643834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643838u;
    SET_GPR_U32(ctx, 31, 0x643840u);
    ctx->pc = 0x64383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643838u;
    // 0x64383c: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643838u, 0x643840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643840u;
label_643840:
    // 0x643840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643844: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643844u;
    {
        const bool branch_taken_0x643844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x643848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643844u;
        // 0x643848: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643844) {
            ctx->pc = 0x643868u;
            goto label_643868;
        }
    }
    ctx->pc = 0x64384Cu;
    // 0x64384c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64384cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x643850: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643850u;
    {
        const bool branch_taken_0x643850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643850u;
        // 0x643854: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643850) {
            ctx->pc = 0x643868u;
            goto label_643868;
        }
    }
    ctx->pc = 0x643858u;
    // 0x643858: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643858u;
    {
        const bool branch_taken_0x643858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643858u;
        // 0x64385c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643858) {
            ctx->pc = 0x643868u;
            goto label_643868;
        }
    }
    ctx->pc = 0x643860u;
    // 0x643860: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643860u;
    {
        const bool branch_taken_0x643860 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x643864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643860u;
        // 0x643864: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643860) {
            ctx->pc = 0x643870u;
            goto label_643870;
        }
    }
    ctx->pc = 0x643868u;
label_643868:
    // 0x643868: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x643868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64386c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64386cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_643870:
    // 0x643870: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x643870u;
    {
        const bool branch_taken_0x643870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x643874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643870u;
        // 0x643874: 0x8fa501f0  lw          $a1, 0x1F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643870) {
            ctx->pc = 0x64388Cu;
            goto label_64388c;
        }
    }
    ctx->pc = 0x643878u;
    // 0x643878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64387c: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x64387cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x643880: 0xc1fe87a  jal         func_7FA1E8
    ctx->pc = 0x643880u;
    SET_GPR_U32(ctx, 31, 0x643888u);
    ctx->pc = 0x643884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643880u;
    // 0x643884: 0xafa2021c  sw          $v0, 0x21C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA1E8u, 0x643880u, 0x643888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643888u;
label_643888:
    // 0x643888: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64388c:
    // 0x64388c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64388cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x643890: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x643890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x643894: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x643894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x643898: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x643898u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x64389c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x64389cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6438a0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6438A0u;
    {
        const bool branch_taken_0x6438a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6438A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6438A0u;
        // 0x6438a4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6438a0) {
            ctx->pc = 0x6438C0u;
            goto label_6438c0;
        }
    }
    ctx->pc = 0x6438A8u;
    // 0x6438a8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6438a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6438ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6438acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6438b0: 0x24a55410  addiu       $a1, $a1, 0x5410
    ctx->pc = 0x6438b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21520));
    // 0x6438b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6438B4u;
    SET_GPR_U32(ctx, 31, 0x6438BCu);
    ctx->pc = 0x6438B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6438B4u;
    // 0x6438b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6438B4u, 0x6438BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6438BCu;
label_6438bc:
    // 0x6438bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6438bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6438c0:
    // 0x6438c0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x6438c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x6438c4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x6438c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6438c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6438c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6438cc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6438CCu;
    SET_GPR_U32(ctx, 31, 0x6438D4u);
    ctx->pc = 0x6438D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6438CCu;
    // 0x6438d0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6438CCu, 0x6438D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6438D4u;
label_6438d4:
    // 0x6438d4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6438d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6438d8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x6438d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x6438dc: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x6438dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6438e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6438e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6438e4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6438E4u;
    SET_GPR_U32(ctx, 31, 0x6438ECu);
    ctx->pc = 0x6438E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6438E4u;
    // 0x6438e8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6438E4u, 0x6438ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6438ECu;
label_6438ec:
    // 0x6438ec: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x6438ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x6438f0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x6438f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6438f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6438f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6438f8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6438F8u;
    SET_GPR_U32(ctx, 31, 0x643900u);
    ctx->pc = 0x6438FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6438F8u;
    // 0x6438fc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6438F8u, 0x643900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643900u;
label_643900:
    // 0x643900: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x643900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x643904: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x643904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x643908: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x643908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64390c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64390Cu;
    SET_GPR_U32(ctx, 31, 0x643914u);
    ctx->pc = 0x643910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64390Cu;
    // 0x643910: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64390Cu, 0x643914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643914u;
label_643914:
    // 0x643914: 0x160000e3  bnez        $s0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x643914u;
    {
        const bool branch_taken_0x643914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643914u;
        // 0x643918: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643914) {
            ctx->pc = 0x643CA4u;
            goto label_643ca4;
        }
    }
    ctx->pc = 0x64391Cu;
    // 0x64391c: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x64391cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643920: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x643920u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643924: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x643924u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_643928:
    // 0x643928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64392c: 0x24455450  addiu       $a1, $v0, 0x5450
    ctx->pc = 0x64392cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21584));
    // 0x643930: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x643930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643934: 0x27a701f4  addiu       $a3, $sp, 0x1F4
    ctx->pc = 0x643934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 500));
    // 0x643938: 0x27a801f8  addiu       $t0, $sp, 0x1F8
    ctx->pc = 0x643938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x64393c: 0x27a901fc  addiu       $t1, $sp, 0x1FC
    ctx->pc = 0x64393cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 508));
    // 0x643940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643940u;
    SET_GPR_U32(ctx, 31, 0x643948u);
    ctx->pc = 0x643944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643940u;
    // 0x643944: 0x27aa0200  addiu       $t2, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643940u, 0x643948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643948u;
label_643948:
    // 0x643948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64394c: 0x160000d1  bnez        $s0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x64394Cu;
    {
        const bool branch_taken_0x64394c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64394Cu;
        // 0x643950: 0x3c03008c  lui         $v1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64394c) {
            ctx->pc = 0x643C94u;
            goto label_643c94;
        }
    }
    ctx->pc = 0x643954u;
    // 0x643954: 0x8fab01f8  lw          $t3, 0x1F8($sp)
    ctx->pc = 0x643954u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x643958: 0x246554a8  addiu       $a1, $v1, 0x54A8
    ctx->pc = 0x643958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 21672));
    // 0x64395c: 0x27a60204  addiu       $a2, $sp, 0x204
    ctx->pc = 0x64395cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x643960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643964: 0x27a70208  addiu       $a3, $sp, 0x208
    ctx->pc = 0x643964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    // 0x643968: 0x27a8020c  addiu       $t0, $sp, 0x20C
    ctx->pc = 0x643968u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 524));
    // 0x64396c: 0x27a90210  addiu       $t1, $sp, 0x210
    ctx->pc = 0x64396cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x643970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643970u;
    SET_GPR_U32(ctx, 31, 0x643978u);
    ctx->pc = 0x643974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643970u;
    // 0x643974: 0x27aa0214  addiu       $t2, $sp, 0x214 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643970u, 0x643978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643978u;
label_643978:
    // 0x643978: 0x8fa501fc  lw          $a1, 0x1FC($sp)
    ctx->pc = 0x643978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x64397c: 0x2ca60011  sltiu       $a2, $a1, 0x11
    ctx->pc = 0x64397cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x643980: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x643980u;
    {
        const bool branch_taken_0x643980 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x643984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643980u;
        // 0x643984: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643980) {
            ctx->pc = 0x643990u;
            goto label_643990;
        }
    }
    ctx->pc = 0x643988u;
    // 0x643988: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x643988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x64398c: 0xafa20208  sw          $v0, 0x208($sp)
    ctx->pc = 0x64398cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 2));
label_643990:
    // 0x643990: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x643990u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x643994: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x643994u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643998: 0x160000be  bnez        $s0, . + 4 + (0xBE << 2)
    ctx->pc = 0x643998u;
    {
        const bool branch_taken_0x643998 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643998u;
        // 0x64399c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643998) {
            ctx->pc = 0x643C94u;
            goto label_643c94;
        }
    }
    ctx->pc = 0x6439A0u;
    // 0x6439a0: 0x8fa30200  lw          $v1, 0x200($sp)
    ctx->pc = 0x6439a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x6439a4: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x6439a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x6439a8: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6439A8u;
    {
        const bool branch_taken_0x6439a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6439ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6439A8u;
        // 0x6439ac: 0x8fa201ec  lw          $v0, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6439a8) {
            ctx->pc = 0x6439F0u;
            goto label_6439f0;
        }
    }
    ctx->pc = 0x6439B0u;
    // 0x6439b0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x6439b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6439b4: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x6439b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x6439b8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x6439b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x6439bc: 0x241303f2  addiu       $s3, $zero, 0x3F2
    ctx->pc = 0x6439bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x6439c0: 0x24540100  addiu       $s4, $v0, 0x100
    ctx->pc = 0x6439c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x6439c4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x6439c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x6439c8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x6439c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x6439cc: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x6439CCu;
    {
        const bool branch_taken_0x6439cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6439D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6439CCu;
        // 0x6439d0: 0x24520160  addiu       $s2, $v0, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6439cc) {
            ctx->pc = 0x643A44u;
            goto label_643a44;
        }
    }
    ctx->pc = 0x6439D4u;
    // 0x6439d4: 0x8fa50214  lw          $a1, 0x214($sp)
    ctx->pc = 0x6439d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x6439d8: 0xc18f0a2  jal         func_63C288
    ctx->pc = 0x6439D8u;
    SET_GPR_U32(ctx, 31, 0x6439E0u);
    ctx->pc = 0x6439DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6439D8u;
    // 0x6439dc: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C288u, 0x6439D8u, 0x6439E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6439E0u;
label_6439e0:
    // 0x6439e0: 0xafa20214  sw          $v0, 0x214($sp)
    ctx->pc = 0x6439e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 2));
    // 0x6439e4: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x6439e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x6439e8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6439E8u;
    {
        const bool branch_taken_0x6439e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6439ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6439E8u;
        // 0x6439ec: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6439e8) {
            ctx->pc = 0x643A30u;
            goto label_643a30;
        }
    }
    ctx->pc = 0x6439F0u;
label_6439f0:
    // 0x6439f0: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6439F0u;
    {
        const bool branch_taken_0x6439f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6439F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6439F0u;
        // 0x6439f4: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6439f0) {
            ctx->pc = 0x643A44u;
            goto label_643a44;
        }
    }
    ctx->pc = 0x6439F8u;
    // 0x6439f8: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x6439f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x6439fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x6439fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x643a00: 0x241303f3  addiu       $s3, $zero, 0x3F3
    ctx->pc = 0x643a00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    // 0x643a04: 0x24540130  addiu       $s4, $v0, 0x130
    ctx->pc = 0x643a04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x643a08: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x643a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x643a0c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x643a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x643a10: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x643A10u;
    {
        const bool branch_taken_0x643a10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x643A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643A10u;
        // 0x643a14: 0x24520190  addiu       $s2, $v0, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643a10) {
            ctx->pc = 0x643A44u;
            goto label_643a44;
        }
    }
    ctx->pc = 0x643A18u;
    // 0x643a18: 0x8fa50214  lw          $a1, 0x214($sp)
    ctx->pc = 0x643a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x643a1c: 0xc18f0a2  jal         func_63C288
    ctx->pc = 0x643A1Cu;
    SET_GPR_U32(ctx, 31, 0x643A24u);
    ctx->pc = 0x643A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643A1Cu;
    // 0x643a20: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C288u, 0x643A1Cu, 0x643A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643A24u;
label_643a24:
    // 0x643a24: 0xafa20214  sw          $v0, 0x214($sp)
    ctx->pc = 0x643a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 2));
    // 0x643a28: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x643a28u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x643a2c: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x643a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_643a30:
    // 0x643a30: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x643a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x643a34: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x643a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x643a38: 0x561004  sllv        $v0, $s6, $v0
    ctx->pc = 0x643a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 2) & 0x1F));
    // 0x643a3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x643a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x643a40: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x643a40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_643a44:
    // 0x643a44: 0x16000093  bnez        $s0, . + 4 + (0x93 << 2)
    ctx->pc = 0x643A44u;
    {
        const bool branch_taken_0x643a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643A44u;
        // 0x643a48: 0x8fa201fc  lw          $v0, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643a44) {
            ctx->pc = 0x643C94u;
            goto label_643c94;
        }
    }
    ctx->pc = 0x643A4Cu;
    // 0x643a4c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x643a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x643a50: 0x24639f58  addiu       $v1, $v1, -0x60A8
    ctx->pc = 0x643a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942552));
    // 0x643a54: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x643a54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x643a58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x643a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x643a5c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x643a5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x643a60: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x643a60u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x643a64: 0x1080008b  beqz        $a0, . + 4 + (0x8B << 2)
    ctx->pc = 0x643A64u;
    {
        const bool branch_taken_0x643a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x643A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643A64u;
        // 0x643a68: 0x215102b  sltu        $v0, $s0, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x643a64) {
            ctx->pc = 0x643C94u;
            goto label_643c94;
        }
    }
    ctx->pc = 0x643A6Cu;
    // 0x643a6c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x643A6Cu;
    {
        const bool branch_taken_0x643a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643A6Cu;
        // 0x643a70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643a6c) {
            ctx->pc = 0x643ABCu;
            goto label_643abc;
        }
    }
    ctx->pc = 0x643A74u;
    // 0x643a74: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x643a74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x643a78: 0x8fa301f4  lw          $v1, 0x1F4($sp)
    ctx->pc = 0x643a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x643a7c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x643A7Cu;
    {
        const bool branch_taken_0x643a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x643A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643A7Cu;
        // 0x643a80: 0x95102b  sltu        $v0, $a0, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x643a7c) {
            ctx->pc = 0x643AB4u;
            goto label_643ab4;
        }
    }
    ctx->pc = 0x643A84u;
    // 0x643a84: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x643a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643a88: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x643a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x643a8c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x643a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_643a90:
    // 0x643a90: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x643a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x643a94: 0x95182b  sltu        $v1, $a0, $s5
    ctx->pc = 0x643a94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x643a98: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x643A98u;
    {
        const bool branch_taken_0x643a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x643A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643A98u;
        // 0x643a9c: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643a98) {
            ctx->pc = 0x643ABCu;
            goto label_643abc;
        }
    }
    ctx->pc = 0x643AA0u;
    // 0x643aa0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x643aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x643aa4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x643aa4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x643aa8: 0x1466fff9  bne         $v1, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x643AA8u;
    {
        const bool branch_taken_0x643aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x643AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643AA8u;
        // 0x643aac: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643aa8) {
            ctx->pc = 0x643A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_643a90;
        }
    }
    ctx->pc = 0x643AB0u;
    // 0x643ab0: 0x95102b  sltu        $v0, $a0, $s5
    ctx->pc = 0x643ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_643ab4:
    // 0x643ab4: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x643AB4u;
    {
        const bool branch_taken_0x643ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x643ab4) {
            ctx->pc = 0x643BD4u;
            goto label_643bd4;
        }
    }
    ctx->pc = 0x643ABCu;
label_643abc:
    // 0x643abc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x643abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x643ac0: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x643ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x643ac4: 0x8fa701f8  lw          $a3, 0x1F8($sp)
    ctx->pc = 0x643ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x643ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643ACCu;
    SET_GPR_U32(ctx, 31, 0x643AD4u);
    ctx->pc = 0x643AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643ACCu;
    // 0x643ad0: 0x24455528  addiu       $a1, $v0, 0x5528 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643ACCu, 0x643AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643AD4u;
label_643ad4:
    // 0x643ad4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x643AD4u;
    {
        const bool branch_taken_0x643ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x643AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643AD4u;
        // 0x643ad8: 0x3c03008c  lui         $v1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643ad4) {
            ctx->pc = 0x643B58u;
            goto label_643b58;
        }
    }
    ctx->pc = 0x643ADCu;
    // 0x643adc: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x643adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x643ae0: 0x8fa801f4  lw          $t0, 0x1F4($sp)
    ctx->pc = 0x643ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x643ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643ae8: 0x8fa90214  lw          $t1, 0x214($sp)
    ctx->pc = 0x643ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x643aec: 0x24655568  addiu       $a1, $v1, 0x5568
    ctx->pc = 0x643aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 21864));
    // 0x643af0: 0x8faa01f8  lw          $t2, 0x1F8($sp)
    ctx->pc = 0x643af0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x643af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643AF4u;
    SET_GPR_U32(ctx, 31, 0x643AFCu);
    ctx->pc = 0x643AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643AF4u;
    // 0x643af8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643AF4u, 0x643AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643AFCu;
label_643afc:
    // 0x643afc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x643AFCu;
    {
        const bool branch_taken_0x643afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x643B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643AFCu;
        // 0x643b00: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643afc) {
            ctx->pc = 0x643B58u;
            goto label_643b58;
        }
    }
    ctx->pc = 0x643B04u;
    // 0x643b04: 0x8fa601e4  lw          $a2, 0x1E4($sp)
    ctx->pc = 0x643b04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x643b08: 0x8fa701f8  lw          $a3, 0x1F8($sp)
    ctx->pc = 0x643b08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x643b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643b10: 0x8fa90200  lw          $t1, 0x200($sp)
    ctx->pc = 0x643b10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x643b14: 0x244555b8  addiu       $a1, $v0, 0x55B8
    ctx->pc = 0x643b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21944));
    // 0x643b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643B18u;
    SET_GPR_U32(ctx, 31, 0x643B20u);
    ctx->pc = 0x643B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643B18u;
    // 0x643b1c: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643B18u, 0x643B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643B20u;
label_643b20:
    // 0x643b20: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x643B20u;
    {
        const bool branch_taken_0x643b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x643B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643B20u;
        // 0x643b24: 0x93a201e0  lbu         $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643b20) {
            ctx->pc = 0x643B58u;
            goto label_643b58;
        }
    }
    ctx->pc = 0x643B28u;
    // 0x643b28: 0x1456000b  bne         $v0, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x643B28u;
    {
        const bool branch_taken_0x643b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x643B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643B28u;
        // 0x643b2c: 0x8fa70204  lw          $a3, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643b28) {
            ctx->pc = 0x643B58u;
            goto label_643b58;
        }
    }
    ctx->pc = 0x643B30u;
    // 0x643b30: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x643b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x643b34: 0x8fa601f8  lw          $a2, 0x1F8($sp)
    ctx->pc = 0x643b34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x643b38: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x643b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x643b3c: 0x8fa2020c  lw          $v0, 0x20C($sp)
    ctx->pc = 0x643b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x643b40: 0x8fa30210  lw          $v1, 0x210($sp)
    ctx->pc = 0x643b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x643b44: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x643b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x643b48: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x643b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x643b4c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x643b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x643b50: 0xc197a10  jal         func_65E840
    ctx->pc = 0x643B50u;
    SET_GPR_U32(ctx, 31, 0x643B58u);
    ctx->pc = 0x643B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643B50u;
    // 0x643b54: 0xafa3001c  sw          $v1, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x643B50u, 0x643B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643B58u;
label_643b58:
    // 0x643b58: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x643B58u;
    SET_GPR_U32(ctx, 31, 0x643B60u);
    ctx->pc = 0x643B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643B58u;
    // 0x643b5c: 0x27a401e1  addiu       $a0, $sp, 0x1E1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 481));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x643B58u, 0x643B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643B60u;
label_643b60:
    // 0x643b60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643b64: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x643B64u;
    {
        const bool branch_taken_0x643b64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643B64u;
        // 0x643b68: 0x151040  sll         $v0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643b64) {
            ctx->pc = 0x643BC0u;
            goto label_643bc0;
        }
    }
    ctx->pc = 0x643B6Cu;
    // 0x643b6c: 0x93a201e1  lbu         $v0, 0x1E1($sp)
    ctx->pc = 0x643b6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 481)));
    // 0x643b70: 0x14560013  bne         $v0, $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x643B70u;
    {
        const bool branch_taken_0x643b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x643B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643B70u;
        // 0x643b74: 0x151040  sll         $v0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643b70) {
            ctx->pc = 0x643BC0u;
            goto label_643bc0;
        }
    }
    ctx->pc = 0x643B78u;
    // 0x643b78: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x643b78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x643b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643b80: 0x24a55608  addiu       $a1, $a1, 0x5608
    ctx->pc = 0x643b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22024));
    // 0x643b84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643B84u;
    SET_GPR_U32(ctx, 31, 0x643B8Cu);
    ctx->pc = 0x643B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643B84u;
    // 0x643b88: 0x27a60218  addiu       $a2, $sp, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643B84u, 0x643B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643B8Cu;
label_643b8c:
    // 0x643b8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643b90: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x643B90u;
    {
        const bool branch_taken_0x643b90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643B90u;
        // 0x643b94: 0x151040  sll         $v0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643b90) {
            ctx->pc = 0x643BC0u;
            goto label_643bc0;
        }
    }
    ctx->pc = 0x643B98u;
    // 0x643b98: 0x8fa701f8  lw          $a3, 0x1F8($sp)
    ctx->pc = 0x643b98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x643b9c: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x643b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x643ba0: 0x14e20007  bne         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x643BA0u;
    {
        const bool branch_taken_0x643ba0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x643BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643BA0u;
        // 0x643ba4: 0x151040  sll         $v0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643ba0) {
            ctx->pc = 0x643BC0u;
            goto label_643bc0;
        }
    }
    ctx->pc = 0x643BA8u;
    // 0x643ba8: 0x8fa40204  lw          $a0, 0x204($sp)
    ctx->pc = 0x643ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x643bac: 0x2405007d  addiu       $a1, $zero, 0x7D
    ctx->pc = 0x643bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x643bb0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x643bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x643bb4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x643BB4u;
    SET_GPR_U32(ctx, 31, 0x643BBCu);
    ctx->pc = 0x643BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643BB4u;
    // 0x643bb8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x643BB4u, 0x643BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643BBCu;
label_643bbc:
    // 0x643bbc: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x643bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
label_643bc0:
    // 0x643bc0: 0x97a501f4  lhu         $a1, 0x1F4($sp)
    ctx->pc = 0x643bc0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x643bc4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x643bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x643bc8: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x643bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x643bcc: 0xa4650020  sh          $a1, 0x20($v1)
    ctx->pc = 0x643bccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x643bd0: 0x3095ffff  andi        $s5, $a0, 0xFFFF
    ctx->pc = 0x643bd0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_643bd4:
    // 0x643bd4: 0x5600002d  bnel        $s0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x643BD4u;
    {
        const bool branch_taken_0x643bd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x643bd4) {
            ctx->pc = 0x643BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x643BD4u;
            // 0x643bd8: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x643C8Cu;
            goto label_643c8c;
        }
    }
    ctx->pc = 0x643BDCu;
    // 0x643bdc: 0x8fa90208  lw          $t1, 0x208($sp)
    ctx->pc = 0x643bdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x643be0: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x643be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x643be4: 0x24849e88  addiu       $a0, $a0, -0x6178
    ctx->pc = 0x643be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942344));
    // 0x643be8: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x643be8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x643bec: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x643becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x643bf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x643bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x643bf4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x643bf4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x643bf8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x643bf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x643bfc: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x643BFCu;
    {
        const bool branch_taken_0x643bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643BFCu;
        // 0x643c00: 0x8fa201fc  lw          $v0, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643bfc) {
            ctx->pc = 0x643C88u;
            goto label_643c88;
        }
    }
    ctx->pc = 0x643C04u;
    // 0x643c04: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x643c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x643c08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x643C08u;
    {
        const bool branch_taken_0x643c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643C08u;
        // 0x643c0c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643c08) {
            ctx->pc = 0x643C28u;
            goto label_643c28;
        }
    }
    ctx->pc = 0x643C10u;
    // 0x643c10: 0x8fa701f4  lw          $a3, 0x1F4($sp)
    ctx->pc = 0x643c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x643c14: 0x96480000  lhu         $t0, 0x0($s2)
    ctx->pc = 0x643c14u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x643c18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x643c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c20: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x643C20u;
    {
        const bool branch_taken_0x643c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x643C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643C20u;
        // 0x643c24: 0x24455630  addiu       $a1, $v0, 0x5630 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 22064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643c20) {
            ctx->pc = 0x643C70u;
            goto label_643c70;
        }
    }
    ctx->pc = 0x643C28u;
label_643c28:
    // 0x643c28: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x643c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x643c2c: 0x8fa701f4  lw          $a3, 0x1F4($sp)
    ctx->pc = 0x643c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x643c30: 0x24715630  addiu       $s1, $v1, 0x5630
    ctx->pc = 0x643c30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 22064));
    // 0x643c34: 0x96480000  lhu         $t0, 0x0($s2)
    ctx->pc = 0x643c34u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x643c38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x643c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c40: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x643c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643C44u;
    SET_GPR_U32(ctx, 31, 0x643C4Cu);
    ctx->pc = 0x643C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643C44u;
    // 0x643c48: 0x24090015  addiu       $t1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643C44u, 0x643C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643C4Cu;
label_643c4c:
    // 0x643c4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c50: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x643C50u;
    {
        const bool branch_taken_0x643c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x643c50) {
            ctx->pc = 0x643C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x643C50u;
            // 0x643c54: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x643C80u;
            goto label_643c80;
        }
    }
    ctx->pc = 0x643C58u;
    // 0x643c58: 0x8fa701f4  lw          $a3, 0x1F4($sp)
    ctx->pc = 0x643c58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x643c5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x643c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c60: 0x96480000  lhu         $t0, 0x0($s2)
    ctx->pc = 0x643c60u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x643c64: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x643c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c6c: 0x24090016  addiu       $t1, $zero, 0x16
    ctx->pc = 0x643c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_643c70:
    // 0x643c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643C70u;
    SET_GPR_U32(ctx, 31, 0x643C78u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643C70u, 0x643C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643C78u;
label_643c78:
    // 0x643c78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643c7c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x643c7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_643c80:
    // 0x643c80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x643c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x643c84: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x643c84u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_643c88:
    // 0x643c88: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x643c88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_643c8c:
    // 0x643c8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x643c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x643c90: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x643c90u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_643c94:
    // 0x643c94: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x643C94u;
    SET_GPR_U32(ctx, 31, 0x643C9Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x643C94u, 0x643C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643C9Cu;
label_643c9c:
    // 0x643c9c: 0x1200ff22  beqz        $s0, . + 4 + (-0xDE << 2)
    ctx->pc = 0x643C9Cu;
    {
        const bool branch_taken_0x643c9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x643CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643C9Cu;
        // 0x643ca0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643c9c) {
            ctx->pc = 0x643928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_643928;
        }
    }
    ctx->pc = 0x643CA4u;
label_643ca4:
    // 0x643ca4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643CA4u;
    {
        const bool branch_taken_0x643ca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x643CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643CA4u;
        // 0x643ca8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643ca4) {
            ctx->pc = 0x643CC8u;
            goto label_643cc8;
        }
    }
    ctx->pc = 0x643CACu;
    // 0x643cac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x643cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x643cb0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643CB0u;
    {
        const bool branch_taken_0x643cb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643CB0u;
        // 0x643cb4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643cb0) {
            ctx->pc = 0x643CC8u;
            goto label_643cc8;
        }
    }
    ctx->pc = 0x643CB8u;
    // 0x643cb8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643CB8u;
    {
        const bool branch_taken_0x643cb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643CB8u;
        // 0x643cbc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643cb8) {
            ctx->pc = 0x643CC8u;
            goto label_643cc8;
        }
    }
    ctx->pc = 0x643CC0u;
    // 0x643cc0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643CC0u;
    {
        const bool branch_taken_0x643cc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x643CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643CC0u;
        // 0x643cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643cc0) {
            ctx->pc = 0x643CD0u;
            goto label_643cd0;
        }
    }
    ctx->pc = 0x643CC8u;
label_643cc8:
    // 0x643cc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x643cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x643ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x643cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_643cd0:
    // 0x643cd0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x643CD0u;
    {
        const bool branch_taken_0x643cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x643CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643CD0u;
        // 0x643cd4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643cd0) {
            ctx->pc = 0x643CF0u;
            goto label_643cf0;
        }
    }
    ctx->pc = 0x643CD8u;
    // 0x643cd8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x643CD8u;
    {
        const bool branch_taken_0x643cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643CD8u;
        // 0x643cdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643cd8) {
            ctx->pc = 0x643D00u;
            goto label_643d00;
        }
    }
    ctx->pc = 0x643CE0u;
    // 0x643ce0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x643CE0u;
    SET_GPR_U32(ctx, 31, 0x643CE8u);
    ctx->pc = 0x643CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643CE0u;
    // 0x643ce4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x643CE0u, 0x643CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643CE8u;
label_643ce8:
    // 0x643ce8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x643CE8u;
    {
        const bool branch_taken_0x643ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x643CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643CE8u;
        // 0x643cec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643ce8) {
            ctx->pc = 0x643D00u;
            goto label_643d00;
        }
    }
    ctx->pc = 0x643CF0u;
label_643cf0:
    // 0x643cf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643CF0u;
    {
        const bool branch_taken_0x643cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x643cf0) {
            ctx->pc = 0x643D00u;
            goto label_643d00;
        }
    }
    ctx->pc = 0x643CF8u;
    // 0x643cf8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x643CF8u;
    SET_GPR_U32(ctx, 31, 0x643D00u);
    ctx->pc = 0x643CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643CF8u;
    // 0x643cfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x643CF8u, 0x643D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643D00u;
label_643d00:
    // 0x643d00: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643D00u;
    {
        const bool branch_taken_0x643d00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D00u;
        // 0x643d04: 0x8fa4021c  lw          $a0, 0x21C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d00) {
            ctx->pc = 0x643D24u;
            goto label_643d24;
        }
    }
    ctx->pc = 0x643D08u;
    // 0x643d08: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x643d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x643d0c: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x643d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x643d10: 0x24a524e0  addiu       $a1, $a1, 0x24E0
    ctx->pc = 0x643d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9440));
    // 0x643d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643D14u;
    SET_GPR_U32(ctx, 31, 0x643D1Cu);
    ctx->pc = 0x643D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643D14u;
    // 0x643d18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643D14u, 0x643D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643D1Cu;
label_643d1c:
    // 0x643d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643d20: 0x8fa4021c  lw          $a0, 0x21C($sp)
    ctx->pc = 0x643d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
label_643d24:
    // 0x643d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x643d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x643d28: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x643D28u;
    {
        const bool branch_taken_0x643d28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x643d28) {
            ctx->pc = 0x643D7Cu;
            goto label_643d7c;
        }
    }
    ctx->pc = 0x643D30u;
    // 0x643d30: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643D30u;
    {
        const bool branch_taken_0x643d30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x643D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D30u;
        // 0x643d34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d30) {
            ctx->pc = 0x643D54u;
            goto label_643d54;
        }
    }
    ctx->pc = 0x643D38u;
    // 0x643d38: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x643d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x643d3c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643D3Cu;
    {
        const bool branch_taken_0x643d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D3Cu;
        // 0x643d40: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d3c) {
            ctx->pc = 0x643D54u;
            goto label_643d54;
        }
    }
    ctx->pc = 0x643D44u;
    // 0x643d44: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643D44u;
    {
        const bool branch_taken_0x643d44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D44u;
        // 0x643d48: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d44) {
            ctx->pc = 0x643D54u;
            goto label_643d54;
        }
    }
    ctx->pc = 0x643D4Cu;
    // 0x643d4c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643D4Cu;
    {
        const bool branch_taken_0x643d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x643D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D4Cu;
        // 0x643d50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d4c) {
            ctx->pc = 0x643D5Cu;
            goto label_643d5c;
        }
    }
    ctx->pc = 0x643D54u;
label_643d54:
    // 0x643d54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x643d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x643d58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x643d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_643d5c:
    // 0x643d5c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643D5Cu;
    {
        const bool branch_taken_0x643d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x643D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D5Cu;
        // 0x643d60: 0x8fa501f0  lw          $a1, 0x1F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d5c) {
            ctx->pc = 0x643D74u;
            goto label_643d74;
        }
    }
    ctx->pc = 0x643D64u;
    // 0x643d64: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x643D64u;
    SET_GPR_U32(ctx, 31, 0x643D6Cu);
    ctx->pc = 0x643D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643D64u;
    // 0x643d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x643D64u, 0x643D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643D6Cu;
label_643d6c:
    // 0x643d6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x643D6Cu;
    {
        const bool branch_taken_0x643d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x643D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D6Cu;
        // 0x643d70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d6c) {
            ctx->pc = 0x643D7Cu;
            goto label_643d7c;
        }
    }
    ctx->pc = 0x643D74u;
label_643d74:
    // 0x643d74: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x643D74u;
    SET_GPR_U32(ctx, 31, 0x643D7Cu);
    ctx->pc = 0x643D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643D74u;
    // 0x643d78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x643D74u, 0x643D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643D7Cu;
label_643d7c:
    // 0x643d7c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x643D7Cu;
    {
        const bool branch_taken_0x643d7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643D7Cu;
        // 0x643d80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643d7c) {
            ctx->pc = 0x643E0Cu;
            goto label_643e0c;
        }
    }
    ctx->pc = 0x643D84u;
    // 0x643d84: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x643d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x643d88: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x643d88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x643d8c: 0x240403f2  addiu       $a0, $zero, 0x3F2
    ctx->pc = 0x643d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x643d90: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x643d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x643d94: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x643d94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x643d98: 0xc192602  jal         func_649808
    ctx->pc = 0x643D98u;
    SET_GPR_U32(ctx, 31, 0x643DA0u);
    ctx->pc = 0x643D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643D98u;
    // 0x643d9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649808u, 0x643D98u, 0x643DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643DA0u;
label_643da0:
    // 0x643da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643da4: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x643DA4u;
    {
        const bool branch_taken_0x643da4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643DA4u;
        // 0x643da8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643da4) {
            ctx->pc = 0x643E0Cu;
            goto label_643e0c;
        }
    }
    ctx->pc = 0x643DACu;
    // 0x643dac: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x643dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x643db0: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x643db0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x643db4: 0x240403f3  addiu       $a0, $zero, 0x3F3
    ctx->pc = 0x643db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    // 0x643db8: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x643db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x643dbc: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x643dbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x643dc0: 0xc192602  jal         func_649808
    ctx->pc = 0x643DC0u;
    SET_GPR_U32(ctx, 31, 0x643DC8u);
    ctx->pc = 0x643DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643DC0u;
    // 0x643dc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649808u, 0x643DC0u, 0x643DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643DC8u;
label_643dc8:
    // 0x643dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643dcc: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x643DCCu;
    {
        const bool branch_taken_0x643dcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643DCCu;
        // 0x643dd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643dcc) {
            ctx->pc = 0x643E0Cu;
            goto label_643e0c;
        }
    }
    ctx->pc = 0x643DD4u;
    // 0x643dd4: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x643DD4u;
    SET_GPR_U32(ctx, 31, 0x643DDCu);
    ctx->pc = 0x643DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643DD4u;
    // 0x643dd8: 0x240403f2  addiu       $a0, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x643DD4u, 0x643DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643DDCu;
label_643ddc:
    // 0x643ddc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643de0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x643DE0u;
    {
        const bool branch_taken_0x643de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643DE0u;
        // 0x643de4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643de0) {
            ctx->pc = 0x643E0Cu;
            goto label_643e0c;
        }
    }
    ctx->pc = 0x643DE8u;
    // 0x643de8: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x643DE8u;
    SET_GPR_U32(ctx, 31, 0x643DF0u);
    ctx->pc = 0x643DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643DE8u;
    // 0x643dec: 0x240403f3  addiu       $a0, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x643DE8u, 0x643DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643DF0u;
label_643df0:
    // 0x643df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643df4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643DF4u;
    {
        const bool branch_taken_0x643df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643DF4u;
        // 0x643df8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643df4) {
            ctx->pc = 0x643E0Cu;
            goto label_643e0c;
        }
    }
    ctx->pc = 0x643DFCu;
    // 0x643dfc: 0xc190f90  jal         func_643E40
    ctx->pc = 0x643DFCu;
    SET_GPR_U32(ctx, 31, 0x643E04u);
    ctx->pc = 0x643E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643DFCu;
    // 0x643e00: 0x8fa401e4  lw          $a0, 0x1E4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x643E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x643E40u, 0x643DFCu, 0x643E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643E04u;
label_643e04:
    // 0x643e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643e08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x643e08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_643e0c:
    // 0x643e0c: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x643e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x643e10: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x643e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x643e14: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x643e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x643e18: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x643e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x643e1c: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x643e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x643e20: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x643e20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x643e24: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x643e24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x643e28: 0x7bb70240  lq          $s7, 0x240($sp)
    ctx->pc = 0x643e28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x643e2c: 0x7bbe0230  lq          $fp, 0x230($sp)
    ctx->pc = 0x643e2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x643e30: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x643e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x643e34: 0x3e00008  jr          $ra
    ctx->pc = 0x643E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x643E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643E34u;
        // 0x643e38: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x643E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x643E3Cu;
    // 0x643e3c: 0x0  nop
    ctx->pc = 0x643e3cu;
    // NOP
}
