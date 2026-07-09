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

// Function: FUN_00681800
// Address: 0x681800 - 0x681d58
void FUN_00681800_0x681800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00681800_0x681800");
#endif

    switch (ctx->pc) {
        case 0x68181cu: goto label_68181c;
        case 0x681830u: goto label_681830;
        case 0x681844u: goto label_681844;
        case 0x6818a4u: goto label_6818a4;
        case 0x6818c0u: goto label_6818c0;
        case 0x6818e4u: goto label_6818e4;
        case 0x6818f4u: goto label_6818f4;
        case 0x681904u: goto label_681904;
        case 0x681928u: goto label_681928;
        case 0x681938u: goto label_681938;
        case 0x681944u: goto label_681944;
        case 0x681964u: goto label_681964;
        case 0x6819bcu: goto label_6819bc;
        case 0x681a08u: goto label_681a08;
        case 0x681a18u: goto label_681a18;
        case 0x681a28u: goto label_681a28;
        case 0x681a38u: goto label_681a38;
        case 0x681a48u: goto label_681a48;
        case 0x681a50u: goto label_681a50;
        case 0x681a74u: goto label_681a74;
        case 0x681a90u: goto label_681a90;
        case 0x681ac0u: goto label_681ac0;
        case 0x681ae8u: goto label_681ae8;
        case 0x681af8u: goto label_681af8;
        case 0x681b44u: goto label_681b44;
        case 0x681b80u: goto label_681b80;
        case 0x681b98u: goto label_681b98;
        case 0x681bb4u: goto label_681bb4;
        case 0x681bbcu: goto label_681bbc;
        case 0x681be0u: goto label_681be0;
        case 0x681d34u: goto label_681d34;
        case 0x681d3cu: goto label_681d3c;
        default: break;
    }

    ctx->pc = 0x681800u;

    // 0x681800: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x681800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x681804: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x681804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x681808: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x681808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x68180c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x68180cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x681810: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x681810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x681814: 0xc15709a  jal         func_55C268
    ctx->pc = 0x681814u;
    SET_GPR_U32(ctx, 31, 0x68181Cu);
    ctx->pc = 0x681818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681814u;
    // 0x681818: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x681814u, 0x68181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68181Cu;
