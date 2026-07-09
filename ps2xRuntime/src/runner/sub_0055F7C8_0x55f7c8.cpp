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

// Function: sub_0055F7C8
// Address: 0x55f7c8 - 0x55f938
void sub_0055F7C8_0x55f7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F7C8_0x55f7c8");
#endif

    switch (ctx->pc) {
        case 0x55f7e0u: goto label_55f7e0;
        case 0x55f7e8u: goto label_55f7e8;
        case 0x55f808u: goto label_55f808;
        case 0x55f810u: goto label_55f810;
        case 0x55f818u: goto label_55f818;
        case 0x55f828u: goto label_55f828;
        case 0x55f840u: goto label_55f840;
        case 0x55f854u: goto label_55f854;
        case 0x55f864u: goto label_55f864;
        case 0x55f874u: goto label_55f874;
        case 0x55f888u: goto label_55f888;
        case 0x55f898u: goto label_55f898;
        case 0x55f8a8u: goto label_55f8a8;
        case 0x55f8bcu: goto label_55f8bc;
        case 0x55f8e4u: goto label_55f8e4;
        case 0x55f8f4u: goto label_55f8f4;
        case 0x55f8fcu: goto label_55f8fc;
        case 0x55f908u: goto label_55f908;
        case 0x55f91cu: goto label_55f91c;
        default: break;
    }

    ctx->pc = 0x55f7c8u;

    // 0x55f7c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x55f7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x55f7cc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x55f7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x55f7d0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x55f7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x55f7d4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x55f7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x55f7d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F7D8u;
    SET_GPR_U32(ctx, 31, 0x55F7E0u);
    ctx->pc = 0x55F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F7D8u;
    // 0x55f7dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F7D8u, 0x55F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F7E0u;
label_55f7e0:
    // 0x55f7e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F7E0u;
    SET_GPR_U32(ctx, 31, 0x55F7E8u);
    ctx->pc = 0x55F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F7E0u;
    // 0x55f7e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F7E0u, 0x55F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F7E8u;
label_55f7e8:
    // 0x55f7e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55f7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f7ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55f7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f7f0: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f7f4: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x55f7f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x55f7f8: 0x14640049  bne         $v1, $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x55F7F8u;
    {
        const bool branch_taken_0x55f7f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x55F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F7F8u;
        // 0x55f7fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f7f8) {
            ctx->pc = 0x55F920u;
            goto label_55f920;
        }
    }
    ctx->pc = 0x55F800u;
    // 0x55f800: 0xc157a76  jal         func_55E9D8
    ctx->pc = 0x55F800u;
    SET_GPR_U32(ctx, 31, 0x55F808u);
    ctx->pc = 0x55F804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F800u;
    // 0x55f804: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E9D8u, 0x55F800u, 0x55F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F808u;
label_55f808:
    // 0x55f808: 0xc157e78  jal         func_55F9E0
    ctx->pc = 0x55F808u;
    SET_GPR_U32(ctx, 31, 0x55F810u);
    ctx->pc = 0x55F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F808u;
    // 0x55f80c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9E0u, 0x55F808u, 0x55F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F810u;
label_55f810:
    // 0x55f810: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55F810u;
    SET_GPR_U32(ctx, 31, 0x55F818u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55F810u, 0x55F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F818u;
label_55f818:
    // 0x55f818: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x55F818u;
    {
        const bool branch_taken_0x55f818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F818u;
        // 0x55f81c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f818) {
            ctx->pc = 0x55F900u;
            goto label_55f900;
        }
    }
    ctx->pc = 0x55F820u;
    // 0x55f820: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x55F820u;
    SET_GPR_U32(ctx, 31, 0x55F828u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x55F820u, 0x55F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F828u;
label_55f828:
    // 0x55f828: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x55f828u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x55f82c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x55f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x55f830: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x55F830u;
    {
        const bool branch_taken_0x55f830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F830u;
        // 0x55f834: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f830) {
            ctx->pc = 0x55F900u;
            goto label_55f900;
        }
    }
    ctx->pc = 0x55F838u;
    // 0x55f838: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55F838u;
    SET_GPR_U32(ctx, 31, 0x55F840u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55F838u, 0x55F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F840u;
label_55f840:
    // 0x55f840: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x55f840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x55f844: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55F844u;
    {
        const bool branch_taken_0x55f844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55f844) {
            ctx->pc = 0x55F86Cu;
            goto label_55f86c;
        }
    }
    ctx->pc = 0x55F84Cu;
    // 0x55f84c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F84Cu;
    SET_GPR_U32(ctx, 31, 0x55F854u);
    ctx->pc = 0x55F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F84Cu;
    // 0x55f850: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F84Cu, 0x55F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F854u;
label_55f854:
    // 0x55f854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55f854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55f858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f85c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x55F85Cu;
    SET_GPR_U32(ctx, 31, 0x55F864u);
    ctx->pc = 0x55F860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F85Cu;
    // 0x55f860: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x55F85Cu, 0x55F864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F864u;
label_55f864:
    // 0x55f864: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x55F864u;
    {
        const bool branch_taken_0x55f864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F864u;
        // 0x55f868: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f864) {
            ctx->pc = 0x55F900u;
            goto label_55f900;
        }
    }
    ctx->pc = 0x55F86Cu;
label_55f86c:
    // 0x55f86c: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x55F86Cu;
    SET_GPR_U32(ctx, 31, 0x55F874u);
    ctx->pc = 0x55F870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F86Cu;
    // 0x55f870: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x55F86Cu, 0x55F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F874u;
