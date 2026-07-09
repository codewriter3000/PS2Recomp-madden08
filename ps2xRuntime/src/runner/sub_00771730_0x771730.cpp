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

// Function: sub_00771730
// Address: 0x771730 - 0x771bb0
void sub_00771730_0x771730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00771730_0x771730");
#endif

    switch (ctx->pc) {
        case 0x77176cu: goto label_77176c;
        case 0x7717c4u: goto label_7717c4;
        case 0x7717e8u: goto label_7717e8;
        case 0x7717f4u: goto label_7717f4;
        case 0x771810u: goto label_771810;
        case 0x771824u: goto label_771824;
        case 0x771838u: goto label_771838;
        case 0x771854u: goto label_771854;
        case 0x771860u: goto label_771860;
        case 0x771870u: goto label_771870;
        case 0x771898u: goto label_771898;
        case 0x7718acu: goto label_7718ac;
        case 0x7718c8u: goto label_7718c8;
        case 0x7718d4u: goto label_7718d4;
        case 0x7718e4u: goto label_7718e4;
        case 0x77190cu: goto label_77190c;
        case 0x771920u: goto label_771920;
        case 0x77193cu: goto label_77193c;
        case 0x771948u: goto label_771948;
        case 0x771958u: goto label_771958;
        case 0x771978u: goto label_771978;
        case 0x771990u: goto label_771990;
        case 0x7719a0u: goto label_7719a0;
        case 0x7719b0u: goto label_7719b0;
        case 0x7719ccu: goto label_7719cc;
        case 0x7719d8u: goto label_7719d8;
        case 0x7719f4u: goto label_7719f4;
        case 0x771a00u: goto label_771a00;
        case 0x771a10u: goto label_771a10;
        case 0x771a38u: goto label_771a38;
        case 0x771a48u: goto label_771a48;
        case 0x771a58u: goto label_771a58;
        case 0x771a74u: goto label_771a74;
        case 0x771a80u: goto label_771a80;
        case 0x771a9cu: goto label_771a9c;
        case 0x771aa8u: goto label_771aa8;
        case 0x771ab8u: goto label_771ab8;
        case 0x771ae0u: goto label_771ae0;
        case 0x771af0u: goto label_771af0;
        case 0x771b00u: goto label_771b00;
        case 0x771b1cu: goto label_771b1c;
        case 0x771b28u: goto label_771b28;
        case 0x771b44u: goto label_771b44;
        case 0x771b50u: goto label_771b50;
        case 0x771b60u: goto label_771b60;
        case 0x771b80u: goto label_771b80;
        default: break;
    }

    ctx->pc = 0x771730u;

    // 0x771730: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x771730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x771734: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x771734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x771738: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x771738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77173c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x77173cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x771740: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x771740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x771744: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x771744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771748: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x771748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x77174c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x77174cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771750: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x771750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x771754: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x771754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771758: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x771758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x77175c: 0x24140007  addiu       $s4, $zero, 0x7
    ctx->pc = 0x77175cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x771760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x771760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x771764: 0xc1dd9c8  jal         func_776720
    ctx->pc = 0x771764u;
    SET_GPR_U32(ctx, 31, 0x77176Cu);
    ctx->pc = 0x771768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771764u;
    // 0x771768: 0x2415001a  addiu       $s5, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776720u, 0x771764u, 0x77176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77176Cu;
label_77176c:
    // 0x77176c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x77176cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771770: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x771770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x771774: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x771774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x771778: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x771778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77177c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x77177cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x771780: 0x50280a  movz        $a1, $v0, $s0
    ctx->pc = 0x771780u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x771784: 0x90a00a  movz        $s4, $a0, $s0
    ctx->pc = 0x771784u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
    // 0x771788: 0x70a80a  movz        $s5, $v1, $s0
    ctx->pc = 0x771788u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
    // 0x77178c: 0xa2400f89  sb          $zero, 0xF89($s2)
    ctx->pc = 0x77178cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3977), (uint8_t)GPR_U32(ctx, 0));
    // 0x771790: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x771790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x771794: 0x104000fc  beqz        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x771794u;
    {
        const bool branch_taken_0x771794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x771798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771794u;
        // 0x771798: 0xa2400f8a  sb          $zero, 0xF8A($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3978), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771794) {
            ctx->pc = 0x771B88u;
            goto label_771b88;
        }
    }
    ctx->pc = 0x77179Cu;
    // 0x77179c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77179cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7717a0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7717a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7717a4: 0x2442e270  addiu       $v0, $v0, -0x1D90
    ctx->pc = 0x7717a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959728));
    // 0x7717a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7717a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7717ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7717acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7717b0: 0x800008  jr          $a0
    ctx->pc = 0x7717B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7717B8u: goto label_7717b8;
            case 0x771818u: goto label_771818;
            case 0x77188Cu: goto label_77188c;
            case 0x771900u: goto label_771900;
            case 0x771984u: goto label_771984;
            case 0x771A2Cu: goto label_771a2c;
            case 0x771AD4u: goto label_771ad4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7717B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7717B8u;
