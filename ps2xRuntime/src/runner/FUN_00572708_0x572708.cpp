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

// Function: FUN_00572708
// Address: 0x572708 - 0x572900
void FUN_00572708_0x572708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00572708_0x572708");
#endif

    switch (ctx->pc) {
        case 0x57271cu: goto label_57271c;
        case 0x572738u: goto label_572738;
        case 0x572754u: goto label_572754;
        case 0x57275cu: goto label_57275c;
        case 0x572764u: goto label_572764;
        case 0x572784u: goto label_572784;
        case 0x572794u: goto label_572794;
        case 0x57279cu: goto label_57279c;
        case 0x5727a4u: goto label_5727a4;
        case 0x5727b0u: goto label_5727b0;
        case 0x5727b8u: goto label_5727b8;
        case 0x5727c8u: goto label_5727c8;
        case 0x5727d4u: goto label_5727d4;
        case 0x5727ecu: goto label_5727ec;
        case 0x572808u: goto label_572808;
        case 0x572810u: goto label_572810;
        case 0x572824u: goto label_572824;
        case 0x572838u: goto label_572838;
        case 0x572840u: goto label_572840;
        case 0x572858u: goto label_572858;
        case 0x572860u: goto label_572860;
        case 0x572870u: goto label_572870;
        case 0x572890u: goto label_572890;
        case 0x5728acu: goto label_5728ac;
        case 0x5728bcu: goto label_5728bc;
        case 0x5728d4u: goto label_5728d4;
        case 0x5728f0u: goto label_5728f0;
        default: break;
    }

    ctx->pc = 0x572708u;

    // 0x572708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x572708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57270c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x57270cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x572710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572714: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x572714u;
    SET_GPR_U32(ctx, 31, 0x57271Cu);
    ctx->pc = 0x572718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572714u;
    // 0x572718: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x572714u, 0x57271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57271Cu;
label_57271c:
    // 0x57271c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x57271cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x572720: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x572720u;
    {
        const bool branch_taken_0x572720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x572724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572720u;
        // 0x572724: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572720) {
            ctx->pc = 0x5727DCu;
            goto label_5727dc;
        }
    }
    ctx->pc = 0x572728u;
    // 0x572728: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572728u;
    {
        const bool branch_taken_0x572728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572728u;
        // 0x57272c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572728) {
            ctx->pc = 0x572740u;
            goto label_572740;
        }
    }
    ctx->pc = 0x572730u;
    // 0x572730: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572730u;
    SET_GPR_U32(ctx, 31, 0x572738u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572730u, 0x572738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572738u;
label_572738:
    // 0x572738: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572738u;
    {
        const bool branch_taken_0x572738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572738u;
        // 0x57273c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572738) {
            ctx->pc = 0x572744u;
            goto label_572744;
        }
    }
    ctx->pc = 0x572740u;
label_572740:
    // 0x572740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_572744:
    // 0x572744: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x572744u;
    {
        const bool branch_taken_0x572744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572744u;
        // 0x572748: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572744) {
            ctx->pc = 0x5727DCu;
            goto label_5727dc;
        }
    }
    ctx->pc = 0x57274Cu;
    // 0x57274c: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x57274Cu;
    SET_GPR_U32(ctx, 31, 0x572754u);
    ctx->pc = 0x572750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57274Cu;
    // 0x572750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x57274Cu, 0x572754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572754u;
label_572754:
    // 0x572754: 0xc175b48  jal         func_5D6D20
    ctx->pc = 0x572754u;
    SET_GPR_U32(ctx, 31, 0x57275Cu);
    ctx->pc = 0x5D6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6D20u, 0x572754u, 0x57275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57275Cu;
label_57275c:
    // 0x57275c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x57275Cu;
    SET_GPR_U32(ctx, 31, 0x572764u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x57275Cu, 0x572764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572764u;
label_572764:
    // 0x572764: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x572764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572768: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x572768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57276c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57276Cu;
    {
        const bool branch_taken_0x57276c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x572770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57276Cu;
        // 0x572770: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57276c) {
            ctx->pc = 0x57278Cu;
            goto label_57278c;
        }
    }
    ctx->pc = 0x572774u;
    // 0x572774: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x572774u;
    {
        const bool branch_taken_0x572774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x572778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572774u;
        // 0x572778: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572774) {
            ctx->pc = 0x5727C0u;
            goto label_5727c0;
        }
    }
    ctx->pc = 0x57277Cu;
    // 0x57277c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x57277Cu;
    SET_GPR_U32(ctx, 31, 0x572784u);
    ctx->pc = 0x572780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57277Cu;
    // 0x572780: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x57277Cu, 0x572784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572784u;
