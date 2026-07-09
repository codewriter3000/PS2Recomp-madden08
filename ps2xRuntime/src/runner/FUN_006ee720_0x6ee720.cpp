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

// Function: FUN_006ee720
// Address: 0x6ee720 - 0x6eea28
void FUN_006ee720_0x6ee720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ee720_0x6ee720");
#endif

    switch (ctx->pc) {
        case 0x6ee764u: goto label_6ee764;
        case 0x6ee7a8u: goto label_6ee7a8;
        case 0x6ee7bcu: goto label_6ee7bc;
        case 0x6ee800u: goto label_6ee800;
        case 0x6ee850u: goto label_6ee850;
        case 0x6ee87cu: goto label_6ee87c;
        case 0x6ee88cu: goto label_6ee88c;
        case 0x6ee8acu: goto label_6ee8ac;
        case 0x6ee8c8u: goto label_6ee8c8;
        case 0x6ee8e0u: goto label_6ee8e0;
        case 0x6ee8f0u: goto label_6ee8f0;
        case 0x6ee910u: goto label_6ee910;
        case 0x6ee928u: goto label_6ee928;
        case 0x6ee948u: goto label_6ee948;
        case 0x6ee988u: goto label_6ee988;
        case 0x6ee9b4u: goto label_6ee9b4;
        case 0x6ee9e8u: goto label_6ee9e8;
        case 0x6ee9f4u: goto label_6ee9f4;
        default: break;
    }

    ctx->pc = 0x6ee720u;

    // 0x6ee720: 0x27bde8d0  addiu       $sp, $sp, -0x1730
    ctx->pc = 0x6ee720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294961360));
    // 0x6ee724: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6ee724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6ee728: 0xafa41678  sw          $a0, 0x1678($sp)
    ctx->pc = 0x6ee728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 5752), GPR_U32(ctx, 4));
    // 0x6ee72c: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x6ee72cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x6ee730: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee734: 0x7fb01720  sq          $s0, 0x1720($sp)
    ctx->pc = 0x6ee734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5920), GPR_VEC(ctx, 16));
    // 0x6ee738: 0x7fb11710  sq          $s1, 0x1710($sp)
    ctx->pc = 0x6ee738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5904), GPR_VEC(ctx, 17));
    // 0x6ee73c: 0x7fb21700  sq          $s2, 0x1700($sp)
    ctx->pc = 0x6ee73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5888), GPR_VEC(ctx, 18));
    // 0x6ee740: 0x7fb316f0  sq          $s3, 0x16F0($sp)
    ctx->pc = 0x6ee740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5872), GPR_VEC(ctx, 19));
    // 0x6ee744: 0x7fb416e0  sq          $s4, 0x16E0($sp)
    ctx->pc = 0x6ee744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5856), GPR_VEC(ctx, 20));
    // 0x6ee748: 0x7fb516d0  sq          $s5, 0x16D0($sp)
    ctx->pc = 0x6ee748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5840), GPR_VEC(ctx, 21));
    // 0x6ee74c: 0x7fb616c0  sq          $s6, 0x16C0($sp)
    ctx->pc = 0x6ee74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5824), GPR_VEC(ctx, 22));
    // 0x6ee750: 0x7fb716b0  sq          $s7, 0x16B0($sp)
    ctx->pc = 0x6ee750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5808), GPR_VEC(ctx, 23));
    // 0x6ee754: 0x7fbe16a0  sq          $fp, 0x16A0($sp)
    ctx->pc = 0x6ee754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5792), GPR_VEC(ctx, 30));
    // 0x6ee758: 0xffbf1690  sd          $ra, 0x1690($sp)
    ctx->pc = 0x6ee758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5776), GPR_U64(ctx, 31));
    // 0x6ee75c: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x6EE75Cu;
    SET_GPR_U32(ctx, 31, 0x6EE764u);
    ctx->pc = 0x6EE760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE75Cu;
    // 0x6ee760: 0x34845450  ori         $a0, $a0, 0x5450 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x6EE75Cu, 0x6EE764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE764u;