label_68181c:
    // 0x68181c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x68181cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x681820: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x681820u;
    {
        const bool branch_taken_0x681820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x681824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681820u;
        // 0x681824: 0x8f84a63c  lw          $a0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681820) {
            ctx->pc = 0x681854u;
            goto label_681854;
        }
    }
    ctx->pc = 0x681828u;
    // 0x681828: 0xc15709a  jal         func_55C268
    ctx->pc = 0x681828u;
    SET_GPR_U32(ctx, 31, 0x681830u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x681828u, 0x681830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681830u;
label_681830:
    // 0x681830: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x681830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x681834: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x681834u;
    {
        const bool branch_taken_0x681834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x681838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681834u;
        // 0x681838: 0x8f84a63c  lw          $a0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681834) {
            ctx->pc = 0x681854u;
            goto label_681854;
        }
    }
    ctx->pc = 0x68183Cu;
    // 0x68183c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x68183Cu;
    SET_GPR_U32(ctx, 31, 0x681844u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x68183Cu, 0x681844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681844u;
label_681844:
    // 0x681844: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x681844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x681848: 0x1443013d  bne         $v0, $v1, . + 4 + (0x13D << 2)
    ctx->pc = 0x681848u;
    {
        const bool branch_taken_0x681848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681848u;
        // 0x68184c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681848) {
            ctx->pc = 0x681D40u;
            goto label_681d40;
        }
    }
    ctx->pc = 0x681850u;
    // 0x681850: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x681850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_681854:
    // 0x681854: 0x90820054  lbu         $v0, 0x54($a0)
    ctx->pc = 0x681854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x681858: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x681858u;
    {
        const bool branch_taken_0x681858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x681858) {
            ctx->pc = 0x68185Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x681858u;
            // 0x68185c: 0x8f84a63c  lw          $a0, -0x59C4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6818C4u;
            goto label_6818c4;
        }
    }
    ctx->pc = 0x681860u;
    // 0x681860: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x681860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x681864: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x681864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x681868: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x681868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x68186c: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x68186cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x681870: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x681870u;
    {
        const bool branch_taken_0x681870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x681874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681870u;
        // 0x681874: 0xac820050  sw          $v0, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681870) {
            ctx->pc = 0x6818C0u;
            goto label_6818c0;
        }
    }
    ctx->pc = 0x681878u;
    // 0x681878: 0xa0800054  sb          $zero, 0x54($a0)
    ctx->pc = 0x681878u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x68187c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x68187cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x681880: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x681880u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x681884: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x681884u;
    {
        const bool branch_taken_0x681884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x681888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681884u;
        // 0x681888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681884) {
            ctx->pc = 0x681894u;
            goto label_681894;
        }
    }
    ctx->pc = 0x68188Cu;
    // 0x68188c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x68188cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x681890: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x681890u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_681894:
    // 0x681894: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x681894u;
    {
        const bool branch_taken_0x681894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x681898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681894u;
        // 0x681898: 0x8f84a63c  lw          $a0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681894) {
            ctx->pc = 0x6818C4u;
            goto label_6818c4;
        }
    }
    ctx->pc = 0x68189Cu;
    // 0x68189c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x68189Cu;
    SET_GPR_U32(ctx, 31, 0x6818A4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x68189Cu, 0x6818A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6818A4u;
label_6818a4:
    // 0x6818a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6818A4u;
    {
        const bool branch_taken_0x6818a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6818A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6818A4u;
        // 0x6818a8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6818a4) {
            ctx->pc = 0x6818C0u;
            goto label_6818c0;
        }
    }
    ctx->pc = 0x6818ACu;
    // 0x6818ac: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6818acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x6818b0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6818B0u;
    {
        const bool branch_taken_0x6818b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6818B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6818B0u;
        // 0x6818b4: 0x8f84a63c  lw          $a0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6818b0) {
            ctx->pc = 0x6818C4u;
            goto label_6818c4;
        }
    }
    ctx->pc = 0x6818B8u;
    // 0x6818b8: 0xc173410  jal         func_5CD040
    ctx->pc = 0x6818B8u;
    SET_GPR_U32(ctx, 31, 0x6818C0u);
    ctx->pc = 0x5CD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD040u, 0x6818B8u, 0x6818C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6818C0u;
label_6818c0:
    // 0x6818c0: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x6818c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_6818c4:
    // 0x6818c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6818c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6818c8: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x6818c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x6818cc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6818CCu;
    {
        const bool branch_taken_0x6818cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6818D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6818CCu;
        // 0x6818d0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6818cc) {
            ctx->pc = 0x6818DCu;
            goto label_6818dc;
        }
    }
    ctx->pc = 0x6818D4u;
    // 0x6818d4: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6818D4u;
    {
        const bool branch_taken_0x6818d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6818d4) {
            ctx->pc = 0x68190Cu;
            goto label_68190c;
        }
    }
    ctx->pc = 0x6818DCu;
label_6818dc:
    // 0x6818dc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6818DCu;
    SET_GPR_U32(ctx, 31, 0x6818E4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6818DCu, 0x6818E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6818E4u;
label_6818e4:
    // 0x6818e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6818E4u;
    {
        const bool branch_taken_0x6818e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6818e4) {
            ctx->pc = 0x6818FCu;
            goto label_6818fc;
        }
    }
    ctx->pc = 0x6818ECu;
    // 0x6818ec: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x6818ECu;
    SET_GPR_U32(ctx, 31, 0x6818F4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x6818ECu, 0x6818F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6818F4u;
label_6818f4:
    // 0x6818f4: 0x18400112  blez        $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x6818F4u;
    {
        const bool branch_taken_0x6818f4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6818F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6818F4u;
        // 0x6818f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6818f4) {
            ctx->pc = 0x681D40u;
            goto label_681d40;
        }
    }
    ctx->pc = 0x6818FCu;
label_6818fc:
    // 0x6818fc: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x6818FCu;
    SET_GPR_U32(ctx, 31, 0x681904u);
    ctx->pc = 0x681900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6818FCu;
    // 0x681900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x6818FCu, 0x681904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681904u;