label_572784:
    // 0x572784: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x572784u;
    {
        const bool branch_taken_0x572784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572784u;
        // 0x572788: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572784) {
            ctx->pc = 0x5728F4u;
            goto label_5728f4;
        }
    }
    ctx->pc = 0x57278Cu;
label_57278c:
    // 0x57278c: 0xc15344e  jal         func_54D138
    ctx->pc = 0x57278Cu;
    SET_GPR_U32(ctx, 31, 0x572794u);
    ctx->pc = 0x54D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D138u, 0x57278Cu, 0x572794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572794u;
label_572794:
    // 0x572794: 0xc19fea8  jal         func_67FAA0
    ctx->pc = 0x572794u;
    SET_GPR_U32(ctx, 31, 0x57279Cu);
    ctx->pc = 0x67FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FAA0u, 0x572794u, 0x57279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57279Cu;
label_57279c:
    // 0x57279c: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x57279Cu;
    SET_GPR_U32(ctx, 31, 0x5727A4u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x57279Cu, 0x5727A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5727A4u;
label_5727a4:
    // 0x5727a4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5727a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5727a8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5727A8u;
    SET_GPR_U32(ctx, 31, 0x5727B0u);
    ctx->pc = 0x5727ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5727A8u;
    // 0x5727ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5727A8u, 0x5727B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5727B0u;
label_5727b0:
    // 0x5727b0: 0xc1537b4  jal         func_54DED0
    ctx->pc = 0x5727B0u;
    SET_GPR_U32(ctx, 31, 0x5727B8u);
    ctx->pc = 0x5727B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5727B0u;
    // 0x5727b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DED0u, 0x5727B0u, 0x5727B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5727B8u;
label_5727b8:
    // 0x5727b8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x5727B8u;
    {
        const bool branch_taken_0x5727b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5727BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5727B8u;
        // 0x5727bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5727b8) {
            ctx->pc = 0x5728F4u;
            goto label_5728f4;
        }
    }
    ctx->pc = 0x5727C0u;
label_5727c0:
    // 0x5727c0: 0xc1537b4  jal         func_54DED0
    ctx->pc = 0x5727C0u;
    SET_GPR_U32(ctx, 31, 0x5727C8u);
    ctx->pc = 0x5727C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5727C0u;
    // 0x5727c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DED0u, 0x5727C0u, 0x5727C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5727C8u;
label_5727c8:
    // 0x5727c8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5727c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5727cc: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5727CCu;
    SET_GPR_U32(ctx, 31, 0x5727D4u);
    ctx->pc = 0x5727D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5727CCu;
    // 0x5727d0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5727CCu, 0x5727D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5727D4u;
label_5727d4:
    // 0x5727d4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x5727D4u;
    {
        const bool branch_taken_0x5727d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5727D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5727D4u;
        // 0x5727d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5727d4) {
            ctx->pc = 0x5728F4u;
            goto label_5728f4;
        }
    }
    ctx->pc = 0x5727DCu;
label_5727dc:
    // 0x5727dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5727DCu;
    {
        const bool branch_taken_0x5727dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5727E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5727DCu;
        // 0x5727e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5727dc) {
            ctx->pc = 0x5727F4u;
            goto label_5727f4;
        }
    }
    ctx->pc = 0x5727E4u;
    // 0x5727e4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5727E4u;
    SET_GPR_U32(ctx, 31, 0x5727ECu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5727E4u, 0x5727ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5727ECu;
label_5727ec:
    // 0x5727ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5727ECu;
    {
        const bool branch_taken_0x5727ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5727F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5727ECu;
        // 0x5727f0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5727ec) {
            ctx->pc = 0x5727F8u;
            goto label_5727f8;
        }
    }
    ctx->pc = 0x5727F4u;
label_5727f4:
    // 0x5727f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5727f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5727f8:
    // 0x5727f8: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5727F8u;
    {
        const bool branch_taken_0x5727f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5727f8) {
            ctx->pc = 0x5728E4u;
            goto label_5728e4;
        }
    }
    ctx->pc = 0x572800u;
    // 0x572800: 0xc104384  jal         func_410E10
    ctx->pc = 0x572800u;
    SET_GPR_U32(ctx, 31, 0x572808u);
    ctx->pc = 0x572804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572800u;
    // 0x572804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E10u, 0x572800u, 0x572808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572808u;
label_572808:
    // 0x572808: 0xc104102  jal         func_410408
    ctx->pc = 0x572808u;
    SET_GPR_U32(ctx, 31, 0x572810u);
    ctx->pc = 0x57280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572808u;
    // 0x57280c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x572808u, 0x572810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572810u;