label_6ee764:
    // 0x6ee764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ee764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee768: 0x160000a4  bnez        $s0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x6EE768u;
    {
        const bool branch_taken_0x6ee768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE768u;
        // 0x6ee76c: 0x7bb01720  lq          $s0, 0x1720($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee768) {
            ctx->pc = 0x6EE9FCu;
            goto label_6ee9fc;
        }
    }
    ctx->pc = 0x6EE770u;
    // 0x6ee770: 0x8fa21678  lw          $v0, 0x1678($sp)
    ctx->pc = 0x6ee770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5752)));
    // 0x6ee774: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6EE774u;
    {
        const bool branch_taken_0x6ee774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE774u;
        // 0x6ee778: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee774) {
            ctx->pc = 0x6EE790u;
            goto label_6ee790;
        }
    }
    ctx->pc = 0x6EE77Cu;
    // 0x6ee77c: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee780: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x6ee780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x6ee784: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee788: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6EE788u;
    {
        const bool branch_taken_0x6ee788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE788u;
        // 0x6ee78c: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee788) {
            ctx->pc = 0x6EE7A0u;
            goto label_6ee7a0;
        }
    }
    ctx->pc = 0x6EE790u;
label_6ee790:
    // 0x6ee790: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee794: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x6ee794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x6ee798: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee79c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6ee79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_6ee7a0:
    // 0x6ee7a0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x6EE7A0u;
    SET_GPR_U32(ctx, 31, 0x6EE7A8u);
    ctx->pc = 0x6EE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE7A0u;
    // 0x6ee7a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x6EE7A0u, 0x6EE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE7A8u;
label_6ee7a8:
    // 0x6ee7a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ee7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee7ac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EE7ACu;
    {
        const bool branch_taken_0x6ee7ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE7ACu;
        // 0x6ee7b0: 0x3c045042  lui         $a0, 0x5042 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee7ac) {
            ctx->pc = 0x6EE7C4u;
            goto label_6ee7c4;
        }
    }
    ctx->pc = 0x6EE7B4u;
    // 0x6ee7b4: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x6EE7B4u;
    SET_GPR_U32(ctx, 31, 0x6EE7BCu);
    ctx->pc = 0x6EE7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE7B4u;
    // 0x6ee7b8: 0x34845450  ori         $a0, $a0, 0x5450 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x6EE7B4u, 0x6EE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE7BCu;
label_6ee7bc:
    // 0x6ee7bc: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x6EE7BCu;
    {
        const bool branch_taken_0x6ee7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE7BCu;
        // 0x6ee7c0: 0x7bb01720  lq          $s0, 0x1720($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee7bc) {
            ctx->pc = 0x6EE9FCu;
            goto label_6ee9fc;
        }
    }
    ctx->pc = 0x6EE7C4u;
label_6ee7c4:
    // 0x6ee7c4: 0x8fa31678  lw          $v1, 0x1678($sp)
    ctx->pc = 0x6ee7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5752)));
    // 0x6ee7c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EE7C8u;
    {
        const bool branch_taken_0x6ee7c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE7C8u;
        // 0x6ee7cc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee7c8) {
            ctx->pc = 0x6EE7D8u;
            goto label_6ee7d8;
        }
    }
    ctx->pc = 0x6EE7D0u;
    // 0x6ee7d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6EE7D0u;
    {
        const bool branch_taken_0x6ee7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE7D0u;
        // 0x6ee7d4: 0x2442d778  addiu       $v0, $v0, -0x2888 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee7d0) {
            ctx->pc = 0x6EE7E0u;
            goto label_6ee7e0;
        }
    }
    ctx->pc = 0x6EE7D8u;
label_6ee7d8:
    // 0x6ee7d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ee7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ee7dc: 0x2442d788  addiu       $v0, $v0, -0x2878
    ctx->pc = 0x6ee7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956936));