label_681904:
    // 0x681904: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x681904u;
    {
        const bool branch_taken_0x681904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681904u;
        // 0x681908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681904) {
            ctx->pc = 0x681D40u;
            goto label_681d40;
        }
    }
    ctx->pc = 0x68190Cu;
label_68190c:
    // 0x68190c: 0x1860010b  blez        $v1, . + 4 + (0x10B << 2)
    ctx->pc = 0x68190Cu;
    {
        const bool branch_taken_0x68190c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x681910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68190Cu;
        // 0x681910: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68190c) {
            ctx->pc = 0x681D3Cu;
            goto label_681d3c;
        }
    }
    ctx->pc = 0x681914u;
    // 0x681914: 0x90830045  lbu         $v1, 0x45($a0)
    ctx->pc = 0x681914u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x681918: 0x14620109  bne         $v1, $v0, . + 4 + (0x109 << 2)
    ctx->pc = 0x681918u;
    {
        const bool branch_taken_0x681918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681918u;
        // 0x68191c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681918) {
            ctx->pc = 0x681D40u;
            goto label_681d40;
        }
    }
    ctx->pc = 0x681920u;
    // 0x681920: 0xc186ac6  jal         func_61AB18
    ctx->pc = 0x681920u;
    SET_GPR_U32(ctx, 31, 0x681928u);
    ctx->pc = 0x681924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681920u;
    // 0x681924: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AB18u, 0x681920u, 0x681928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681928u;
label_681928:
    // 0x681928: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x681928u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x68192c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x681930: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x681930u;
    SET_GPR_U32(ctx, 31, 0x681938u);
    ctx->pc = 0x681934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681930u;
    // 0x681934: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x681930u, 0x681938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681938u;
label_681938:
    // 0x681938: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x681938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68193c: 0xc1a0560  jal         func_681580
    ctx->pc = 0x68193Cu;
    SET_GPR_U32(ctx, 31, 0x681944u);
    ctx->pc = 0x681940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68193Cu;
    // 0x681940: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681580u, 0x68193Cu, 0x681944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681944u;
label_681944:
    // 0x681944: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x681944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x681948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68194c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x68194cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x681950: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x681950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x681954: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x681954u;
    {
        const bool branch_taken_0x681954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x681958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681954u;
        // 0x681958: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681954) {
            ctx->pc = 0x681970u;
            goto label_681970;
        }
    }
    ctx->pc = 0x68195Cu;
    // 0x68195c: 0xc1a05ce  jal         func_681738
    ctx->pc = 0x68195Cu;
    SET_GPR_U32(ctx, 31, 0x681964u);
    ctx->pc = 0x681738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681738u, 0x68195Cu, 0x681964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681964u;
label_681964:
    // 0x681964: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x681964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x681968: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x681968u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x68196c: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x68196cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_681970:
    // 0x681970: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x681970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x681974: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x681974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x681978: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x681978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x68197c: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x68197Cu;
    {
        const bool branch_taken_0x68197c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68197Cu;
        // 0x681980: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68197c) {
            ctx->pc = 0x681B98u;
            goto label_681b98;
        }
    }
    ctx->pc = 0x681984u;
    // 0x681984: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x681984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x681988: 0x244296b0  addiu       $v0, $v0, -0x6950
    ctx->pc = 0x681988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940336));
    // 0x68198c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68198cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x681990: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x681990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x681994: 0x800008  jr          $a0
    ctx->pc = 0x681994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68199Cu: goto label_68199c;
            case 0x6819D4u: goto label_6819d4;
            case 0x681A98u: goto label_681a98;
            case 0x681B00u: goto label_681b00;
            case 0x681B90u: goto label_681b90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681994u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68199Cu;
label_68199c:
    // 0x68199c: 0x93a20066  lbu         $v0, 0x66($sp)
    ctx->pc = 0x68199cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x6819a0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x6819a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x6819a4: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x6819A4u;
    {
        const bool branch_taken_0x6819a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6819A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6819A4u;
        // 0x6819a8: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6819a4) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x6819ACu;
    // 0x6819ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6819acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6819b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6819b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6819b4: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6819B4u;
    SET_GPR_U32(ctx, 31, 0x6819BCu);
    ctx->pc = 0x6819B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6819B4u;
    // 0x6819b8: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6819B4u, 0x6819BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6819BCu;
label_6819bc:
    // 0x6819bc: 0x92250008  lbu         $a1, 0x8($s1)
    ctx->pc = 0x6819bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6819c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6819c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6819c4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x6819c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6819c8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6819c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6819cc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6819CCu;
    {
        const bool branch_taken_0x6819cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6819D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6819CCu;
        // 0x6819d0: 0x27a80090  addiu       $t0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6819cc) {
            ctx->pc = 0x681A88u;
            goto label_681a88;
        }
    }
    ctx->pc = 0x6819D4u;
