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

// Function: sub_00693740
// Address: 0x693740 - 0x693948
void sub_00693740_0x693740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693740_0x693740");
#endif

    switch (ctx->pc) {
        case 0x6937c4u: goto label_6937c4;
        case 0x6937e0u: goto label_6937e0;
        case 0x693800u: goto label_693800;
        case 0x693828u: goto label_693828;
        case 0x693840u: goto label_693840;
        case 0x693874u: goto label_693874;
        case 0x6938e0u: goto label_6938e0;
        case 0x6938f0u: goto label_6938f0;
        case 0x69392cu: goto label_69392c;
        default: break;
    }

    ctx->pc = 0x693740u;

    // 0x693740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x693740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x693744: 0x8f82b064  lw          $v0, -0x4F9C($gp)
    ctx->pc = 0x693744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946916)));
    // 0x693748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x693748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69374c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69374cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x693750: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x693750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693758: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x693758u;
    {
        const bool branch_taken_0x693758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693758u;
        // 0x69375c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693758) {
            ctx->pc = 0x69392Cu;
            goto label_69392c;
        }
    }
    ctx->pc = 0x693760u;
    // 0x693760: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x693760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x693764: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x693764u;
    {
        const bool branch_taken_0x693764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x693768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693764u;
        // 0x693768: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693764) {
            ctx->pc = 0x69392Cu;
            goto label_69392c;
        }
    }
    ctx->pc = 0x69376Cu;
    // 0x69376c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69376cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x693770: 0x2442e090  addiu       $v0, $v0, -0x1F70
    ctx->pc = 0x693770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959248));
    // 0x693774: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x693774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x693778: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x693778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69377c: 0x800008  jr          $a0
    ctx->pc = 0x69377Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x693784u: goto label_693784;
            case 0x693798u: goto label_693798;
            case 0x6937A0u: goto label_6937a0;
            case 0x6937ACu: goto label_6937ac;
            case 0x6937CCu: goto label_6937cc;
            case 0x6937E8u: goto label_6937e8;
            case 0x693808u: goto label_693808;
            case 0x69387Cu: goto label_69387c;
            case 0x6938C8u: goto label_6938c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69377Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x693784u;
label_693784:
    // 0x693784: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x693784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x693788: 0x8c842914  lw          $a0, 0x2914($a0)
    ctx->pc = 0x693788u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912914u));
    // 0x69378c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69378cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693790: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x693790u;
    {
        const bool branch_taken_0x693790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693790u;
        // 0x693794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693790) {
            ctx->pc = 0x6937BCu;
            goto label_6937bc;
        }
    }
    ctx->pc = 0x693798u;
label_693798:
    // 0x693798: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x693798u;
    {
        const bool branch_taken_0x693798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693798u;
        // 0x69379c: 0x8f8451a4  lw          $a0, 0x51A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693798) {
            ctx->pc = 0x6937D4u;
            goto label_6937d4;
        }
    }
    ctx->pc = 0x6937A0u;
label_6937a0:
    // 0x6937a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6937a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6937a4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6937A4u;
    {
        const bool branch_taken_0x6937a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6937A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6937A4u;
        // 0x6937a8: 0x8f8651a8  lw          $a2, 0x51A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6937a4) {
            ctx->pc = 0x6937F4u;
            goto label_6937f4;
        }
    }
    ctx->pc = 0x6937ACu;
label_6937ac:
    // 0x6937ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6937acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6937b0: 0x8c842908  lw          $a0, 0x2908($a0)
    ctx->pc = 0x6937b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912908u));
    // 0x6937b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6937b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6937b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6937b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6937bc:
    // 0x6937bc: 0xc1a4d8e  jal         func_693638
    ctx->pc = 0x6937BCu;
    SET_GPR_U32(ctx, 31, 0x6937C4u);
    ctx->pc = 0x6937C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6937BCu;
    // 0x6937c0: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693638u, 0x6937BCu, 0x6937C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6937C4u;
label_6937c4:
    // 0x6937c4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6937C4u;
    {
        const bool branch_taken_0x6937c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6937C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6937C4u;
        // 0x6937c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6937c4) {
            ctx->pc = 0x693930u;
            goto label_693930;
        }
    }
    ctx->pc = 0x6937CCu;
label_6937cc:
    // 0x6937cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6937ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6937d0: 0x8c842908  lw          $a0, 0x2908($a0)
    ctx->pc = 0x6937d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912908u));