label_6ee7e0:
    // 0x6ee7e0: 0xafa2167c  sw          $v0, 0x167C($sp)
    ctx->pc = 0x6ee7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 5756), GPR_U32(ctx, 2));
    // 0x6ee7e4: 0x8fa3167c  lw          $v1, 0x167C($sp)
    ctx->pc = 0x6ee7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5756)));
    // 0x6ee7e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ee7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ee7ec: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x6EE7ECu;
    {
        const bool branch_taken_0x6ee7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE7ECu;
        // 0x6ee7f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee7ec) {
            ctx->pc = 0x6EE9DCu;
            goto label_6ee9dc;
        }
    }
    ctx->pc = 0x6EE7F4u;
    // 0x6ee7f4: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x6ee7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6ee7f8: 0xafa21680  sw          $v0, 0x1680($sp)
    ctx->pc = 0x6ee7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 5760), GPR_U32(ctx, 2));
    // 0x6ee7fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6ee7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ee800:
    // 0x6ee800: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6ee800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6ee804: 0xafa31670  sw          $v1, 0x1670($sp)
    ctx->pc = 0x6ee804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 5744), GPR_U32(ctx, 3));
    // 0x6ee808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ee808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee80c: 0x8fa3167c  lw          $v1, 0x167C($sp)
    ctx->pc = 0x6ee80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5756)));
    // 0x6ee810: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ee810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ee814: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x6ee814u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ee818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ee818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ee81c: 0x11020003  beq         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EE81Cu;
    {
        const bool branch_taken_0x6ee81c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EE820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE81Cu;
        // 0x6ee820: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee81c) {
            ctx->pc = 0x6EE82Cu;
            goto label_6ee82c;
        }
    }
    ctx->pc = 0x6EE824u;
    // 0x6ee824: 0x5502000c  bnel        $t0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6EE824u;
    {
        const bool branch_taken_0x6ee824 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x6ee824) {
            ctx->pc = 0x6EE828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EE824u;
            // 0x6ee828: 0x3c045042  lui         $a0, 0x5042 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EE858u;
            goto label_6ee858;
        }
    }
    ctx->pc = 0x6EE82Cu;
label_6ee82c:
    // 0x6ee82c: 0x3c065042  lui         $a2, 0x5042
    ctx->pc = 0x6ee82cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee830: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6ee830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6ee834: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ee834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ee838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee83c: 0x2465fb28  addiu       $a1, $v1, -0x4D8
    ctx->pc = 0x6ee83cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966056));
    // 0x6ee840: 0x34c65450  ori         $a2, $a2, 0x5450
    ctx->pc = 0x6ee840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21584);
    // 0x6ee844: 0x27a71670  addiu       $a3, $sp, 0x1670
    ctx->pc = 0x6ee844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 5744));
    // 0x6ee848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE848u;
    SET_GPR_U32(ctx, 31, 0x6EE850u);
    ctx->pc = 0x6EE84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE848u;
    // 0x6ee84c: 0x2449d798  addiu       $t1, $v0, -0x2868 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE848u, 0x6EE850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE850u;
label_6ee850:
    // 0x6ee850: 0x8fa3167c  lw          $v1, 0x167C($sp)
    ctx->pc = 0x6ee850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5756)));
    // 0x6ee854: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
label_6ee858:
    // 0x6ee858: 0x8fa61670  lw          $a2, 0x1670($sp)
    ctx->pc = 0x6ee858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5744)));
    // 0x6ee85c: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x6ee85cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6ee860: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x6ee860u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6ee864: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee868: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6ee868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ee86c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6ee86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6ee870: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ee870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee874: 0xc1bb824  jal         func_6EE090
    ctx->pc = 0x6EE874u;
    SET_GPR_U32(ctx, 31, 0x6EE87Cu);
    ctx->pc = 0x6EE878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE874u;
    // 0x6ee878: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE090u, 0x6EE874u, 0x6EE87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE87Cu;
label_6ee87c:
    // 0x6ee87c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6ee87cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ee880: 0xafb11684  sw          $s1, 0x1684($sp)
    ctx->pc = 0x6ee880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 5764), GPR_U32(ctx, 17));
    // 0x6ee884: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EE884u;
    SET_GPR_U32(ctx, 31, 0x6EE88Cu);
    ctx->pc = 0x6EE888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE884u;
    // 0x6ee888: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EE884u, 0x6EE88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE88Cu;