label_7717b8:
    // 0x7717b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7717b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717bc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7717BCu;
    SET_GPR_U32(ctx, 31, 0x7717C4u);
    ctx->pc = 0x7717C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7717BCu;
    // 0x7717c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7717BCu, 0x7717C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7717C4u;
label_7717c4:
    // 0x7717c4: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7717c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7717c8: 0x26510d1c  addiu       $s1, $s2, 0xD1C
    ctx->pc = 0x7717c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3356));
    // 0x7717cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7717ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7717d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717d4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7717d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7717d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7717dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717e0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7717E0u;
    SET_GPR_U32(ctx, 31, 0x7717E8u);
    ctx->pc = 0x7717E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7717E0u;
    // 0x7717e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7717E0u, 0x7717E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7717E8u;
label_7717e8:
    // 0x7717e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7717e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717ec: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7717ECu;
    SET_GPR_U32(ctx, 31, 0x7717F4u);
    ctx->pc = 0x7717F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7717ECu;
    // 0x7717f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7717ECu, 0x7717F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7717F4u;
label_7717f4:
    // 0x7717f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7717f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7717f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7717fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7717fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771800: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x771800u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771804: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771808: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771808u;
    SET_GPR_U32(ctx, 31, 0x771810u);
    ctx->pc = 0x77180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771808u;
    // 0x77180c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771808u, 0x771810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771810u;
label_771810:
    // 0x771810: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x771810u;
    {
        const bool branch_taken_0x771810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771810u;
        // 0x771814: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771810) {
            ctx->pc = 0x771B8Cu;
            goto label_771b8c;
        }
    }
    ctx->pc = 0x771818u;
label_771818:
    // 0x771818: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77181c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77181Cu;
    SET_GPR_U32(ctx, 31, 0x771824u);
    ctx->pc = 0x771820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77181Cu;
    // 0x771820: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77181Cu, 0x771824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771824u;
label_771824:
    // 0x771824: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771828: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77182c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77182cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771830: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771830u;
    SET_GPR_U32(ctx, 31, 0x771838u);
    ctx->pc = 0x771834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771830u;
    // 0x771834: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771830u, 0x771838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771838u;
label_771838:
    // 0x771838: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77183c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77183cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771840: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771844: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771844u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771848: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x771848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77184c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77184Cu;
    SET_GPR_U32(ctx, 31, 0x771854u);
    ctx->pc = 0x771850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77184Cu;
    // 0x771850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77184Cu, 0x771854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771854u;
label_771854:
    // 0x771854: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771858: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771858u;
    SET_GPR_U32(ctx, 31, 0x771860u);
    ctx->pc = 0x77185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771858u;
    // 0x77185c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771858u, 0x771860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771860u;
label_771860:
    // 0x771860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771868: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771868u;
    SET_GPR_U32(ctx, 31, 0x771870u);
    ctx->pc = 0x77186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771868u;
    // 0x77186c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771868u, 0x771870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771870u;
label_771870:
    // 0x771870: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771870u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771878: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x771878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77187c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x77187cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771880: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771884: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x771884u;
    {
        const bool branch_taken_0x771884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771884u;
        // 0x771888: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771884) {
            ctx->pc = 0x771970u;
            goto label_771970;
        }
    }
    ctx->pc = 0x77188Cu;
label_77188c:
    // 0x77188c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77188cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771890: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771890u;
    SET_GPR_U32(ctx, 31, 0x771898u);
    ctx->pc = 0x771894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771890u;
    // 0x771894: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771890u, 0x771898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771898u;