label_6819d4:
    // 0x6819d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6819d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6819d8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6819d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6819dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6819DCu;
    {
        const bool branch_taken_0x6819dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6819E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6819DCu;
        // 0x6819e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6819dc) {
            ctx->pc = 0x6819ECu;
            goto label_6819ec;
        }
    }
    ctx->pc = 0x6819E4u;
    // 0x6819e4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6819e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6819e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6819e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6819ec:
    // 0x6819ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6819ECu;
    {
        const bool branch_taken_0x6819ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6819F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6819ECu;
        // 0x6819f0: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6819ec) {
            ctx->pc = 0x681A00u;
            goto label_681a00;
        }
    }
    ctx->pc = 0x6819F4u;
    // 0x6819f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6819f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6819f8: 0x90430065  lbu         $v1, 0x65($v0)
    ctx->pc = 0x6819f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x6819fc: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x6819fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_681a00:
    // 0x681a00: 0xc1a05b6  jal         func_6816D8
    ctx->pc = 0x681A00u;
    SET_GPR_U32(ctx, 31, 0x681A08u);
    ctx->pc = 0x681A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681A00u;
    // 0x681a04: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6816D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6816D8u, 0x681A00u, 0x681A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A08u;
label_681a08:
    // 0x681a08: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x681A08u;
    {
        const bool branch_taken_0x681a08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x681A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681A08u;
        // 0x681a0c: 0x93a20066  lbu         $v0, 0x66($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681a08) {
            ctx->pc = 0x681A58u;
            goto label_681a58;
        }
    }
    ctx->pc = 0x681A10u;
    // 0x681a10: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x681A10u;
    SET_GPR_U32(ctx, 31, 0x681A18u);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x681A10u, 0x681A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A18u;