label_6ee88c:
    // 0x6ee88c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ee88cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee890: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ee890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee894: 0x27a71674  addiu       $a3, $sp, 0x1674
    ctx->pc = 0x6ee894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 5748));
    // 0x6ee898: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ee898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ee89c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x6ee89cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee8a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee8a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE8A4u;
    SET_GPR_U32(ctx, 31, 0x6EE8ACu);
    ctx->pc = 0x6EE8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE8A4u;
    // 0x6ee8a8: 0x2445fb70  addiu       $a1, $v0, -0x490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE8A4u, 0x6EE8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE8ACu;
label_6ee8ac:
    // 0x6ee8ac: 0x8fa61670  lw          $a2, 0x1670($sp)
    ctx->pc = 0x6ee8acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5744)));
    // 0x6ee8b0: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee8b4: 0x8fa71680  lw          $a3, 0x1680($sp)
    ctx->pc = 0x6ee8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5760)));
    // 0x6ee8b8: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee8b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee8bc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6ee8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ee8c0: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6EE8C0u;
    SET_GPR_U32(ctx, 31, 0x6EE8C8u);
    ctx->pc = 0x6EE8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE8C0u;
    // 0x6ee8c4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6EE8C0u, 0x6EE8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE8C8u;
label_6ee8c8:
    // 0x6ee8c8: 0x8fa51628  lw          $a1, 0x1628($sp)
    ctx->pc = 0x6ee8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5672)));
    // 0x6ee8cc: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee8d0: 0x8fa71680  lw          $a3, 0x1680($sp)
    ctx->pc = 0x6ee8d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5760)));
    // 0x6ee8d4: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee8d8: 0xc1bcdb0  jal         func_6F36C0
    ctx->pc = 0x6EE8D8u;
    SET_GPR_U32(ctx, 31, 0x6EE8E0u);
    ctx->pc = 0x6EE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE8D8u;
    // 0x6ee8dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36C0u, 0x6EE8D8u, 0x6EE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE8E0u;
label_6ee8e0:
    // 0x6ee8e0: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee8e4: 0x8fa515f0  lw          $a1, 0x15F0($sp)
    ctx->pc = 0x6ee8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5616)));
    // 0x6ee8e8: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x6EE8E8u;
    SET_GPR_U32(ctx, 31, 0x6EE8F0u);
    ctx->pc = 0x6EE8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE8E8u;
    // 0x6ee8ec: 0x34845450  ori         $a0, $a0, 0x5450 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x6EE8E8u, 0x6EE8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE8F0u;
label_6ee8f0:
    // 0x6ee8f0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6ee8f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee8f4: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x6ee8f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6ee8f8: 0x8fa215f4  lw          $v0, 0x15F4($sp)
    ctx->pc = 0x6ee8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5620)));
    // 0x6ee8fc: 0x1aa00030  blez        $s5, . + 4 + (0x30 << 2)
    ctx->pc = 0x6EE8FCu;
    {
        const bool branch_taken_0x6ee8fc = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x6EE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE8FCu;
        // 0x6ee900: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee8fc) {
            ctx->pc = 0x6EE9C0u;
            goto label_6ee9c0;
        }
    }
    ctx->pc = 0x6EE904u;
    // 0x6ee904: 0x3c1e0093  lui         $fp, 0x93
    ctx->pc = 0x6ee904u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)147 << 16));
    // 0x6ee908: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee90c: 0x0  nop
    ctx->pc = 0x6ee90cu;
    // NOP