label_771898:
    // 0x771898: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x77189c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77189cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7718a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718a4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7718A4u;
    SET_GPR_U32(ctx, 31, 0x7718ACu);
    ctx->pc = 0x7718A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7718A4u;
    // 0x7718a8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7718A4u, 0x7718ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7718ACu;
label_7718ac:
    // 0x7718ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7718acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718b0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7718b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7718b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718b8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7718b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7718bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7718bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718c0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7718C0u;
    SET_GPR_U32(ctx, 31, 0x7718C8u);
    ctx->pc = 0x7718C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7718C0u;
    // 0x7718c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7718C0u, 0x7718C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7718C8u;
label_7718c8:
    // 0x7718c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7718c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718cc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7718CCu;
    SET_GPR_U32(ctx, 31, 0x7718D4u);
    ctx->pc = 0x7718D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7718CCu;
    // 0x7718d0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7718CCu, 0x7718D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7718D4u;
label_7718d4:
    // 0x7718d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7718d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7718d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718dc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7718DCu;
    SET_GPR_U32(ctx, 31, 0x7718E4u);
    ctx->pc = 0x7718E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7718DCu;
    // 0x7718e0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7718DCu, 0x7718E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7718E4u;
label_7718e4:
    // 0x7718e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7718e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7718e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718ec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7718ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7718f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7718f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7718f8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7718F8u;
    {
        const bool branch_taken_0x7718f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7718FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7718F8u;
        // 0x7718fc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7718f8) {
            ctx->pc = 0x771970u;
            goto label_771970;
        }
    }
    ctx->pc = 0x771900u;
label_771900:
    // 0x771900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771904: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771904u;
    SET_GPR_U32(ctx, 31, 0x77190Cu);
    ctx->pc = 0x771908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771904u;
    // 0x771908: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771904u, 0x77190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77190Cu;
label_77190c:
    // 0x77190c: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x77190cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771918: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771918u;
    SET_GPR_U32(ctx, 31, 0x771920u);
    ctx->pc = 0x77191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771918u;
    // 0x77191c: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771918u, 0x771920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771920u;
label_771920:
    // 0x771920: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771924: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771928: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77192c: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x77192cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x771930: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x771930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771934: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771934u;
    SET_GPR_U32(ctx, 31, 0x77193Cu);
    ctx->pc = 0x771938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771934u;
    // 0x771938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771934u, 0x77193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77193Cu;
label_77193c:
    // 0x77193c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77193cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771940: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771940u;
    SET_GPR_U32(ctx, 31, 0x771948u);
    ctx->pc = 0x771944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771940u;
    // 0x771944: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771940u, 0x771948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771948u;
label_771948:
    // 0x771948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77194c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77194cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771950: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771950u;
    SET_GPR_U32(ctx, 31, 0x771958u);
    ctx->pc = 0x771954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771950u;
    // 0x771954: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771950u, 0x771958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771958u;
label_771958:
    // 0x771958: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77195c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77195cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771960: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x771960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771964: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771968: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77196c: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x77196cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_771970:
    // 0x771970: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771970u;
    SET_GPR_U32(ctx, 31, 0x771978u);
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771970u, 0x771978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771978u;
label_771978:
    // 0x771978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x771978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77197c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x77197Cu;
    {
        const bool branch_taken_0x77197c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77197Cu;
        // 0x771980: 0xa2420f89  sb          $v0, 0xF89($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3977), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77197c) {
            ctx->pc = 0x771B88u;
            goto label_771b88;
        }
    }
    ctx->pc = 0x771984u;
label_771984:
    // 0x771984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771988: 0xc204702  jal         func_811C08
    ctx->pc = 0x771988u;
    SET_GPR_U32(ctx, 31, 0x771990u);
    ctx->pc = 0x77198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771988u;
    // 0x77198c: 0x264401fc  addiu       $a0, $s2, 0x1FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771988u, 0x771990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771990u;
label_771990:
    // 0x771990: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771994: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771998: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771998u;
    SET_GPR_U32(ctx, 31, 0x7719A0u);
    ctx->pc = 0x77199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771998u;
    // 0x77199c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771998u, 0x7719A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7719A0u;
