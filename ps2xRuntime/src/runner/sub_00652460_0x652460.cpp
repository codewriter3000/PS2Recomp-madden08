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

// Function: sub_00652460
// Address: 0x652460 - 0x6525d8
void sub_00652460_0x652460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652460_0x652460");
#endif

    switch (ctx->pc) {
        case 0x652484u: goto label_652484;
        case 0x65249cu: goto label_65249c;
        case 0x6524c8u: goto label_6524c8;
        case 0x6524d8u: goto label_6524d8;
        case 0x6524f4u: goto label_6524f4;
        case 0x652568u: goto label_652568;
        case 0x652580u: goto label_652580;
        case 0x652594u: goto label_652594;
        case 0x6525a8u: goto label_6525a8;
        case 0x6525b8u: goto label_6525b8;
        default: break;
    }

    ctx->pc = 0x652460u;

    // 0x652460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x652460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x652464: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x652464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x652468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x652468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65246c: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x65246cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x652470: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x652470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x652474: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x652474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x652478: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x652478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x65247c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65247Cu;
    SET_GPR_U32(ctx, 31, 0x652484u);
    ctx->pc = 0x652480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65247Cu;
    // 0x652480: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65247Cu, 0x652484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652484u;
label_652484:
    // 0x652484: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x652484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x652488: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x652488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65248c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x65248cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652490: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x652490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x652494: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x652494u;
    SET_GPR_U32(ctx, 31, 0x65249Cu);
    ctx->pc = 0x652498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652494u;
    // 0x652498: 0xaf82a09c  sw          $v0, -0x5F64($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942876), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x652494u, 0x65249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65249Cu;
label_65249c:
    // 0x65249c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65249cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6524a0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6524a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6524a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6524a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6524a8: 0x24a58b58  addiu       $a1, $a1, -0x74A8
    ctx->pc = 0x6524a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937432));
    // 0x6524ac: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6524acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6524b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6524b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6524b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6524b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6524b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6524b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6524bc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6524bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6524c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6524C0u;
    SET_GPR_U32(ctx, 31, 0x6524C8u);
    ctx->pc = 0x6524C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6524C0u;
    // 0x6524c4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6524C0u, 0x6524C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6524C8u;
label_6524c8:
    // 0x6524c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6524c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6524cc: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6524CCu;
    {
        const bool branch_taken_0x6524cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6524D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6524CCu;
        // 0x6524d0: 0x3c11008d  lui         $s1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6524cc) {
            ctx->pc = 0x652524u;
            goto label_652524;
        }
    }
    ctx->pc = 0x6524D4u;
    // 0x6524d4: 0x0  nop
    ctx->pc = 0x6524d4u;
    // NOP
label_6524d8:
    // 0x6524d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6524d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6524dc: 0x26258b88  addiu       $a1, $s1, -0x7478
    ctx->pc = 0x6524dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937480));
    // 0x6524e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6524e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6524e4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6524e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6524e8: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x6524e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6524ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6524ECu;
    SET_GPR_U32(ctx, 31, 0x6524F4u);
    ctx->pc = 0x6524F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6524ECu;
    // 0x6524f0: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6524ECu, 0x6524F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6524F4u;
label_6524f4:
    // 0x6524f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6524f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6524f8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6524F8u;
    {
        const bool branch_taken_0x6524f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6524FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6524F8u;
        // 0x6524fc: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6524f8) {
            ctx->pc = 0x652524u;
            goto label_652524;
        }
    }
    ctx->pc = 0x652500u;
    // 0x652500: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x652500u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x652504: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x652504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x652508: 0x8f85a09c  lw          $a1, -0x5F64($gp)
    ctx->pc = 0x652508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942876)));
    // 0x65250c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x65250cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x652510: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x652510u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x652514: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x652514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x652518: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x652518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x65251c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x65251Cu;
    {
        const bool branch_taken_0x65251c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65251Cu;
        // 0x652520: 0xa044ffff  sb          $a0, -0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65251c) {
            ctx->pc = 0x6524D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6524d8;
        }
    }
    ctx->pc = 0x652524u;