label_6ee910:
    // 0x6ee910: 0x8fa515f0  lw          $a1, 0x15F0($sp)
    ctx->pc = 0x6ee910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5616)));
    // 0x6ee914: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ee914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee918: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee91c: 0x27c76dcc  addiu       $a3, $fp, 0x6DCC
    ctx->pc = 0x6ee91cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 28108));
    // 0x6ee920: 0xc1bccc6  jal         func_6F3318
    ctx->pc = 0x6EE920u;
    SET_GPR_U32(ctx, 31, 0x6EE928u);
    ctx->pc = 0x6EE924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE920u;
    // 0x6ee924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3318u, 0x6EE920u, 0x6EE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE928u;
label_6ee928:
    // 0x6ee928: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x6ee928u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6ee92c: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x6EE92Cu;
    {
        const bool branch_taken_0x6ee92c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE92Cu;
        // 0x6ee930: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee92c) {
            ctx->pc = 0x6EE964u;
            goto label_6ee964;
        }
    }
    ctx->pc = 0x6EE934u;
    // 0x6ee934: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ee934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ee938: 0x1046000a  beq         $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x6EE938u;
    {
        const bool branch_taken_0x6ee938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x6EE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE938u;
        // 0x6ee93c: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee938) {
            ctx->pc = 0x6EE964u;
            goto label_6ee964;
        }
    }
    ctx->pc = 0x6EE940u;
    // 0x6ee940: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6ee940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6ee944: 0x0  nop
    ctx->pc = 0x6ee944u;
    // NOP
label_6ee948:
    // 0x6ee948: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x6ee948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x6ee94c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EE94Cu;
    {
        const bool branch_taken_0x6ee94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE94Cu;
        // 0x6ee950: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee94c) {
            ctx->pc = 0x6EE964u;
            goto label_6ee964;
        }
    }
    ctx->pc = 0x6EE954u;
    // 0x6ee954: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ee954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ee958: 0x0  nop
    ctx->pc = 0x6ee958u;
    // NOP
    // 0x6ee95c: 0x5446fffa  bnel        $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6EE95Cu;
    {
        const bool branch_taken_0x6ee95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x6ee95c) {
            ctx->pc = 0x6EE960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EE95Cu;
            // 0x6ee960: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EE948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee948;
        }
    }
    ctx->pc = 0x6EE964u;
label_6ee964:
    // 0x6ee964: 0x1614000a  bne         $s0, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x6EE964u;
    {
        const bool branch_taken_0x6ee964 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x6EE968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE964u;
        // 0x6ee968: 0x1088c0  sll         $s1, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee964) {
            ctx->pc = 0x6EE990u;
            goto label_6ee990;
        }
    }
    ctx->pc = 0x6EE96Cu;
    // 0x6ee96c: 0x3b11021  addu        $v0, $sp, $s1
    ctx->pc = 0x6ee96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
    // 0x6ee970: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee974: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x6ee974u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x6ee978: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee97c: 0x26140001  addiu       $s4, $s0, 0x1
    ctx->pc = 0x6ee97cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6ee980: 0xc1bb642  jal         func_6ED908
    ctx->pc = 0x6EE980u;
    SET_GPR_U32(ctx, 31, 0x6EE988u);
    ctx->pc = 0x6EE984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE980u;
    // 0x6ee984: 0x8fa515f0  lw          $a1, 0x15F0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED908u, 0x6EE980u, 0x6EE988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE988u;
label_6ee988:
    // 0x6ee988: 0x2d11821  addu        $v1, $s6, $s1
    ctx->pc = 0x6ee988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x6ee98c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6ee98cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_6ee990:
    // 0x6ee990: 0x2d11021  addu        $v0, $s6, $s1
    ctx->pc = 0x6ee990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x6ee994: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee998: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6ee998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ee99c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6ee99cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee9a0: 0x8fa715f0  lw          $a3, 0x15F0($sp)
    ctx->pc = 0x6ee9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5616)));
    // 0x6ee9a4: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6ee9a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6ee9a8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6ee9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee9ac: 0xc1bb8a6  jal         func_6EE298
    ctx->pc = 0x6EE9ACu;
    SET_GPR_U32(ctx, 31, 0x6EE9B4u);
    ctx->pc = 0x6EE9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE9ACu;
    // 0x6ee9b0: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE298u, 0x6EE9ACu, 0x6EE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE9B4u;