label_681a18:
    // 0x681a18: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x681A18u;
    {
        const bool branch_taken_0x681a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681A18u;
        // 0x681a1c: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681a18) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681A20u;
    // 0x681a20: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x681A20u;
    SET_GPR_U32(ctx, 31, 0x681A28u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x681A20u, 0x681A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A28u;
label_681a28:
    // 0x681a28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x681A28u;
    {
        const bool branch_taken_0x681a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x681a28) {
            ctx->pc = 0x681A40u;
            goto label_681a40;
        }
    }
    ctx->pc = 0x681A30u;
    // 0x681a30: 0xc1737ca  jal         func_5CDF28
    ctx->pc = 0x681A30u;
    SET_GPR_U32(ctx, 31, 0x681A38u);
    ctx->pc = 0x5CDF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDF28u, 0x681A30u, 0x681A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A38u;
label_681a38:
    // 0x681a38: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x681A38u;
    {
        const bool branch_taken_0x681a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681A38u;
        // 0x681a3c: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681a38) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681A40u;
label_681a40:
    // 0x681a40: 0xc1a016a  jal         func_6805A8
    ctx->pc = 0x681A40u;
    SET_GPR_U32(ctx, 31, 0x681A48u);
    ctx->pc = 0x6805A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6805A8u, 0x681A40u, 0x681A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A48u;
label_681a48:
    // 0x681a48: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x681A48u;
    SET_GPR_U32(ctx, 31, 0x681A50u);
    ctx->pc = 0x681A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681A48u;
    // 0x681a4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x681A48u, 0x681A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A50u;
label_681a50:
    // 0x681a50: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x681A50u;
    {
        const bool branch_taken_0x681a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681A50u;
        // 0x681a54: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681a50) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681A58u;
label_681a58:
    // 0x681a58: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x681a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x681a5c: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x681A5Cu;
    {
        const bool branch_taken_0x681a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681A5Cu;
        // 0x681a60: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681a5c) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681A64u;
    // 0x681a64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x681a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x681a68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681a6c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x681A6Cu;
    SET_GPR_U32(ctx, 31, 0x681A74u);
    ctx->pc = 0x681A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681A6Cu;
    // 0x681a70: 0xe7a00094  swc1        $f0, 0x94($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x681A6Cu, 0x681A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A74u;
label_681a74:
    // 0x681a74: 0x92250008  lbu         $a1, 0x8($s1)
    ctx->pc = 0x681a74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x681a78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x681a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x681a7c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x681a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x681a80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x681a80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681a84: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x681a84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_681a88:
    // 0x681a88: 0xc1f93f8  jal         func_7E4FE0
    ctx->pc = 0x681A88u;
    SET_GPR_U32(ctx, 31, 0x681A90u);
    ctx->pc = 0x681A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681A88u;
    // 0x681a8c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4FE0u, 0x681A88u, 0x681A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681A90u;
label_681a90:
    // 0x681a90: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x681A90u;
    {
        const bool branch_taken_0x681a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681A90u;
        // 0x681a94: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681a90) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681A98u;
label_681a98:
    // 0x681a98: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x681a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x681a9c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x681a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x681aa0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x681AA0u;
    {
        const bool branch_taken_0x681aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x681AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681AA0u;
        // 0x681aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681aa0) {
            ctx->pc = 0x681AB0u;
            goto label_681ab0;
        }
    }
    ctx->pc = 0x681AA8u;
    // 0x681aa8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x681aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x681aac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x681aacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_681ab0:
    // 0x681ab0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x681AB0u;
    {
        const bool branch_taken_0x681ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x681ab0) {
            ctx->pc = 0x681AE0u;
            goto label_681ae0;
        }
    }
    ctx->pc = 0x681AB8u;
    // 0x681ab8: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x681AB8u;
    SET_GPR_U32(ctx, 31, 0x681AC0u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x681AB8u, 0x681AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681AC0u;
label_681ac0:
    // 0x681ac0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x681AC0u;
    {
        const bool branch_taken_0x681ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681AC0u;
        // 0x681ac4: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681ac0) {
            ctx->pc = 0x681AD4u;
            goto label_681ad4;
        }
    }
    ctx->pc = 0x681AC8u;
    // 0x681ac8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x681ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681acc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x681ACCu;
    {
        const bool branch_taken_0x681acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681ACCu;
        // 0x681ad0: 0xa0500063  sb          $s0, 0x63($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 99), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681acc) {
            ctx->pc = 0x681AE0u;
            goto label_681ae0;
        }
    }
    ctx->pc = 0x681AD4u;
label_681ad4:
    // 0x681ad4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x681ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681ad8: 0x90430065  lbu         $v1, 0x65($v0)
    ctx->pc = 0x681ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x681adc: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x681adcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_681ae0:
    // 0x681ae0: 0xc1a018e  jal         func_680638
    ctx->pc = 0x681AE0u;
    SET_GPR_U32(ctx, 31, 0x681AE8u);
    ctx->pc = 0x680638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680638u, 0x681AE0u, 0x681AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681AE8u;
label_681ae8:
    // 0x681ae8: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x681AE8u;
    {
        const bool branch_taken_0x681ae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x681AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681AE8u;
        // 0x681aec: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681ae8) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681AF0u;
    // 0x681af0: 0xc1a0184  jal         func_680610
    ctx->pc = 0x681AF0u;
    SET_GPR_U32(ctx, 31, 0x681AF8u);
    ctx->pc = 0x680610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680610u, 0x681AF0u, 0x681AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681AF8u;
label_681af8:
    // 0x681af8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x681AF8u;
    {
        const bool branch_taken_0x681af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681AF8u;
        // 0x681afc: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681af8) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681B00u;
label_681b00:
    // 0x681b00: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x681b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x681b04: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x681b04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x681b08: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x681B08u;
    {
        const bool branch_taken_0x681b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x681B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B08u;
        // 0x681b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b08) {
            ctx->pc = 0x681B18u;
            goto label_681b18;
        }
    }
    ctx->pc = 0x681B10u;
    // 0x681b10: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x681b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x681b14: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x681b14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_681b18:
    // 0x681b18: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x681B18u;
    {
        const bool branch_taken_0x681b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B18u;
        // 0x681b1c: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b18) {
            ctx->pc = 0x681B58u;
            goto label_681b58;
        }
    }
    ctx->pc = 0x681B20u;
    // 0x681b20: 0x90430065  lbu         $v1, 0x65($v0)
    ctx->pc = 0x681b20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x681b24: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x681B24u;
    {
        const bool branch_taken_0x681b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x681b24) {
            ctx->pc = 0x681B34u;
            goto label_681b34;
        }
    }
    ctx->pc = 0x681B2Cu;
    // 0x681b2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x681B2Cu;
    {
        const bool branch_taken_0x681b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B2Cu;
        // 0x681b30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b2c) {
            ctx->pc = 0x681B58u;
            goto label_681b58;
        }
    }
    ctx->pc = 0x681B34u;
