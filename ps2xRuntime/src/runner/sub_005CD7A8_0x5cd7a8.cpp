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

// Function: sub_005CD7A8
// Address: 0x5cd7a8 - 0x5cd9a0
void sub_005CD7A8_0x5cd7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CD7A8_0x5cd7a8");
#endif

    switch (ctx->pc) {
        case 0x5cd7e8u: goto label_5cd7e8;
        case 0x5cd804u: goto label_5cd804;
        case 0x5cd814u: goto label_5cd814;
        case 0x5cd81cu: goto label_5cd81c;
        case 0x5cd830u: goto label_5cd830;
        case 0x5cd840u: goto label_5cd840;
        case 0x5cd858u: goto label_5cd858;
        case 0x5cd870u: goto label_5cd870;
        case 0x5cd87cu: goto label_5cd87c;
        case 0x5cd88cu: goto label_5cd88c;
        case 0x5cd894u: goto label_5cd894;
        case 0x5cd8b0u: goto label_5cd8b0;
        case 0x5cd8c0u: goto label_5cd8c0;
        case 0x5cd8d0u: goto label_5cd8d0;
        case 0x5cd8dcu: goto label_5cd8dc;
        case 0x5cd8f0u: goto label_5cd8f0;
        case 0x5cd908u: goto label_5cd908;
        case 0x5cd91cu: goto label_5cd91c;
        case 0x5cd930u: goto label_5cd930;
        case 0x5cd93cu: goto label_5cd93c;
        case 0x5cd950u: goto label_5cd950;
        case 0x5cd958u: goto label_5cd958;
        case 0x5cd960u: goto label_5cd960;
        case 0x5cd968u: goto label_5cd968;
        case 0x5cd980u: goto label_5cd980;
        default: break;
    }

    ctx->pc = 0x5cd7a8u;

    // 0x5cd7a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5cd7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5cd7ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cd7acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cd7b0: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x5cd7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x5cd7b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cd7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cd7b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5cd7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5cd7bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5cd7bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd7c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cd7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cd7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cd7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cd7c8: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x5cd7c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x5cd7cc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5CD7CCu;
    {
        const bool branch_taken_0x5cd7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD7CCu;
        // 0x5cd7d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd7cc) {
            ctx->pc = 0x5CD80Cu;
            goto label_5cd80c;
        }
    }
    ctx->pc = 0x5CD7D4u;
    // 0x5cd7d4: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x5cd7d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5cd7d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5CD7D8u;
    {
        const bool branch_taken_0x5cd7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd7d8) {
            ctx->pc = 0x5CD80Cu;
            goto label_5cd80c;
        }
    }
    ctx->pc = 0x5CD7E0u;
    // 0x5cd7e0: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x5CD7E0u;
    SET_GPR_U32(ctx, 31, 0x5CD7E8u);
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x5CD7E0u, 0x5CD7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD7E8u;
label_5cd7e8:
    // 0x5cd7e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CD7E8u;
    {
        const bool branch_taken_0x5cd7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD7E8u;
        // 0x5cd7ec: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd7e8) {
            ctx->pc = 0x5CD80Cu;
            goto label_5cd80c;
        }
    }
    ctx->pc = 0x5CD7F0u;
    // 0x5cd7f0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x5cd7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5cd7f4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CD7F4u;
    {
        const bool branch_taken_0x5cd7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cd7f4) {
            ctx->pc = 0x5CD7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD7F4u;
            // 0x5cd7f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD80Cu;
            goto label_5cd80c;
        }
    }
    ctx->pc = 0x5CD7FCu;
    // 0x5cd7fc: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5CD7FCu;
    SET_GPR_U32(ctx, 31, 0x5CD804u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5CD7FCu, 0x5CD804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD804u;
label_5cd804:
    // 0x5cd804: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5CD804u;
    {
        const bool branch_taken_0x5cd804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cd804) {
            ctx->pc = 0x5CD808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD804u;
            // 0x5cd808: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD80Cu;
            goto label_5cd80c;
        }
    }
    ctx->pc = 0x5CD80Cu;
label_5cd80c:
    // 0x5cd80c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CD80Cu;
    SET_GPR_U32(ctx, 31, 0x5CD814u);
    ctx->pc = 0x5CD810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD80Cu;
    // 0x5cd810: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CD80Cu, 0x5CD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD814u;
label_5cd814:
    // 0x5cd814: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CD814u;
    SET_GPR_U32(ctx, 31, 0x5CD81Cu);
    ctx->pc = 0x5CD818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD814u;
    // 0x5cd818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CD814u, 0x5CD81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD81Cu;
label_5cd81c:
    // 0x5cd81c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5cd81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cd820: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5CD820u;
    {
        const bool branch_taken_0x5cd820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cd820) {
            ctx->pc = 0x5CD824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD820u;
            // 0x5cd824: 0x3a110001  xori        $s1, $s0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD828u;
            goto label_5cd828;
        }
    }
    ctx->pc = 0x5CD828u;