label_6937d4:
    // 0x6937d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6937d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6937d8: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x6937D8u;
    SET_GPR_U32(ctx, 31, 0x6937E0u);
    ctx->pc = 0x6937DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6937D8u;
    // 0x6937dc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x6937D8u, 0x6937E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6937E0u;
label_6937e0:
    // 0x6937e0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x6937E0u;
    {
        const bool branch_taken_0x6937e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6937E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6937E0u;
        // 0x6937e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6937e0) {
            ctx->pc = 0x693930u;
            goto label_693930;
        }
    }
    ctx->pc = 0x6937E8u;
label_6937e8:
    // 0x6937e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6937e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6937ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6937ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6937f0: 0x8cc6290c  lw          $a2, 0x290C($a2)
    ctx->pc = 0x6937f0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x91290Cu));
label_6937f4:
    // 0x6937f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6937f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6937f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6937F8u;
    SET_GPR_U32(ctx, 31, 0x693800u);
    ctx->pc = 0x6937FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6937F8u;
    // 0x6937fc: 0x24a58830  addiu       $a1, $a1, -0x77D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6937F8u, 0x693800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693800u;
label_693800:
    // 0x693800: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x693800u;
    {
        const bool branch_taken_0x693800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693800u;
        // 0x693804: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693800) {
            ctx->pc = 0x693930u;
            goto label_693930;
        }
    }
    ctx->pc = 0x693808u;
label_693808:
    // 0x693808: 0x9382b07d  lbu         $v0, -0x4F83($gp)
    ctx->pc = 0x693808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946941)));
    // 0x69380c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x69380Cu;
    {
        const bool branch_taken_0x69380c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x693810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69380Cu;
        // 0x693810: 0x9382b07e  lbu         $v0, -0x4F82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946942)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69380c) {
            ctx->pc = 0x693848u;
            goto label_693848;
        }
    }
    ctx->pc = 0x693814u;
    // 0x693814: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x693814u;
    {
        const bool branch_taken_0x693814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x693818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693814u;
        // 0x693818: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693814) {
            ctx->pc = 0x693830u;
            goto label_693830;
        }
    }
    ctx->pc = 0x69381Cu;
    // 0x69381c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69381cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693820: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693820u;
    SET_GPR_U32(ctx, 31, 0x693828u);
    ctx->pc = 0x693824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693820u;
    // 0x693824: 0x24a58820  addiu       $a1, $a1, -0x77E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693820u, 0x693828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693828u;
label_693828:
    // 0x693828: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x693828u;
    {
        const bool branch_taken_0x693828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693828u;
        // 0x69382c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693828) {
            ctx->pc = 0x693930u;
            goto label_693930;
        }
    }
    ctx->pc = 0x693830u;
label_693830:
    // 0x693830: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x693830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x693834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x693834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693838: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693838u;
    SET_GPR_U32(ctx, 31, 0x693840u);
    ctx->pc = 0x69383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693838u;
    // 0x69383c: 0x24a58838  addiu       $a1, $a1, -0x77C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693838u, 0x693840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693840u;
label_693840:
    // 0x693840: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x693840u;
    {
        const bool branch_taken_0x693840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693840u;
        // 0x693844: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693840) {
            ctx->pc = 0x693930u;
            goto label_693930;
        }
    }
    ctx->pc = 0x693848u;
label_693848:
    // 0x693848: 0x8f82b068  lw          $v0, -0x4F98($gp)
    ctx->pc = 0x693848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946920)));
    // 0x69384c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x69384cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x693850: 0x2463b8f8  addiu       $v1, $v1, -0x4708
    ctx->pc = 0x693850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949112));
    // 0x693854: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x693854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x693858: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x693858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x69385c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69385cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693860: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x693860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x693864: 0x24a5e078  addiu       $a1, $a1, -0x1F88
    ctx->pc = 0x693864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959224));
    // 0x693868: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x693868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x69386c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69386Cu;
    SET_GPR_U32(ctx, 31, 0x693874u);
    ctx->pc = 0x693870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69386Cu;
    // 0x693870: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69386Cu, 0x693874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693874u;
label_693874:
    // 0x693874: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x693874u;
    {
        const bool branch_taken_0x693874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693874u;
        // 0x693878: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693874) {
            ctx->pc = 0x693930u;
            goto label_693930;
        }
    }
    ctx->pc = 0x69387Cu;
