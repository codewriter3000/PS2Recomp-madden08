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

// Function: FUN_00652648
// Address: 0x652648 - 0x6527c8
void FUN_00652648_0x652648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00652648_0x652648");
#endif

    switch (ctx->pc) {
        case 0x65266cu: goto label_65266c;
        case 0x652684u: goto label_652684;
        case 0x6526b0u: goto label_6526b0;
        case 0x6526c0u: goto label_6526c0;
        case 0x6526dcu: goto label_6526dc;
        case 0x65275cu: goto label_65275c;
        case 0x652774u: goto label_652774;
        case 0x652788u: goto label_652788;
        case 0x65279cu: goto label_65279c;
        case 0x6527acu: goto label_6527ac;
        default: break;
    }

    ctx->pc = 0x652648u;

    // 0x652648: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x652648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65264c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65264cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x652650: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x652650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x652654: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x652654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x652658: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x652658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x65265c: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x65265cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x652660: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x652660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x652664: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x652664u;
    SET_GPR_U32(ctx, 31, 0x65266Cu);
    ctx->pc = 0x652668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652664u;
    // 0x652668: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x652664u, 0x65266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65266Cu;
label_65266c:
    // 0x65266c: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x65266cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x652670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x652670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652674: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x652674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652678: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x652678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65267c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x65267Cu;
    SET_GPR_U32(ctx, 31, 0x652684u);
    ctx->pc = 0x652680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65267Cu;
    // 0x652680: 0xaf82a0a0  sw          $v0, -0x5F60($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942880), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x65267Cu, 0x652684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652684u;
label_652684:
    // 0x652684: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x652684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x652688: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65268c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65268cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x652690: 0x24a58bc8  addiu       $a1, $a1, -0x7438
    ctx->pc = 0x652690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937544));
    // 0x652694: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x652694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x652698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65269c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x65269cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6526a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6526a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6526a4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6526a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6526a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6526A8u;
    SET_GPR_U32(ctx, 31, 0x6526B0u);
    ctx->pc = 0x6526ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6526A8u;
    // 0x6526ac: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6526A8u, 0x6526B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6526B0u;
label_6526b0:
    // 0x6526b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6526b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6526b4: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6526B4u;
    {
        const bool branch_taken_0x6526b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6526B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6526B4u;
        // 0x6526b8: 0x3c11008d  lui         $s1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6526b4) {
            ctx->pc = 0x652718u;
            goto label_652718;
        }
    }
    ctx->pc = 0x6526BCu;
    // 0x6526bc: 0x0  nop
    ctx->pc = 0x6526bcu;
    // NOP
label_6526c0:
    // 0x6526c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6526c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6526c4: 0x26258bf8  addiu       $a1, $s1, -0x7408
    ctx->pc = 0x6526c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937592));
    // 0x6526c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6526c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6526cc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6526ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6526d0: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x6526d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6526d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6526D4u;
    SET_GPR_U32(ctx, 31, 0x6526DCu);
    ctx->pc = 0x6526D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6526D4u;
    // 0x6526d8: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6526D4u, 0x6526DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6526DCu;
label_6526dc:
    // 0x6526dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6526dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6526e0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6526E0u;
    {
        const bool branch_taken_0x6526e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6526E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6526E0u;
        // 0x6526e4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6526e0) {
            ctx->pc = 0x652718u;
            goto label_652718;
        }
    }
    ctx->pc = 0x6526E8u;
    // 0x6526e8: 0x8f83a0a0  lw          $v1, -0x5F60($gp)
    ctx->pc = 0x6526e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942880)));
    // 0x6526ec: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x6526ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6526f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6526f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6526f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6526f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6526f8: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6526f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6526fc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6526fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x652700: 0x8f84a0a0  lw          $a0, -0x5F60($gp)
    ctx->pc = 0x652700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942880)));
    // 0x652704: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x652704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x652708: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x652708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x65270c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x65270cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x652710: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x652710u;
    {
        const bool branch_taken_0x652710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652710u;
        // 0x652714: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652710) {
            ctx->pc = 0x6526C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6526c0;
        }
    }
    ctx->pc = 0x652718u;