label_681b34:
    // 0x681b34: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x681B34u;
    {
        const bool branch_taken_0x681b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x681B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B34u;
        // 0x681b38: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b34) {
            ctx->pc = 0x681B9Cu;
            goto label_681b9c;
        }
    }
    ctx->pc = 0x681B3Cu;
    // 0x681b3c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x681B3Cu;
    SET_GPR_U32(ctx, 31, 0x681B44u);
    ctx->pc = 0x681B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681B3Cu;
    // 0x681b40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x681B3Cu, 0x681B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681B44u;
label_681b44:
    // 0x681b44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x681B44u;
    {
        const bool branch_taken_0x681b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x681B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B44u;
        // 0x681b48: 0x9382a639  lbu         $v0, -0x59C7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944313)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b44) {
            ctx->pc = 0x681B58u;
            goto label_681b58;
        }
    }
    ctx->pc = 0x681B4Cu;
    // 0x681b4c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x681B4Cu;
    {
        const bool branch_taken_0x681b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x681B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B4Cu;
        // 0x681b50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b4c) {
            ctx->pc = 0x681B58u;
            goto label_681b58;
        }
    }
    ctx->pc = 0x681B54u;
    // 0x681b54: 0xa382a638  sb          $v0, -0x59C8($gp)
    ctx->pc = 0x681b54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944312), (uint8_t)GPR_U32(ctx, 2));
label_681b58:
    // 0x681b58: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x681B58u;
    {
        const bool branch_taken_0x681b58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x681B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B58u;
        // 0x681b5c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b58) {
            ctx->pc = 0x681B98u;
            goto label_681b98;
        }
    }
    ctx->pc = 0x681B60u;
    // 0x681b60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x681B60u;
    {
        const bool branch_taken_0x681b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x681B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B60u;
        // 0x681b64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b60) {
            ctx->pc = 0x681B70u;
            goto label_681b70;
        }
    }
    ctx->pc = 0x681B68u;
    // 0x681b68: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x681b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x681b6c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x681b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_681b70:
    // 0x681b70: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x681B70u;
    {
        const bool branch_taken_0x681b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x681B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B70u;
        // 0x681b74: 0x8f83a63c  lw          $v1, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b70) {
            ctx->pc = 0x681B84u;
            goto label_681b84;
        }
    }
    ctx->pc = 0x681B78u;
    // 0x681b78: 0xc1a00c4  jal         func_680310
    ctx->pc = 0x681B78u;
    SET_GPR_U32(ctx, 31, 0x681B80u);
    ctx->pc = 0x680310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680310u, 0x681B78u, 0x681B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681B80u;
label_681b80:
    // 0x681b80: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x681b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_681b84:
    // 0x681b84: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x681b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x681b88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x681B88u;
    {
        const bool branch_taken_0x681b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681B88u;
        // 0x681b8c: 0xac620034  sw          $v0, 0x34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681b88) {
            ctx->pc = 0x681B98u;
            goto label_681b98;
        }
    }
    ctx->pc = 0x681B90u;
label_681b90:
    // 0x681b90: 0xc1a02e6  jal         func_680B98
    ctx->pc = 0x681B90u;
    SET_GPR_U32(ctx, 31, 0x681B98u);
    ctx->pc = 0x680B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680B98u, 0x681B90u, 0x681B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681B98u;