label_7719a0:
    // 0x7719a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7719a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7719a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719a8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7719A8u;
    SET_GPR_U32(ctx, 31, 0x7719B0u);
    ctx->pc = 0x7719ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7719A8u;
    // 0x7719ac: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7719A8u, 0x7719B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7719B0u;
label_7719b0:
    // 0x7719b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7719b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719b4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7719b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7719b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7719bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7719c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719c4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7719C4u;
    SET_GPR_U32(ctx, 31, 0x7719CCu);
    ctx->pc = 0x7719C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7719C4u;
    // 0x7719c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7719C4u, 0x7719CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7719CCu;
label_7719cc:
    // 0x7719cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7719ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719d0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7719D0u;
    SET_GPR_U32(ctx, 31, 0x7719D8u);
    ctx->pc = 0x7719D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7719D0u;
    // 0x7719d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7719D0u, 0x7719D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7719D8u;
label_7719d8:
    // 0x7719d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7719d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7719dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719e0: 0x26480d1c  addiu       $t0, $s2, 0xD1C
    ctx->pc = 0x7719e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 3356));
    // 0x7719e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7719e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7719e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719ec: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7719ECu;
    SET_GPR_U32(ctx, 31, 0x7719F4u);
    ctx->pc = 0x7719F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7719ECu;
    // 0x7719f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7719ECu, 0x7719F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7719F4u;
label_7719f4:
    // 0x7719f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7719f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7719f8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7719F8u;
    SET_GPR_U32(ctx, 31, 0x771A00u);
    ctx->pc = 0x7719FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7719F8u;
    // 0x7719fc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7719F8u, 0x771A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A00u;
label_771a00:
    // 0x771a00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a08: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771A08u;
    SET_GPR_U32(ctx, 31, 0x771A10u);
    ctx->pc = 0x771A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771A08u;
    // 0x771a0c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771A08u, 0x771A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A10u;
label_771a10:
    // 0x771a10: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771a10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a18: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x771a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771a24: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x771A24u;
    {
        const bool branch_taken_0x771a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771A24u;
        // 0x771a28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771a24) {
            ctx->pc = 0x771B78u;
            goto label_771b78;
        }
    }
    ctx->pc = 0x771A2Cu;
label_771a2c:
    // 0x771a2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a30: 0xc204702  jal         func_811C08
    ctx->pc = 0x771A30u;
    SET_GPR_U32(ctx, 31, 0x771A38u);
    ctx->pc = 0x771A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771A30u;
    // 0x771a34: 0x264401fc  addiu       $a0, $s2, 0x1FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771A30u, 0x771A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A38u;
label_771a38:
    // 0x771a38: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771a38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771a3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a40: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771A40u;
    SET_GPR_U32(ctx, 31, 0x771A48u);
    ctx->pc = 0x771A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771A40u;
    // 0x771a44: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771A40u, 0x771A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A48u;
label_771a48:
    // 0x771a48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a50: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771A50u;
    SET_GPR_U32(ctx, 31, 0x771A58u);
    ctx->pc = 0x771A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771A50u;
    // 0x771a54: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771A50u, 0x771A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A58u;
label_771a58:
    // 0x771a58: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a5c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771a5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a64: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x771a64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771a68: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x771a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a6c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771A6Cu;
    SET_GPR_U32(ctx, 31, 0x771A74u);
    ctx->pc = 0x771A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771A6Cu;
    // 0x771a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771A6Cu, 0x771A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A74u;
label_771a74:
    // 0x771a74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a78: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771A78u;
    SET_GPR_U32(ctx, 31, 0x771A80u);
    ctx->pc = 0x771A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771A78u;
    // 0x771a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771A78u, 0x771A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A80u;
label_771a80:
    // 0x771a80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x771a80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a88: 0x26480d1c  addiu       $t0, $s2, 0xD1C
    ctx->pc = 0x771a88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 3356));
    // 0x771a8c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771a8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771a94: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771A94u;
    SET_GPR_U32(ctx, 31, 0x771A9Cu);
    ctx->pc = 0x771A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771A94u;
    // 0x771a98: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771A94u, 0x771A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771A9Cu;
