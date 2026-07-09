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

// Function: sub_00328760
// Address: 0x328760 - 0x328830
void sub_00328760_0x328760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328760_0x328760");
#endif

    switch (ctx->pc) {
        case 0x328760u: goto label_328760;
        case 0x328764u: goto label_328764;
        case 0x328768u: goto label_328768;
        case 0x32876cu: goto label_32876c;
        case 0x328770u: goto label_328770;
        case 0x328774u: goto label_328774;
        case 0x328778u: goto label_328778;
        case 0x32877cu: goto label_32877c;
        case 0x328780u: goto label_328780;
        case 0x328784u: goto label_328784;
        case 0x328788u: goto label_328788;
        case 0x32878cu: goto label_32878c;
        case 0x328790u: goto label_328790;
        case 0x328794u: goto label_328794;
        case 0x328798u: goto label_328798;
        case 0x32879cu: goto label_32879c;
        case 0x3287a0u: goto label_3287a0;
        case 0x3287a4u: goto label_3287a4;
        case 0x3287a8u: goto label_3287a8;
        case 0x3287acu: goto label_3287ac;
        case 0x3287b0u: goto label_3287b0;
        case 0x3287b4u: goto label_3287b4;
        case 0x3287b8u: goto label_3287b8;
        case 0x3287bcu: goto label_3287bc;
        case 0x3287c0u: goto label_3287c0;
        case 0x3287c4u: goto label_3287c4;
        case 0x3287c8u: goto label_3287c8;
        case 0x3287ccu: goto label_3287cc;
        case 0x3287d0u: goto label_3287d0;
        case 0x3287d4u: goto label_3287d4;
        case 0x3287d8u: goto label_3287d8;
        case 0x3287dcu: goto label_3287dc;
        case 0x3287e0u: goto label_3287e0;
        case 0x3287e4u: goto label_3287e4;
        case 0x3287e8u: goto label_3287e8;
        case 0x3287ecu: goto label_3287ec;
        case 0x3287f0u: goto label_3287f0;
        case 0x3287f4u: goto label_3287f4;
        case 0x3287f8u: goto label_3287f8;
        case 0x3287fcu: goto label_3287fc;
        case 0x328800u: goto label_328800;
        case 0x328804u: goto label_328804;
        case 0x328808u: goto label_328808;
        case 0x32880cu: goto label_32880c;
        case 0x328810u: goto label_328810;
        case 0x328814u: goto label_328814;
        case 0x328818u: goto label_328818;
        case 0x32881cu: goto label_32881c;
        case 0x328820u: goto label_328820;
        case 0x328824u: goto label_328824;
        case 0x328828u: goto label_328828;
        case 0x32882cu: goto label_32882c;
        default: break;
    }

    ctx->pc = 0x328760u;

label_328760:
    // 0x328760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328764:
    // 0x328764: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x328764u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_328768:
    // 0x328768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32876c:
    // 0x32876c: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x32876cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_328770:
    // 0x328770: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328774:
    // 0x328774: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_328778:
    if (ctx->pc == 0x328778u) {
        ctx->pc = 0x328778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328774u;
        // 0x328778: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32877Cu;
        goto label_32877c;
    }
    ctx->pc = 0x328774u;
    {
        const bool branch_taken_0x328774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328774u;
        // 0x328778: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328774) {
            ctx->pc = 0x328800u;
            goto label_328800;
        }
    }
    ctx->pc = 0x32877Cu;
label_32877c:
    // 0x32877c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32877cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_328780:
    // 0x328780: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328784:
    // 0x328784: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x328784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_328788:
    // 0x328788: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x328788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_32878c:
    // 0x32878c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x32878cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_328790:
    // 0x328790: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x328790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_328794:
    // 0x328794: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x328794u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_328798:
    // 0x328798: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x328798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_32879c:
    // 0x32879c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x32879cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3287a0:
    // 0x3287a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3287a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3287a4:
    // 0x3287a4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3287a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3287a8:
    // 0x3287a8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3287ac:
    if (ctx->pc == 0x3287ACu) {
        ctx->pc = 0x3287ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287A8u;
        // 0x3287ac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3287B0u;
        goto label_3287b0;
    }
    ctx->pc = 0x3287A8u;
    {
        const bool branch_taken_0x3287a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3287a8) {
            ctx->pc = 0x3287ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3287A8u;
            // 0x3287ac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3287C4u;
            goto label_3287c4;
        }
    }
    ctx->pc = 0x3287B0u;