label_5cd828:
    // 0x5cd828: 0xc173154  jal         func_5CC550
    ctx->pc = 0x5CD828u;
    SET_GPR_U32(ctx, 31, 0x5CD830u);
    ctx->pc = 0x5CD82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD828u;
    // 0x5cd82c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC550u, 0x5CD828u, 0x5CD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD830u;
label_5cd830:
    // 0x5cd830: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5CD830u;
    {
        const bool branch_taken_0x5cd830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd830) {
            ctx->pc = 0x5CD90Cu;
            goto label_5cd90c;
        }
    }
    ctx->pc = 0x5CD838u;
    // 0x5cd838: 0xc173126  jal         func_5CC498
    ctx->pc = 0x5CD838u;
    SET_GPR_U32(ctx, 31, 0x5CD840u);
    ctx->pc = 0x5CC498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC498u, 0x5CD838u, 0x5CD840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD840u;
label_5cd840:
    // 0x5cd840: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5CD840u;
    {
        const bool branch_taken_0x5cd840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd840) {
            ctx->pc = 0x5CD90Cu;
            goto label_5cd90c;
        }
    }
    ctx->pc = 0x5CD848u;
    // 0x5cd848: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x5CD848u;
    {
        const bool branch_taken_0x5cd848 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd848) {
            ctx->pc = 0x5CD884u;
            goto label_5cd884;
        }
    }
    ctx->pc = 0x5CD850u;
    // 0x5cd850: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5CD850u;
    SET_GPR_U32(ctx, 31, 0x5CD858u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5CD850u, 0x5CD858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD858u;
label_5cd858:
    // 0x5cd858: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5cd858u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5cd85c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5cd85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5cd860: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5CD860u;
    {
        const bool branch_taken_0x5cd860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5cd860) {
            ctx->pc = 0x5CD900u;
            goto label_5cd900;
        }
    }
    ctx->pc = 0x5CD868u;
    // 0x5cd868: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CD868u;
    SET_GPR_U32(ctx, 31, 0x5CD870u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CD868u, 0x5CD870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD870u;
label_5cd870:
    // 0x5cd870: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cd870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd874: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5CD874u;
    SET_GPR_U32(ctx, 31, 0x5CD87Cu);
    ctx->pc = 0x5CD878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD874u;
    // 0x5cd878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5CD874u, 0x5CD87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD87Cu;
label_5cd87c:
    // 0x5cd87c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5CD87Cu;
    {
        const bool branch_taken_0x5cd87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD87Cu;
        // 0x5cd880: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd87c) {
            ctx->pc = 0x5CD8F8u;
            goto label_5cd8f8;
        }
    }
    ctx->pc = 0x5CD884u;
label_5cd884:
    // 0x5cd884: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5CD884u;
    SET_GPR_U32(ctx, 31, 0x5CD88Cu);
    ctx->pc = 0x5CD888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD884u;
    // 0x5cd888: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5CD884u, 0x5CD88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD88Cu;
label_5cd88c:
    // 0x5cd88c: 0xc15c530  jal         func_5714C0
    ctx->pc = 0x5CD88Cu;
    SET_GPR_U32(ctx, 31, 0x5CD894u);
    ctx->pc = 0x5CD890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD88Cu;
    // 0x5cd890: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714C0u, 0x5CD88Cu, 0x5CD894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD894u;
label_5cd894:
    // 0x5cd894: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x5cd894u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x5cd898: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x5cd898u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5cd89c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x5cd89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5cd8a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CD8A0u;
    {
        const bool branch_taken_0x5cd8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd8a0) {
            ctx->pc = 0x5CD8B8u;
            goto label_5cd8b8;
        }
    }
    ctx->pc = 0x5CD8A8u;
    // 0x5cd8a8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CD8A8u;
    SET_GPR_U32(ctx, 31, 0x5CD8B0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CD8A8u, 0x5CD8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD8B0u;
label_5cd8b0:
    // 0x5cd8b0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5CD8B0u;
    {
        const bool branch_taken_0x5cd8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cd8b0) {
            ctx->pc = 0x5CD90Cu;
            goto label_5cd90c;
        }
    }
    ctx->pc = 0x5CD8B8u;
label_5cd8b8:
    // 0x5cd8b8: 0xc172f48  jal         func_5CBD20
    ctx->pc = 0x5CD8B8u;
    SET_GPR_U32(ctx, 31, 0x5CD8C0u);
    ctx->pc = 0x5CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CBD20u, 0x5CD8B8u, 0x5CD8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD8C0u;