label_69387c:
    // 0x69387c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x69387cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x693880: 0x24668840  addiu       $a2, $v1, -0x77C0
    ctx->pc = 0x693880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936640));
    // 0x693884: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x693884u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x908840u));
    // 0x693888: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x693888u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908841u));
    // 0x69388c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x69388cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x693890: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x693890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x693894: 0x9382b07d  lbu         $v0, -0x4F83($gp)
    ctx->pc = 0x693894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946941)));
    // 0x693898: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x693898u;
    {
        const bool branch_taken_0x693898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693898u;
        // 0x69389c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693898) {
            ctx->pc = 0x69392Cu;
            goto label_69392c;
        }
    }
    ctx->pc = 0x6938A0u;
    // 0x6938a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6938a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6938a4: 0x8c42290c  lw          $v0, 0x290C($v0)
    ctx->pc = 0x6938a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91290Cu));
    // 0x6938a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6938a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6938ac: 0x8c632918  lw          $v1, 0x2918($v1)
    ctx->pc = 0x6938acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912918u));
    // 0x6938b0: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6938B0u;
    {
        const bool branch_taken_0x6938b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6938B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6938B0u;
        // 0x6938b4: 0x62182a  slt         $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6938b0) {
            ctx->pc = 0x69392Cu;
            goto label_69392c;
        }
    }
    ctx->pc = 0x6938B8u;
    // 0x6938b8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6938b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6938bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6938bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6938c0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6938C0u;
    {
        const bool branch_taken_0x6938c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6938C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6938C0u;
        // 0x6938c4: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6938c0) {
            ctx->pc = 0x69392Cu;
            goto label_69392c;
        }
    }
    ctx->pc = 0x6938C8u;
label_6938c8:
    // 0x6938c8: 0x9382b07d  lbu         $v0, -0x4F83($gp)
    ctx->pc = 0x6938c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946941)));
    // 0x6938cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6938CCu;
    {
        const bool branch_taken_0x6938cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6938D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6938CCu;
        // 0x6938d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6938cc) {
            ctx->pc = 0x6938E8u;
            goto label_6938e8;
        }
    }
    ctx->pc = 0x6938D4u;
    // 0x6938d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6938d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6938d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6938D8u;
    SET_GPR_U32(ctx, 31, 0x6938E0u);
    ctx->pc = 0x6938DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6938D8u;
    // 0x6938dc: 0x24a58840  addiu       $a1, $a1, -0x77C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6938D8u, 0x6938E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6938E0u;
label_6938e0:
    // 0x6938e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6938E0u;
    {
        const bool branch_taken_0x6938e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6938E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6938E0u;
        // 0x6938e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6938e0) {
            ctx->pc = 0x693930u;
            goto label_693930;
        }
    }
    ctx->pc = 0x6938E8u;
label_6938e8:
    // 0x6938e8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6938E8u;
    SET_GPR_U32(ctx, 31, 0x6938F0u);
    ctx->pc = 0x6938ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6938E8u;
    // 0x6938ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6938E8u, 0x6938F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6938F0u;
label_6938f0:
    // 0x6938f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6938f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6938f4: 0x8c842920  lw          $a0, 0x2920($a0)
    ctx->pc = 0x6938f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912920u));
    // 0x6938f8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x6938f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6938fc: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x6938fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x693900: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x693900u;
    {
        const bool branch_taken_0x693900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x693900) {
            ctx->pc = 0x693904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x693900u;
            // 0x693904: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x693908u;
            goto label_693908;
        }
    }
    ctx->pc = 0x693908u;
label_693908:
    // 0x693908: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x693908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x69390c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69390cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x693910: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x693910u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x693914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x693914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693918: 0x24a58848  addiu       $a1, $a1, -0x77B8
    ctx->pc = 0x693918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936648));
    // 0x69391c: 0x1012  mflo        $v0
    ctx->pc = 0x69391cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x693920: 0x3810  mfhi        $a3
    ctx->pc = 0x693920u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x693924: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693924u;
    SET_GPR_U32(ctx, 31, 0x69392Cu);
    ctx->pc = 0x693928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693924u;
    // 0x693928: 0x304600ff  andi        $a2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693924u, 0x69392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69392Cu;
label_69392c:
    // 0x69392c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x69392cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_693930:
    // 0x693930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x693930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x693934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x693934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x693938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69393c: 0x3e00008  jr          $ra
    ctx->pc = 0x69393Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69393Cu;
        // 0x693940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69393Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693944u;
    // 0x693944: 0x0  nop
    ctx->pc = 0x693944u;
    // NOP
}