label_6ee9b4:
    // 0x6ee9b4: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x6ee9b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x6ee9b8: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x6EE9B8u;
    {
        const bool branch_taken_0x6ee9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE9B8u;
        // 0x6ee9bc: 0x3c045042  lui         $a0, 0x5042 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee9b8) {
            ctx->pc = 0x6EE910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee910;
        }
    }
    ctx->pc = 0x6EE9C0u;
label_6ee9c0:
    // 0x6ee9c0: 0x8fb11684  lw          $s1, 0x1684($sp)
    ctx->pc = 0x6ee9c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5764)));
    // 0x6ee9c4: 0x8fa3167c  lw          $v1, 0x167C($sp)
    ctx->pc = 0x6ee9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5756)));
    // 0x6ee9c8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6ee9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6ee9cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ee9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ee9d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6ee9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ee9d4: 0x1460ff8a  bnez        $v1, . + 4 + (-0x76 << 2)
    ctx->pc = 0x6EE9D4u;
    {
        const bool branch_taken_0x6ee9d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE9D4u;
        // 0x6ee9d8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee9d4) {
            ctx->pc = 0x6EE800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee800;
        }
    }
    ctx->pc = 0x6EE9DCu;
label_6ee9dc:
    // 0x6ee9dc: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6ee9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6ee9e0: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x6EE9E0u;
    SET_GPR_U32(ctx, 31, 0x6EE9E8u);
    ctx->pc = 0x6EE9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE9E0u;
    // 0x6ee9e4: 0x34845450  ori         $a0, $a0, 0x5450 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x6EE9E0u, 0x6EE9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE9E8u;
label_6ee9e8:
    // 0x6ee9e8: 0x8fa41678  lw          $a0, 0x1678($sp)
    ctx->pc = 0x6ee9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5752)));
    // 0x6ee9ec: 0xc1bb934  jal         func_6EE4D0
    ctx->pc = 0x6EE9ECu;
    SET_GPR_U32(ctx, 31, 0x6EE9F4u);
    ctx->pc = 0x6EE9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE9ECu;
    // 0x6ee9f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE4D0u, 0x6EE9ECu, 0x6EE9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE9F4u;
label_6ee9f4:
    // 0x6ee9f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ee9f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee9f8: 0x7bb01720  lq          $s0, 0x1720($sp)
    ctx->pc = 0x6ee9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5920)));
label_6ee9fc:
    // 0x6ee9fc: 0x7bb11710  lq          $s1, 0x1710($sp)
    ctx->pc = 0x6ee9fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 5904)));
    // 0x6eea00: 0x7bb21700  lq          $s2, 0x1700($sp)
    ctx->pc = 0x6eea00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 5888)));
    // 0x6eea04: 0x7bb316f0  lq          $s3, 0x16F0($sp)
    ctx->pc = 0x6eea04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 5872)));
    // 0x6eea08: 0x7bb416e0  lq          $s4, 0x16E0($sp)
    ctx->pc = 0x6eea08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 5856)));
    // 0x6eea0c: 0x7bb516d0  lq          $s5, 0x16D0($sp)
    ctx->pc = 0x6eea0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 5840)));
    // 0x6eea10: 0x7bb616c0  lq          $s6, 0x16C0($sp)
    ctx->pc = 0x6eea10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 5824)));
    // 0x6eea14: 0x7bb716b0  lq          $s7, 0x16B0($sp)
    ctx->pc = 0x6eea14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 5808)));
    // 0x6eea18: 0x7bbe16a0  lq          $fp, 0x16A0($sp)
    ctx->pc = 0x6eea18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 5792)));
    // 0x6eea1c: 0xdfbf1690  ld          $ra, 0x1690($sp)
    ctx->pc = 0x6eea1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 5776)));
    // 0x6eea20: 0x3e00008  jr          $ra
    ctx->pc = 0x6EEA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEA20u;
        // 0x6eea24: 0x27bd1730  addiu       $sp, $sp, 0x1730 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5936));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EEA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EEA28u;
}