label_572810:
    // 0x572810: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x572810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x572814: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x572814u;
    {
        const bool branch_taken_0x572814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x572818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572814u;
        // 0x572818: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572814) {
            ctx->pc = 0x572880u;
            goto label_572880;
        }
    }
    ctx->pc = 0x57281Cu;
    // 0x57281c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x57281Cu;
    SET_GPR_U32(ctx, 31, 0x572824u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x57281Cu, 0x572824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572824u;
label_572824:
    // 0x572824: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572828: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x572828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x57282c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x57282cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x572830: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x572830u;
    SET_GPR_U32(ctx, 31, 0x572838u);
    ctx->pc = 0x572834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572830u;
    // 0x572834: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x572830u, 0x572838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572838u;
label_572838:
    // 0x572838: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x572838u;
    SET_GPR_U32(ctx, 31, 0x572840u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x572838u, 0x572840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572840u;
label_572840:
    // 0x572840: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x572840u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572848: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x572848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x57284c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x57284cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x572850: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x572850u;
    SET_GPR_U32(ctx, 31, 0x572858u);
    ctx->pc = 0x572854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572850u;
    // 0x572854: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x572850u, 0x572858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572858u;
label_572858:
    // 0x572858: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x572858u;
    SET_GPR_U32(ctx, 31, 0x572860u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x572858u, 0x572860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572860u;
label_572860:
    // 0x572860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572864: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x572864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x572868: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x572868u;
    SET_GPR_U32(ctx, 31, 0x572870u);
    ctx->pc = 0x57286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572868u;
    // 0x57286c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x572868u, 0x572870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572870u;
label_572870:
    // 0x572870: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572874: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x572874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x572878: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x572878u;
    {
        const bool branch_taken_0x572878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572878u;
        // 0x57287c: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572878) {
            ctx->pc = 0x5728F0u;
            goto label_5728f0;
        }
    }
    ctx->pc = 0x572880u;
label_572880:
    // 0x572880: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572880u;
    {
        const bool branch_taken_0x572880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572880u;
        // 0x572884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572880) {
            ctx->pc = 0x572898u;
            goto label_572898;
        }
    }
    ctx->pc = 0x572888u;
    // 0x572888: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572888u;
    SET_GPR_U32(ctx, 31, 0x572890u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572888u, 0x572890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572890u;
label_572890:
    // 0x572890: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572890u;
    {
        const bool branch_taken_0x572890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572890u;
        // 0x572894: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572890) {
            ctx->pc = 0x57289Cu;
            goto label_57289c;
        }
    }
    ctx->pc = 0x572898u;
label_572898:
    // 0x572898: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_57289c:
    // 0x57289c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57289Cu;
    {
        const bool branch_taken_0x57289c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5728A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57289Cu;
        // 0x5728a0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57289c) {
            ctx->pc = 0x5728C4u;
            goto label_5728c4;
        }
    }
    ctx->pc = 0x5728A4u;
    // 0x5728a4: 0xc103f06  jal         func_40FC18
    ctx->pc = 0x5728A4u;
    SET_GPR_U32(ctx, 31, 0x5728ACu);
    ctx->pc = 0x5728A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5728A4u;
    // 0x5728a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC18u, 0x5728A4u, 0x5728ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5728ACu;
label_5728ac:
    // 0x5728ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5728acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5728b0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5728b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5728b4: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x5728B4u;
    SET_GPR_U32(ctx, 31, 0x5728BCu);
    ctx->pc = 0x5728B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5728B4u;
    // 0x5728b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x5728B4u, 0x5728BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5728BCu;
label_5728bc:
    // 0x5728bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5728BCu;
    {
        const bool branch_taken_0x5728bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5728C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5728BCu;
        // 0x5728c0: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5728bc) {
            ctx->pc = 0x5728D8u;
            goto label_5728d8;
        }
    }
    ctx->pc = 0x5728C4u;
label_5728c4:
    // 0x5728c4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x5728c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x5728c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5728c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5728cc: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x5728CCu;
    SET_GPR_U32(ctx, 31, 0x5728D4u);
    ctx->pc = 0x5728D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5728CCu;
    // 0x5728d0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x5728CCu, 0x5728D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5728D4u;
label_5728d4:
    // 0x5728d4: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x5728d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_5728d8:
    // 0x5728d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5728d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5728dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5728DCu;
    {
        const bool branch_taken_0x5728dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5728E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5728DCu;
        // 0x5728e0: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5728dc) {
            ctx->pc = 0x5728F0u;
            goto label_5728f0;
        }
    }
    ctx->pc = 0x5728E4u;
label_5728e4:
    // 0x5728e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5728e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5728e8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5728E8u;
    SET_GPR_U32(ctx, 31, 0x5728F0u);
    ctx->pc = 0x5728ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5728E8u;
    // 0x5728ec: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5728E8u, 0x5728F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5728F0u;
label_5728f0:
    // 0x5728f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5728f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5728f4:
    // 0x5728f4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5728f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5728f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5728F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5728FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5728F8u;
        // 0x5728fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5728F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572900u;
}