label_652524:
    // 0x652524: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x652524u;
    {
        const bool branch_taken_0x652524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x652528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652524u;
        // 0x652528: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652524) {
            ctx->pc = 0x652548u;
            goto label_652548;
        }
    }
    ctx->pc = 0x65252Cu;
    // 0x65252c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x65252cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x652530: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x652530u;
    {
        const bool branch_taken_0x652530 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x652534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652530u;
        // 0x652534: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652530) {
            ctx->pc = 0x652548u;
            goto label_652548;
        }
    }
    ctx->pc = 0x652538u;
    // 0x652538: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652538u;
    {
        const bool branch_taken_0x652538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x65253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652538u;
        // 0x65253c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652538) {
            ctx->pc = 0x652548u;
            goto label_652548;
        }
    }
    ctx->pc = 0x652540u;
    // 0x652540: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652540u;
    {
        const bool branch_taken_0x652540 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x652544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652540u;
        // 0x652544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652540) {
            ctx->pc = 0x652550u;
            goto label_652550;
        }
    }
    ctx->pc = 0x652548u;
label_652548:
    // 0x652548: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x652548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65254c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65254cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_652550:
    // 0x652550: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652550u;
    {
        const bool branch_taken_0x652550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x652554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652550u;
        // 0x652554: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652550) {
            ctx->pc = 0x652570u;
            goto label_652570;
        }
    }
    ctx->pc = 0x652558u;
    // 0x652558: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x652558u;
    {
        const bool branch_taken_0x652558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652558u;
        // 0x65255c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652558) {
            ctx->pc = 0x652580u;
            goto label_652580;
        }
    }
    ctx->pc = 0x652560u;
    // 0x652560: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x652560u;
    SET_GPR_U32(ctx, 31, 0x652568u);
    ctx->pc = 0x652564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652560u;
    // 0x652564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x652560u, 0x652568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652568u;
label_652568:
    // 0x652568: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x652568u;
    {
        const bool branch_taken_0x652568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652568u;
        // 0x65256c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652568) {
            ctx->pc = 0x652580u;
            goto label_652580;
        }
    }
    ctx->pc = 0x652570u;
label_652570:
    // 0x652570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652570u;
    {
        const bool branch_taken_0x652570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x652570) {
            ctx->pc = 0x652580u;
            goto label_652580;
        }
    }
    ctx->pc = 0x652578u;
    // 0x652578: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x652578u;
    SET_GPR_U32(ctx, 31, 0x652580u);
    ctx->pc = 0x65257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652578u;
    // 0x65257c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x652578u, 0x652580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652580u;
label_652580:
    // 0x652580: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x652580u;
    {
        const bool branch_taken_0x652580 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x652584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652580u;
        // 0x652584: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652580) {
            ctx->pc = 0x65259Cu;
            goto label_65259c;
        }
    }
    ctx->pc = 0x652588u;
    // 0x652588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65258c: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x65258Cu;
    SET_GPR_U32(ctx, 31, 0x652594u);
    ctx->pc = 0x652590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65258Cu;
    // 0x652590: 0x34a54950  ori         $a1, $a1, 0x4950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x65258Cu, 0x652594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652594u;
label_652594:
    // 0x652594: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x652594u;
    {
        const bool branch_taken_0x652594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652594u;
        // 0x652598: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652594) {
            ctx->pc = 0x6525A8u;
            goto label_6525a8;
        }
    }
    ctx->pc = 0x65259Cu;
label_65259c:
    // 0x65259c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65259cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6525a0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x6525A0u;
    SET_GPR_U32(ctx, 31, 0x6525A8u);
    ctx->pc = 0x6525A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6525A0u;
    // 0x6525a4: 0x34a54950  ori         $a1, $a1, 0x4950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x6525A0u, 0x6525A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6525A8u;
label_6525a8:
    // 0x6525a8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6525A8u;
    {
        const bool branch_taken_0x6525a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6525ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6525A8u;
        // 0x6525ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6525a8) {
            ctx->pc = 0x6525C0u;
            goto label_6525c0;
        }
    }
    ctx->pc = 0x6525B0u;
    // 0x6525b0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x6525B0u;
    SET_GPR_U32(ctx, 31, 0x6525B8u);
    ctx->pc = 0x6525B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6525B0u;
    // 0x6525b4: 0x8f84a09c  lw          $a0, -0x5F64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6525B0u, 0x6525B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6525B8u;
label_6525b8:
    // 0x6525b8: 0xaf80a09c  sw          $zero, -0x5F64($gp)
    ctx->pc = 0x6525b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942876), GPR_U32(ctx, 0));
    // 0x6525bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6525bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6525c0:
    // 0x6525c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6525c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6525c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6525c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6525c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6525c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6525cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6525CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6525D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6525CCu;
        // 0x6525d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6525CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6525D4u;
    // 0x6525d4: 0x0  nop
    ctx->pc = 0x6525d4u;
    // NOP
}