label_681b98:
    // 0x681b98: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_681b9c:
    // 0x681b9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x681b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x681ba0: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x681ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x681ba4: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x681BA4u;
    {
        const bool branch_taken_0x681ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x681ba4) {
            ctx->pc = 0x681BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x681BA4u;
            // 0x681ba8: 0x28420005  slti        $v0, $v0, 0x5 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x681BC4u;
            goto label_681bc4;
        }
    }
    ctx->pc = 0x681BACu;
    // 0x681bac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x681BACu;
    SET_GPR_U32(ctx, 31, 0x681BB4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x681BACu, 0x681BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681BB4u;
label_681bb4:
    // 0x681bb4: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x681BB4u;
    SET_GPR_U32(ctx, 31, 0x681BBCu);
    ctx->pc = 0x681BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681BB4u;
    // 0x681bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x681BB4u, 0x681BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681BBCu;
label_681bbc:
    // 0x681bbc: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x681bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x681bc0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x681bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_681bc4:
    // 0x681bc4: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x681BC4u;
    {
        const bool branch_taken_0x681bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681BC4u;
        // 0x681bc8: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681bc4) {
            ctx->pc = 0x681D34u;
            goto label_681d34;
        }
    }
    ctx->pc = 0x681BCCu;
    // 0x681bcc: 0x90430063  lbu         $v1, 0x63($v0)
    ctx->pc = 0x681bccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 99)));
    // 0x681bd0: 0x14600058  bnez        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x681BD0u;
    {
        const bool branch_taken_0x681bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x681BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681BD0u;
        // 0x681bd4: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681bd0) {
            ctx->pc = 0x681D34u;
            goto label_681d34;
        }
    }
    ctx->pc = 0x681BD8u;
    // 0x681bd8: 0xc1a0106  jal         func_680418
    ctx->pc = 0x681BD8u;
    SET_GPR_U32(ctx, 31, 0x681BE0u);
    ctx->pc = 0x681BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681BD8u;
    // 0x681bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680418u, 0x681BD8u, 0x681BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681BE0u;
label_681be0:
    // 0x681be0: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x681be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681be4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x681be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x681be8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x681be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x681bec: 0x1444004f  bne         $v0, $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x681BECu;
    {
        const bool branch_taken_0x681bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x681BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681BECu;
        // 0x681bf0: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x681bec) {
            ctx->pc = 0x681D2Cu;
            goto label_681d2c;
        }
    }
    ctx->pc = 0x681BF4u;
    // 0x681bf4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x681bf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x681bf8: 0x0  nop
    ctx->pc = 0x681bf8u;
    // NOP
    // 0x681bfc: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x681bfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x681c00: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x681c00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681c04: 0x0  nop
    ctx->pc = 0x681c04u;
    // NOP
    // 0x681c08: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x681C08u;
    {
        const bool branch_taken_0x681c08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x681C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681C08u;
        // 0x681c0c: 0xe7a10080  swc1        $f1, 0x80($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x681c08) {
            ctx->pc = 0x681C24u;
            goto label_681c24;
        }
    }
    ctx->pc = 0x681C10u;
    // 0x681c10: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x681c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681c14: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x681c14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681c18: 0x0  nop
    ctx->pc = 0x681c18u;
    // NOP
    // 0x681c1c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x681C1Cu;
    {
        const bool branch_taken_0x681c1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x681C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681C1Cu;
        // 0x681c20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681c1c) {
            ctx->pc = 0x681C34u;
            goto label_681c34;
        }
    }
    ctx->pc = 0x681C24u;
label_681c24:
    // 0x681c24: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x681c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681c28: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x681c28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x681c2c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x681C2Cu;
    {
        const bool branch_taken_0x681c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681C2Cu;
        // 0x681c30: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x681c2c) {
            ctx->pc = 0x681CB0u;
            goto label_681cb0;
        }
    }
    ctx->pc = 0x681C34u;