label_5cd8c0:
    // 0x5cd8c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5CD8C0u;
    {
        const bool branch_taken_0x5cd8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd8c0) {
            ctx->pc = 0x5CD90Cu;
            goto label_5cd90c;
        }
    }
    ctx->pc = 0x5CD8C8u;
    // 0x5cd8c8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CD8C8u;
    SET_GPR_U32(ctx, 31, 0x5CD8D0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CD8C8u, 0x5CD8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD8D0u;
label_5cd8d0:
    // 0x5cd8d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cd8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd8d4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5CD8D4u;
    SET_GPR_U32(ctx, 31, 0x5CD8DCu);
    ctx->pc = 0x5CD8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD8D4u;
    // 0x5cd8d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5CD8D4u, 0x5CD8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD8DCu;
label_5cd8dc:
    // 0x5cd8dc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5cd8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5cd8e0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CD8E0u;
    {
        const bool branch_taken_0x5cd8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5cd8e0) {
            ctx->pc = 0x5CD900u;
            goto label_5cd900;
        }
    }
    ctx->pc = 0x5CD8E8u;
    // 0x5cd8e8: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5CD8E8u;
    SET_GPR_U32(ctx, 31, 0x5CD8F0u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5CD8E8u, 0x5CD8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD8F0u;
label_5cd8f0:
    // 0x5cd8f0: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5cd8f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5cd8f4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5cd8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_5cd8f8:
    // 0x5cd8f8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD8F8u;
    {
        const bool branch_taken_0x5cd8f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cd8f8) {
            ctx->pc = 0x5CD90Cu;
            goto label_5cd90c;
        }
    }
    ctx->pc = 0x5CD900u;
label_5cd900:
    // 0x5cd900: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x5CD900u;
    SET_GPR_U32(ctx, 31, 0x5CD908u);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x5CD900u, 0x5CD908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD908u;
label_5cd908:
    // 0x5cd908: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x5cd908u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5cd90c:
    // 0x5cd90c: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5CD90Cu;
    {
        const bool branch_taken_0x5cd90c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cd90c) {
            ctx->pc = 0x5CD970u;
            goto label_5cd970;
        }
    }
    ctx->pc = 0x5CD914u;
    // 0x5cd914: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x5CD914u;
    SET_GPR_U32(ctx, 31, 0x5CD91Cu);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x5CD914u, 0x5CD91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD91Cu;
label_5cd91c:
    // 0x5cd91c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5cd91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cd920: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5CD920u;
    {
        const bool branch_taken_0x5cd920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cd920) {
            ctx->pc = 0x5CD970u;
            goto label_5cd970;
        }
    }
    ctx->pc = 0x5CD928u;
    // 0x5cd928: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5CD928u;
    SET_GPR_U32(ctx, 31, 0x5CD930u);
    ctx->pc = 0x5CD92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD928u;
    // 0x5cd92c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5CD928u, 0x5CD930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD930u;
label_5cd930:
    // 0x5cd930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd934: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5CD934u;
    SET_GPR_U32(ctx, 31, 0x5CD93Cu);
    ctx->pc = 0x5CD938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD934u;
    // 0x5cd938: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5CD934u, 0x5CD93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD93Cu;
label_5cd93c:
    // 0x5cd93c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5cd93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5cd940: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CD940u;
    {
        const bool branch_taken_0x5cd940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd940) {
            ctx->pc = 0x5CD970u;
            goto label_5cd970;
        }
    }
    ctx->pc = 0x5CD948u;
    // 0x5cd948: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CD948u;
    SET_GPR_U32(ctx, 31, 0x5CD950u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CD948u, 0x5CD950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD950u;
label_5cd950:
    // 0x5cd950: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5CD950u;
    SET_GPR_U32(ctx, 31, 0x5CD958u);
    ctx->pc = 0x5CD954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD950u;
    // 0x5cd954: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5CD950u, 0x5CD958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD958u;
label_5cd958:
    // 0x5cd958: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5CD958u;
    SET_GPR_U32(ctx, 31, 0x5CD960u);
    ctx->pc = 0x5CD95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD958u;
    // 0x5cd95c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5CD958u, 0x5CD960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD960u;
label_5cd960:
    // 0x5cd960: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5CD960u;
    SET_GPR_U32(ctx, 31, 0x5CD968u);
    ctx->pc = 0x5CD964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD960u;
    // 0x5cd964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5CD960u, 0x5CD968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD968u;
label_5cd968:
    // 0x5cd968: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5cd968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5cd96c: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x5cd96cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_5cd970:
    // 0x5cd970: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD970u;
    {
        const bool branch_taken_0x5cd970 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD970u;
        // 0x5cd974: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd970) {
            ctx->pc = 0x5CD984u;
            goto label_5cd984;
        }
    }
    ctx->pc = 0x5CD978u;
    // 0x5cd978: 0xc128720  jal         func_4A1C80
    ctx->pc = 0x5CD978u;
    SET_GPR_U32(ctx, 31, 0x5CD980u);
    ctx->pc = 0x4A1C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1C80u, 0x5CD978u, 0x5CD980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD980u;
label_5cd980:
    // 0x5cd980: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5cd980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5cd984:
    // 0x5cd984: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cd984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cd988: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cd988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cd98c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5cd98cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cd990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cd990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cd994: 0x3e00008  jr          $ra
    ctx->pc = 0x5CD994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CD998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD994u;
        // 0x5cd998: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CD994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CD99Cu;
    // 0x5cd99c: 0x0  nop
    ctx->pc = 0x5cd99cu;
    // NOP
}