label_3287b0:
    // 0x3287b0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3287b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3287b4:
    // 0x3287b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3287b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3287b8:
    // 0x3287b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3287b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3287bc:
    // 0x3287bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_3287c0:
    if (ctx->pc == 0x3287C0u) {
        ctx->pc = 0x3287C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287BCu;
        // 0x3287c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3287C4u;
        goto label_3287c4;
    }
    ctx->pc = 0x3287BCu;
    {
        const bool branch_taken_0x3287bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3287C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287BCu;
        // 0x3287c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3287bc) {
            ctx->pc = 0x3287D8u;
            goto label_3287d8;
        }
    }
    ctx->pc = 0x3287C4u;
label_3287c4:
    // 0x3287c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3287c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3287c8:
    // 0x3287c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3287c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3287cc:
    // 0x3287cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3287ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3287d0:
    // 0x3287d0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3287d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3287d4:
    // 0x3287d4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3287d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3287d8:
    // 0x3287d8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3287d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3287dc:
    // 0x3287dc: 0xc0c9d22  jal         func_327488
label_3287e0:
    if (ctx->pc == 0x3287E0u) {
        ctx->pc = 0x3287E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287DCu;
        // 0x3287e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3287E4u;
        goto label_3287e4;
    }
    ctx->pc = 0x3287DCu;
    SET_GPR_U32(ctx, 31, 0x3287E4u);
    ctx->pc = 0x3287E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287DCu;
    // 0x3287e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3287DCu, 0x3287E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287E4u;
label_3287e4:
    // 0x3287e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_3287e8:
    if (ctx->pc == 0x3287E8u) {
        ctx->pc = 0x3287E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287E4u;
        // 0x3287e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3287ECu;
        goto label_3287ec;
    }
    ctx->pc = 0x3287E4u;
    {
        const bool branch_taken_0x3287e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3287E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287E4u;
        // 0x3287e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3287e4) {
            ctx->pc = 0x328818u;
            goto label_328818;
        }
    }
    ctx->pc = 0x3287ECu;
label_3287ec:
    // 0x3287ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3287ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3287f0:
    // 0x3287f0: 0xc0c7c90  jal         func_31F240
label_3287f4:
    if (ctx->pc == 0x3287F4u) {
        ctx->pc = 0x3287F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287F0u;
        // 0x3287f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3287F8u;
        goto label_3287f8;
    }
    ctx->pc = 0x3287F0u;
    SET_GPR_U32(ctx, 31, 0x3287F8u);
    ctx->pc = 0x3287F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287F0u;
    // 0x3287f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3287F0u, 0x3287F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287F8u;
label_3287f8:
    // 0x3287f8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3287fc:
    if (ctx->pc == 0x3287FCu) {
        ctx->pc = 0x3287FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287F8u;
        // 0x3287fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328800u;
        goto label_328800;
    }
    ctx->pc = 0x3287F8u;
    {
        const bool branch_taken_0x3287f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3287FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287F8u;
        // 0x3287fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3287f8) {
            ctx->pc = 0x328818u;
            goto label_328818;
        }
    }
    ctx->pc = 0x328800u;
label_328800:
    // 0x328800: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x328800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_328804:
    // 0x328804: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x328804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_328808:
    // 0x328808: 0x40f809  jalr        $v0
label_32880c:
    if (ctx->pc == 0x32880Cu) {
        ctx->pc = 0x32880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328808u;
        // 0x32880c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328810u;
        goto label_328810;
    }
    ctx->pc = 0x328808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328810u);
        ctx->pc = 0x32880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328808u;
        // 0x32880c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328808u, 0x328810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328810u;
label_328810:
    // 0x328810: 0xc0c4dba  jal         func_3136E8
label_328814:
    if (ctx->pc == 0x328814u) {
        ctx->pc = 0x328814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328810u;
        // 0x328814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328818u;
        goto label_328818;
    }
    ctx->pc = 0x328810u;
    SET_GPR_U32(ctx, 31, 0x328818u);
    ctx->pc = 0x328814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328810u;
    // 0x328814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x328810u, 0x328818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328818u;
label_328818:
    // 0x328818: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32881c:
    // 0x32881c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32881cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328820:
    // 0x328820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328824:
    // 0x328824: 0x3e00008  jr          $ra
label_328828:
    if (ctx->pc == 0x328828u) {
        ctx->pc = 0x328828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328824u;
        // 0x328828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32882Cu;
        goto label_32882c;
    }
    ctx->pc = 0x328824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328824u;
        // 0x328828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32882Cu;
label_32882c:
    // 0x32882c: 0x0  nop
    ctx->pc = 0x32882cu;
    // NOP
}