label_55f874:
    // 0x55f874: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55F874u;
    {
        const bool branch_taken_0x55f874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F874u;
        // 0x55f878: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f874) {
            ctx->pc = 0x55F890u;
            goto label_55f890;
        }
    }
    ctx->pc = 0x55F87Cu;
    // 0x55f87c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55f87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f880: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x55F880u;
    SET_GPR_U32(ctx, 31, 0x55F888u);
    ctx->pc = 0x55F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F880u;
    // 0x55f884: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x55F880u, 0x55F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F888u;
label_55f888:
    // 0x55f888: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x55F888u;
    {
        const bool branch_taken_0x55f888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F888u;
        // 0x55f88c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f888) {
            ctx->pc = 0x55F900u;
            goto label_55f900;
        }
    }
    ctx->pc = 0x55F890u;
label_55f890:
    // 0x55f890: 0xc15c694  jal         func_571A50
    ctx->pc = 0x55F890u;
    SET_GPR_U32(ctx, 31, 0x55F898u);
    ctx->pc = 0x571A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571A50u, 0x55F890u, 0x55F898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F898u;
label_55f898:
    // 0x55f898: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55F898u;
    {
        const bool branch_taken_0x55f898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F898u;
        // 0x55f89c: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f898) {
            ctx->pc = 0x55F8D8u;
            goto label_55f8d8;
        }
    }
    ctx->pc = 0x55F8A0u;
    // 0x55f8a0: 0xc1783fe  jal         func_5E0FF8
    ctx->pc = 0x55F8A0u;
    SET_GPR_U32(ctx, 31, 0x55F8A8u);
    ctx->pc = 0x55F8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F8A0u;
    // 0x55f8a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FF8u, 0x55F8A0u, 0x55F8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F8A8u;
label_55f8a8:
    // 0x55f8a8: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x55f8a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x55f8ac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55F8ACu;
    {
        const bool branch_taken_0x55f8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F8ACu;
        // 0x55f8b0: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f8ac) {
            ctx->pc = 0x55F8D8u;
            goto label_55f8d8;
        }
    }
    ctx->pc = 0x55F8B4u;
    // 0x55f8b4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x55F8B4u;
    SET_GPR_U32(ctx, 31, 0x55F8BCu);
    ctx->pc = 0x55F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F8B4u;
    // 0x55f8b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x55F8B4u, 0x55F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F8BCu;
label_55f8bc:
    // 0x55f8bc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x55f8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x55f8c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x55f8c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x55f8c4: 0x0  nop
    ctx->pc = 0x55f8c4u;
    // NOP
    // 0x55f8c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x55f8c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55f8cc: 0x0  nop
    ctx->pc = 0x55f8ccu;
    // NOP
    // 0x55f8d0: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x55F8D0u;
    {
        const bool branch_taken_0x55f8d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x55F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F8D0u;
        // 0x55f8d4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f8d0) {
            ctx->pc = 0x55F8ECu;
            goto label_55f8ec;
        }
    }
    ctx->pc = 0x55F8D8u;
label_55f8d8:
    // 0x55f8d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55f8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f8dc: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x55F8DCu;
    SET_GPR_U32(ctx, 31, 0x55F8E4u);
    ctx->pc = 0x55F8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F8DCu;
    // 0x55f8e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x55F8DCu, 0x55F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F8E4u;
label_55f8e4:
    // 0x55f8e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55F8E4u;
    {
        const bool branch_taken_0x55f8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F8E4u;
        // 0x55f8e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f8e4) {
            ctx->pc = 0x55F900u;
            goto label_55f900;
        }
    }
    ctx->pc = 0x55F8ECu;
label_55f8ec:
    // 0x55f8ec: 0xc157e78  jal         func_55F9E0
    ctx->pc = 0x55F8ECu;
    SET_GPR_U32(ctx, 31, 0x55F8F4u);
    ctx->pc = 0x55F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F8ECu;
    // 0x55f8f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9E0u, 0x55F8ECu, 0x55F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F8F4u;
label_55f8f4:
    // 0x55f8f4: 0xc15c542  jal         func_571508
    ctx->pc = 0x55F8F4u;
    SET_GPR_U32(ctx, 31, 0x55F8FCu);
    ctx->pc = 0x55F8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F8F4u;
    // 0x55f8f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571508u, 0x55F8F4u, 0x55F8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F8FCu;
label_55f8fc:
    // 0x55f8fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55f8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_55f900:
    // 0x55f900: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x55F900u;
    SET_GPR_U32(ctx, 31, 0x55F908u);
    ctx->pc = 0x55F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F900u;
    // 0x55f904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x55F900u, 0x55F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F908u;
label_55f908:
    // 0x55f908: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55f908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f90c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x55f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x55f910: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x55f910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f914: 0xc157648  jal         func_55D920
    ctx->pc = 0x55F914u;
    SET_GPR_U32(ctx, 31, 0x55F91Cu);
    ctx->pc = 0x55F918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F914u;
    // 0x55f918: 0x3802b  sltu        $s0, $zero, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D920u, 0x55F914u, 0x55F91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F91Cu;
label_55f91c:
    // 0x55f91c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x55f91cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_55f920:
    // 0x55f920: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x55f920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x55f924: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x55f924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x55f928: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x55f928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55f92c: 0x3e00008  jr          $ra
    ctx->pc = 0x55F92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F92Cu;
        // 0x55f930: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F934u;
    // 0x55f934: 0x0  nop
    ctx->pc = 0x55f934u;
    // NOP
}