label_771a9c:
    // 0x771a9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771aa0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771AA0u;
    SET_GPR_U32(ctx, 31, 0x771AA8u);
    ctx->pc = 0x771AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771AA0u;
    // 0x771aa4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771AA0u, 0x771AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771AA8u;
label_771aa8:
    // 0x771aa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771aac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ab0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771AB0u;
    SET_GPR_U32(ctx, 31, 0x771AB8u);
    ctx->pc = 0x771AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771AB0u;
    // 0x771ab4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771AB0u, 0x771AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771AB8u;
label_771ab8:
    // 0x771ab8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771ab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ac0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x771ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ac4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ac8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771acc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x771ACCu;
    {
        const bool branch_taken_0x771acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771ACCu;
        // 0x771ad0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771acc) {
            ctx->pc = 0x771B78u;
            goto label_771b78;
        }
    }
    ctx->pc = 0x771AD4u;
label_771ad4:
    // 0x771ad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ad8: 0xc204702  jal         func_811C08
    ctx->pc = 0x771AD8u;
    SET_GPR_U32(ctx, 31, 0x771AE0u);
    ctx->pc = 0x771ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771AD8u;
    // 0x771adc: 0x264401fc  addiu       $a0, $s2, 0x1FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771AD8u, 0x771AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771AE0u;
label_771ae0:
    // 0x771ae0: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771ae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771ae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ae8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771AE8u;
    SET_GPR_U32(ctx, 31, 0x771AF0u);
    ctx->pc = 0x771AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771AE8u;
    // 0x771aec: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771AE8u, 0x771AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771AF0u;
label_771af0:
    // 0x771af0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771af4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771af8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771AF8u;
    SET_GPR_U32(ctx, 31, 0x771B00u);
    ctx->pc = 0x771AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771AF8u;
    // 0x771afc: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771AF8u, 0x771B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771B00u;
label_771b00:
    // 0x771b00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771b00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b04: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771b04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b0c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x771b0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x771b10: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x771b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b14: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771B14u;
    SET_GPR_U32(ctx, 31, 0x771B1Cu);
    ctx->pc = 0x771B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771B14u;
    // 0x771b18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771B14u, 0x771B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771B1Cu;
label_771b1c:
    // 0x771b1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b20: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771B20u;
    SET_GPR_U32(ctx, 31, 0x771B28u);
    ctx->pc = 0x771B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771B20u;
    // 0x771b24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771B20u, 0x771B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771B28u;
label_771b28:
    // 0x771b28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x771b28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b30: 0x26480d1c  addiu       $t0, $s2, 0xD1C
    ctx->pc = 0x771b30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 3356));
    // 0x771b34: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771b34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b3c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771B3Cu;
    SET_GPR_U32(ctx, 31, 0x771B44u);
    ctx->pc = 0x771B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771B3Cu;
    // 0x771b40: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771B3Cu, 0x771B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771B44u;
label_771b44:
    // 0x771b44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b48: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771B48u;
    SET_GPR_U32(ctx, 31, 0x771B50u);
    ctx->pc = 0x771B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771B48u;
    // 0x771b4c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771B48u, 0x771B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771B50u;
label_771b50:
    // 0x771b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b58: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771B58u;
    SET_GPR_U32(ctx, 31, 0x771B60u);
    ctx->pc = 0x771B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771B58u;
    // 0x771b5c: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771B58u, 0x771B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771B60u;
label_771b60:
    // 0x771b60: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771b60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b68: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x771b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771b70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771b74: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x771b74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_771b78:
    // 0x771b78: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771B78u;
    SET_GPR_U32(ctx, 31, 0x771B80u);
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771B78u, 0x771B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771B80u;
label_771b80:
    // 0x771b80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x771b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771b84: 0xa2420f8a  sb          $v0, 0xF8A($s2)
    ctx->pc = 0x771b84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3978), (uint8_t)GPR_U32(ctx, 2));
label_771b88:
    // 0x771b88: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x771b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_771b8c:
    // 0x771b8c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x771b8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x771b90: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x771b90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x771b94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x771b94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x771b98: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x771b98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x771b9c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x771b9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x771ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x771ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x771ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x771BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x771BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771BA4u;
        // 0x771ba8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x771BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x771BACu;
    // 0x771bac: 0x0  nop
    ctx->pc = 0x771bacu;
    // NOP
}