label_681c34:
    // 0x681c34: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x681c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x681c38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x681C38u;
    {
        const bool branch_taken_0x681c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681C38u;
        // 0x681c3c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681c38) {
            ctx->pc = 0x681C54u;
            goto label_681c54;
        }
    }
    ctx->pc = 0x681C40u;
    // 0x681c40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x681c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x681c44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681c48: 0x0  nop
    ctx->pc = 0x681c48u;
    // NOP
    // 0x681c4c: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x681c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x681c50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x681c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_681c54:
    // 0x681c54: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x681c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x681c58: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x681C58u;
    {
        const bool branch_taken_0x681c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681C58u;
        // 0x681c5c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681c58) {
            ctx->pc = 0x681C74u;
            goto label_681c74;
        }
    }
    ctx->pc = 0x681C60u;
    // 0x681c60: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x681c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x681c64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681c68: 0x0  nop
    ctx->pc = 0x681c68u;
    // NOP
    // 0x681c6c: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x681c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x681c70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x681c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_681c74:
    // 0x681c74: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x681c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x681c78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x681C78u;
    {
        const bool branch_taken_0x681c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681C78u;
        // 0x681c7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681c78) {
            ctx->pc = 0x681C94u;
            goto label_681c94;
        }
    }
    ctx->pc = 0x681C80u;
    // 0x681c80: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x681c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x681c84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681c88: 0x0  nop
    ctx->pc = 0x681c88u;
    // NOP
    // 0x681c8c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x681c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x681c90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x681c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_681c94:
    // 0x681c94: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x681c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x681c98: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x681C98u;
    {
        const bool branch_taken_0x681c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681C98u;
        // 0x681c9c: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681c98) {
            ctx->pc = 0x681CB4u;
            goto label_681cb4;
        }
    }
    ctx->pc = 0x681CA0u;
    // 0x681ca0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x681ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x681ca4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681ca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681ca8: 0x0  nop
    ctx->pc = 0x681ca8u;
    // NOP
    // 0x681cac: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x681cacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_681cb0:
    // 0x681cb0: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_681cb4:
    // 0x681cb4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x681cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x681cb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x681cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x681cbc: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x681CBCu;
    {
        const bool branch_taken_0x681cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x681CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681CBCu;
        // 0x681cc0: 0xc7a20084  lwc1        $f2, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x681cbc) {
            ctx->pc = 0x681CFCu;
            goto label_681cfc;
        }
    }
    ctx->pc = 0x681CC4u;
    // 0x681cc4: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x681cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x681cc8: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x681cc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x681ccc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x681cccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x681cd0: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x681cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x681cd4: 0xc7a30084  lwc1        $f3, 0x84($sp)
    ctx->pc = 0x681cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x681cd8: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x681cd8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x681cdc: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x681cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x681ce0: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x681ce0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x681ce4: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x681ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681ce8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x681ce8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x681cec: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x681cecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x681cf0: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x681cf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x681cf4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x681CF4u;
    {
        const bool branch_taken_0x681cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681CF4u;
        // 0x681cf8: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x681cf4) {
            ctx->pc = 0x681D2Cu;
            goto label_681d2c;
        }
    }
    ctx->pc = 0x681CFCu;
label_681cfc:
    // 0x681cfc: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x681cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x681d00: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x681d00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x681d04: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x681d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x681d08: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x681d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x681d0c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x681d0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x681d10: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x681d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x681d14: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x681d14u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x681d18: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x681d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681d1c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x681d1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x681d20: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x681d20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x681d24: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x681d24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x681d28: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x681d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_681d2c:
    // 0x681d2c: 0xc1a010c  jal         func_680430
    ctx->pc = 0x681D2Cu;
    SET_GPR_U32(ctx, 31, 0x681D34u);
    ctx->pc = 0x681D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681D2Cu;
    // 0x681d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680430u, 0x681D2Cu, 0x681D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681D34u;
label_681d34:
    // 0x681d34: 0xc1a014a  jal         func_680528
    ctx->pc = 0x681D34u;
    SET_GPR_U32(ctx, 31, 0x681D3Cu);
    ctx->pc = 0x680528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680528u, 0x681D34u, 0x681D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681D3Cu;
label_681d3c:
    // 0x681d3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x681d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_681d40:
    // 0x681d40: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x681d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x681d44: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x681d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x681d48: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x681d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x681d4c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x681d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x681d50: 0x3e00008  jr          $ra
    ctx->pc = 0x681D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681D50u;
        // 0x681d54: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681D58u;
}
