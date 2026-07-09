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

// Function: FUN_001cd820
// Address: 0x1cd820 - 0x1cd950
void FUN_001cd820_0x1cd820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cd820_0x1cd820");
#endif

    switch (ctx->pc) {
        case 0x1cd86cu: goto label_1cd86c;
        case 0x1cd8c4u: goto label_1cd8c4;
        default: break;
    }

    ctx->pc = 0x1cd820u;

    // 0x1cd820: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cd820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1cd824: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1cd824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1cd828: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1cd828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1cd82c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cd82cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd830: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1cd830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1cd834: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1cd834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd838: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cd838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cd83c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1cd83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd840: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1cd840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1cd844: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1cd844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd848: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cd84c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1cd84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1cd850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cd854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cd858: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1cd858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd85c: 0x24a53af0  addiu       $a1, $a1, 0x3AF0
    ctx->pc = 0x1cd85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15088));
    // 0x1cd860: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cd860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CD864u;
    SET_GPR_U32(ctx, 31, 0x1CD86Cu);
    ctx->pc = 0x1CD868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD864u;
    // 0x1cd868: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD864u, 0x1CD86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD86Cu;
label_1cd86c:
    // 0x1cd86c: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x1cd86cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cd870: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1cd870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cd874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd878: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CD878u;
    {
        const bool branch_taken_0x1cd878 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD878u;
        // 0x1cd87c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd878) {
            ctx->pc = 0x1CD91Cu;
            goto label_1cd91c;
        }
    }
    ctx->pc = 0x1CD880u;
    // 0x1cd880: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1cd880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd884: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CD884u;
    {
        const bool branch_taken_0x1cd884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD884u;
        // 0x1cd888: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd884) {
            ctx->pc = 0x1CD904u;
            goto label_1cd904;
        }
    }
    ctx->pc = 0x1CD88Cu;
    // 0x1cd88c: 0x2463f2e0  addiu       $v1, $v1, -0xD20
    ctx->pc = 0x1cd88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963936));
    // 0x1cd890: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1cd890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cd894: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1cd894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cd898: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CD898u;
    {
        const bool branch_taken_0x1cd898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd898) {
            ctx->pc = 0x1CD904u;
            goto label_1cd904;
        }
    }
    ctx->pc = 0x1CD8A0u;
    // 0x1cd8a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1cd8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cd8a4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1cd8a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cd8a8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CD8A8u;
    {
        const bool branch_taken_0x1cd8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD8A8u;
        // 0x1cd8ac: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd8a8) {
            ctx->pc = 0x1CD8F0u;
            goto label_1cd8f0;
        }
    }
    ctx->pc = 0x1CD8B0u;
    // 0x1cd8b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd8b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1cd8b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd8b8: 0x24a53c20  addiu       $a1, $a1, 0x3C20
    ctx->pc = 0x1cd8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15392));
    // 0x1cd8bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CD8BCu;
    SET_GPR_U32(ctx, 31, 0x1CD8C4u);
    ctx->pc = 0x1CD8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD8BCu;
    // 0x1cd8c0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD8BCu, 0x1CD8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD8C4u;
label_1cd8c4:
    // 0x1cd8c4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1cd8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1cd8c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cd8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cd8cc: 0x2c630007  sltiu       $v1, $v1, 0x7
    ctx->pc = 0x1cd8ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1cd8d0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD8D0u;
    {
        const bool branch_taken_0x1cd8d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD8D0u;
        // 0x1cd8d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd8d0) {
            ctx->pc = 0x1CD8E0u;
            goto label_1cd8e0;
        }
    }
    ctx->pc = 0x1CD8D8u;
    // 0x1cd8d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cd8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cd8dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1cd8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1cd8e0:
    // 0x1cd8e0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1cd8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1cd8e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cd8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cd8e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD8E8u;
    {
        const bool branch_taken_0x1cd8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD8E8u;
        // 0x1cd8ec: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd8e8) {
            ctx->pc = 0x1CD904u;
            goto label_1cd904;
        }
    }
    ctx->pc = 0x1CD8F0u;
label_1cd8f0:
    // 0x1cd8f0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1cd8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1cd8f4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1cd8f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cd8f8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CD8F8u;
    {
        const bool branch_taken_0x1cd8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD8F8u;
        // 0x1cd8fc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd8f8) {
            ctx->pc = 0x1CD904u;
            goto label_1cd904;
        }
    }
    ctx->pc = 0x1CD900u;
    // 0x1cd900: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x1cd900u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cd904:
    // 0x1cd904: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD904u;
    {
        const bool branch_taken_0x1cd904 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD904u;
        // 0x1cd908: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd904) {
            ctx->pc = 0x1CD920u;
            goto label_1cd920;
        }
    }
    ctx->pc = 0x1CD90Cu;
    // 0x1cd90c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1cd90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1cd910: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1cd910u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1cd914: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD914u;
    {
        const bool branch_taken_0x1cd914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD914u;
        // 0x1cd918: 0xae950000  sw          $s5, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd914) {
            ctx->pc = 0x1CD928u;
            goto label_1cd928;
        }
    }
    ctx->pc = 0x1CD91Cu;
label_1cd91c:
    // 0x1cd91c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1cd91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1cd920:
    // 0x1cd920: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1cd920u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1cd924: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1cd924u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1cd928:
    // 0x1cd928: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1cd928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cd92c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1cd92cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd930: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1cd930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cd934: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1cd934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cd938: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cd938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd93c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1cd93cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd940: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1cd940u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd944: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cd944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd948: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD948u;
        // 0x1cd94c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD950u;
}