label_652718:
    // 0x652718: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x652718u;
    {
        const bool branch_taken_0x652718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652718u;
        // 0x65271c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652718) {
            ctx->pc = 0x65273Cu;
            goto label_65273c;
        }
    }
    ctx->pc = 0x652720u;
    // 0x652720: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x652720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x652724: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x652724u;
    {
        const bool branch_taken_0x652724 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x652728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652724u;
        // 0x652728: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652724) {
            ctx->pc = 0x65273Cu;
            goto label_65273c;
        }
    }
    ctx->pc = 0x65272Cu;
    // 0x65272c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65272Cu;
    {
        const bool branch_taken_0x65272c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x652730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65272Cu;
        // 0x652730: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65272c) {
            ctx->pc = 0x65273Cu;
            goto label_65273c;
        }
    }
    ctx->pc = 0x652734u;
    // 0x652734: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652734u;
    {
        const bool branch_taken_0x652734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x652738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652734u;
        // 0x652738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652734) {
            ctx->pc = 0x652744u;
            goto label_652744;
        }
    }
    ctx->pc = 0x65273Cu;
label_65273c:
    // 0x65273c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x65273cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x652740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x652740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_652744:
    // 0x652744: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652744u;
    {
        const bool branch_taken_0x652744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x652748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652744u;
        // 0x652748: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652744) {
            ctx->pc = 0x652764u;
            goto label_652764;
        }
    }
    ctx->pc = 0x65274Cu;
    // 0x65274c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65274Cu;
    {
        const bool branch_taken_0x65274c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65274Cu;
        // 0x652750: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65274c) {
            ctx->pc = 0x652774u;
            goto label_652774;
        }
    }
    ctx->pc = 0x652754u;
    // 0x652754: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x652754u;
    SET_GPR_U32(ctx, 31, 0x65275Cu);
    ctx->pc = 0x652758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652754u;
    // 0x652758: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x652754u, 0x65275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65275Cu;
label_65275c:
    // 0x65275c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x65275Cu;
    {
        const bool branch_taken_0x65275c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65275Cu;
        // 0x652760: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65275c) {
            ctx->pc = 0x652774u;
            goto label_652774;
        }
    }
    ctx->pc = 0x652764u;
label_652764:
    // 0x652764: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652764u;
    {
        const bool branch_taken_0x652764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x652764) {
            ctx->pc = 0x652774u;
            goto label_652774;
        }
    }
    ctx->pc = 0x65276Cu;
    // 0x65276c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65276Cu;
    SET_GPR_U32(ctx, 31, 0x652774u);
    ctx->pc = 0x652770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65276Cu;
    // 0x652770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65276Cu, 0x652774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652774u;
label_652774:
    // 0x652774: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x652774u;
    {
        const bool branch_taken_0x652774 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x652778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652774u;
        // 0x652778: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652774) {
            ctx->pc = 0x652790u;
            goto label_652790;
        }
    }
    ctx->pc = 0x65277Cu;
    // 0x65277c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65277cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652780: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x652780u;
    SET_GPR_U32(ctx, 31, 0x652788u);
    ctx->pc = 0x652784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652780u;
    // 0x652784: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x652780u, 0x652788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652788u;
label_652788:
    // 0x652788: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x652788u;
    {
        const bool branch_taken_0x652788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652788u;
        // 0x65278c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652788) {
            ctx->pc = 0x65279Cu;
            goto label_65279c;
        }
    }
    ctx->pc = 0x652790u;
label_652790:
    // 0x652790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652794: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x652794u;
    SET_GPR_U32(ctx, 31, 0x65279Cu);
    ctx->pc = 0x652798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652794u;
    // 0x652798: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x652794u, 0x65279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65279Cu;
label_65279c:
    // 0x65279c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65279Cu;
    {
        const bool branch_taken_0x65279c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6527A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65279Cu;
        // 0x6527a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65279c) {
            ctx->pc = 0x6527B4u;
            goto label_6527b4;
        }
    }
    ctx->pc = 0x6527A4u;
    // 0x6527a4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x6527A4u;
    SET_GPR_U32(ctx, 31, 0x6527ACu);
    ctx->pc = 0x6527A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6527A4u;
    // 0x6527a8: 0x8f84a0a0  lw          $a0, -0x5F60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6527A4u, 0x6527ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6527ACu;
label_6527ac:
    // 0x6527ac: 0xaf80a0a0  sw          $zero, -0x5F60($gp)
    ctx->pc = 0x6527acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942880), GPR_U32(ctx, 0));
    // 0x6527b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6527b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6527b4:
    // 0x6527b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6527b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6527b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6527b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6527bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6527bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6527c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6527C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6527C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6527C0u;
        // 0x6527c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6527C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6527C8u;
}
