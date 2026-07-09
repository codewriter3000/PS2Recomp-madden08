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

// Function: FUN_006956d8
// Address: 0x6956d8 - 0x695ab8
void FUN_006956d8_0x6956d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006956d8_0x6956d8");
#endif

    switch (ctx->pc) {
        case 0x695714u: goto label_695714;
        case 0x695724u: goto label_695724;
        case 0x69572cu: goto label_69572c;
        case 0x69573cu: goto label_69573c;
        case 0x69574cu: goto label_69574c;
        case 0x695754u: goto label_695754;
        case 0x695768u: goto label_695768;
        case 0x6957e8u: goto label_6957e8;
        case 0x6957f8u: goto label_6957f8;
        case 0x695800u: goto label_695800;
        case 0x695808u: goto label_695808;
        case 0x695820u: goto label_695820;
        case 0x695834u: goto label_695834;
        case 0x695848u: goto label_695848;
        case 0x69585cu: goto label_69585c;
        case 0x695870u: goto label_695870;
        case 0x695884u: goto label_695884;
        case 0x695898u: goto label_695898;
        case 0x6958acu: goto label_6958ac;
        case 0x6958c0u: goto label_6958c0;
        case 0x6958d4u: goto label_6958d4;
        case 0x6958e8u: goto label_6958e8;
        case 0x6958fcu: goto label_6958fc;
        case 0x695910u: goto label_695910;
        case 0x695924u: goto label_695924;
        case 0x695938u: goto label_695938;
        case 0x69594cu: goto label_69594c;
        case 0x695960u: goto label_695960;
        case 0x695974u: goto label_695974;
        case 0x695988u: goto label_695988;
        case 0x69599cu: goto label_69599c;
        case 0x6959b0u: goto label_6959b0;
        case 0x6959c4u: goto label_6959c4;
        case 0x6959d8u: goto label_6959d8;
        case 0x6959f0u: goto label_6959f0;
        default: break;
    }

    ctx->pc = 0x6956d8u;

    // 0x6956d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6956d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6956dc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6956dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6956e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6956e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6956e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6956e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6956e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6956e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6956ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6956ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6956f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6956f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6956f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6956f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6956f8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6956f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6956fc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6956fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x695700: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x695700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x695704: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x695704u;
    {
        const bool branch_taken_0x695704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x695708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695704u;
        // 0x695708: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695704) {
            ctx->pc = 0x695734u;
            goto label_695734;
        }
    }
    ctx->pc = 0x69570Cu;
    // 0x69570c: 0xc1b8a66  jal         func_6E2998
    ctx->pc = 0x69570Cu;
    SET_GPR_U32(ctx, 31, 0x695714u);
    ctx->pc = 0x6E2998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2998u, 0x69570Cu, 0x695714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695714u;
label_695714:
    // 0x695714: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x695714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x695718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69571c: 0xc1b7f3e  jal         func_6DFCF8
    ctx->pc = 0x69571Cu;
    SET_GPR_U32(ctx, 31, 0x695724u);
    ctx->pc = 0x695720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69571Cu;
    // 0x695720: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFCF8u, 0x69571Cu, 0x695724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695724u;
label_695724:
    // 0x695724: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x695724u;
    SET_GPR_U32(ctx, 31, 0x69572Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x695724u, 0x69572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69572Cu;
label_69572c:
    // 0x69572c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69572Cu;
    {
        const bool branch_taken_0x69572c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69572Cu;
        // 0x695730: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69572c) {
            ctx->pc = 0x695758u;
            goto label_695758;
        }
    }
    ctx->pc = 0x695734u;
label_695734:
    // 0x695734: 0xc1b8a6e  jal         func_6E29B8
    ctx->pc = 0x695734u;
    SET_GPR_U32(ctx, 31, 0x69573Cu);
    ctx->pc = 0x6E29B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E29B8u, 0x695734u, 0x69573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69573Cu;
label_69573c:
    // 0x69573c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69573cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695740: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x695740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695744: 0xc1b7f3e  jal         func_6DFCF8
    ctx->pc = 0x695744u;
    SET_GPR_U32(ctx, 31, 0x69574Cu);
    ctx->pc = 0x695748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695744u;
    // 0x695748: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFCF8u, 0x695744u, 0x69574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69574Cu;
label_69574c:
    // 0x69574c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69574Cu;
    SET_GPR_U32(ctx, 31, 0x695754u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69574Cu, 0x695754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695754u;
label_695754:
    // 0x695754: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x695754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_695758:
    // 0x695758: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x695758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69575c: 0x3c060093  lui         $a2, 0x93
    ctx->pc = 0x69575cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
    // 0x695760: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x695760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x695764: 0x0  nop
    ctx->pc = 0x695764u;
    // NOP
label_695768:
    // 0x695768: 0x24c23848  addiu       $v0, $a2, 0x3848
    ctx->pc = 0x695768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 14408));
    // 0x69576c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x69576cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x695770: 0x94440016  lhu         $a0, 0x16($v0)
    ctx->pc = 0x695770u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x695774: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x695774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x695778: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x695778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x69577c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x69577Cu;
    {
        const bool branch_taken_0x69577c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69577Cu;
        // 0x695780: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69577c) {
            ctx->pc = 0x6957C8u;
            goto label_6957c8;
        }
    }
    ctx->pc = 0x695784u;
    // 0x695784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x695784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x695788: 0x2442ea20  addiu       $v0, $v0, -0x15E0
    ctx->pc = 0x695788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961696));
    // 0x69578c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x695790: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x695790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x695794: 0x800008  jr          $a0
    ctx->pc = 0x695794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69579Cu: goto label_69579c;
            case 0x6957ACu: goto label_6957ac;
            case 0x6957BCu: goto label_6957bc;
            case 0x6957C8u: goto label_6957c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69579Cu;
label_69579c:
    // 0x69579c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x69579cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6957a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6957a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6957a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6957A4u;
    {
        const bool branch_taken_0x6957a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6957A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6957A4u;
        // 0x6957a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6957a4) {
            ctx->pc = 0x6957C8u;
            goto label_6957c8;
        }
    }
    ctx->pc = 0x6957ACu;
label_6957ac:
    // 0x6957ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6957acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6957b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6957b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6957b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6957B4u;
    {
        const bool branch_taken_0x6957b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6957B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6957B4u;
        // 0x6957b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6957b4) {
            ctx->pc = 0x6957C8u;
            goto label_6957c8;
        }
    }
    ctx->pc = 0x6957BCu;
label_6957bc:
    // 0x6957bc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6957bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6957c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6957c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6957c4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6957c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_6957c8:
    // 0x6957c8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6957c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6957cc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6957ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6957d0: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x6957d0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6957d4: 0x28a3000b  slti        $v1, $a1, 0xB
    ctx->pc = 0x6957d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x6957d8: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x6957D8u;
    {
        const bool branch_taken_0x6957d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6957DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6957D8u;
        // 0x6957dc: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6957d8) {
            ctx->pc = 0x695768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_695768;
        }
    }
    ctx->pc = 0x6957E0u;
    // 0x6957e0: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x6957E0u;
    SET_GPR_U32(ctx, 31, 0x6957E8u);
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x6957E0u, 0x6957E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6957E8u;
label_6957e8:
    // 0x6957e8: 0x1451007f  bne         $v0, $s1, . + 4 + (0x7F << 2)
    ctx->pc = 0x6957E8u;
    {
        const bool branch_taken_0x6957e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x6957e8) {
            ctx->pc = 0x6959E8u;
            goto label_6959e8;
        }
    }
    ctx->pc = 0x6957F0u;
    // 0x6957f0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x6957F0u;
    SET_GPR_U32(ctx, 31, 0x6957F8u);
    ctx->pc = 0x6957F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6957F0u;
    // 0x6957f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x6957F0u, 0x6957F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6957F8u;
label_6957f8:
    // 0x6957f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6957F8u;
    SET_GPR_U32(ctx, 31, 0x695800u);
    ctx->pc = 0x6957FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6957F8u;
    // 0x6957fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6957F8u, 0x695800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695800u;
label_695800:
    // 0x695800: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x695800u;
    {
        const bool branch_taken_0x695800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x695804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695800u;
        // 0x695804: 0x261001fe  addiu       $s0, $s0, 0x1FE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 510));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695800) {
            ctx->pc = 0x695810u;
            goto label_695810;
        }
    }
    ctx->pc = 0x695808u;
label_695808:
    // 0x695808: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x695808u;
    {
        const bool branch_taken_0x695808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695808u;
        // 0x69580c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695808) {
            ctx->pc = 0x695AA0u;
            goto label_695aa0;
        }
    }
    ctx->pc = 0x695810u;
label_695810:
    // 0x695810: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x695810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x695814: 0x24a588d0  addiu       $a1, $a1, -0x7730
    ctx->pc = 0x695814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936784));
    // 0x695818: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695818u;
    SET_GPR_U32(ctx, 31, 0x695820u);
    ctx->pc = 0x69581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695818u;
    // 0x69581c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695818u, 0x695820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695820u;
label_695820:
    // 0x695820: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x695820u;
    {
        const bool branch_taken_0x695820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695820u;
        // 0x695824: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695820) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695828u;
    // 0x695828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69582c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x69582Cu;
    SET_GPR_U32(ctx, 31, 0x695834u);
    ctx->pc = 0x695830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69582Cu;
    // 0x695830: 0x24a5e880  addiu       $a1, $a1, -0x1780 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x69582Cu, 0x695834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695834u;
label_695834:
    // 0x695834: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x695834u;
    {
        const bool branch_taken_0x695834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695834u;
        // 0x695838: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695834) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x69583Cu;
    // 0x69583c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69583cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695840: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695840u;
    SET_GPR_U32(ctx, 31, 0x695848u);
    ctx->pc = 0x695844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695840u;
    // 0x695844: 0x24a5e890  addiu       $a1, $a1, -0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695840u, 0x695848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695848u;
label_695848:
    // 0x695848: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x695848u;
    {
        const bool branch_taken_0x695848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695848u;
        // 0x69584c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695848) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695850u;
    // 0x695850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695854: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695854u;
    SET_GPR_U32(ctx, 31, 0x69585Cu);
    ctx->pc = 0x695858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695854u;
    // 0x695858: 0x24a5e8a0  addiu       $a1, $a1, -0x1760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695854u, 0x69585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69585Cu;
label_69585c:
    // 0x69585c: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x69585Cu;
    {
        const bool branch_taken_0x69585c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69585Cu;
        // 0x695860: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69585c) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695864u;
    // 0x695864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695868: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695868u;
    SET_GPR_U32(ctx, 31, 0x695870u);
    ctx->pc = 0x69586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695868u;
    // 0x69586c: 0x24a5e8b0  addiu       $a1, $a1, -0x1750 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695868u, 0x695870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695870u;
label_695870:
    // 0x695870: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x695870u;
    {
        const bool branch_taken_0x695870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695870u;
        // 0x695874: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695870) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695878u;
    // 0x695878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69587c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x69587Cu;
    SET_GPR_U32(ctx, 31, 0x695884u);
    ctx->pc = 0x695880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69587Cu;
    // 0x695880: 0x24a5e8c0  addiu       $a1, $a1, -0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x69587Cu, 0x695884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695884u;
label_695884:
    // 0x695884: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x695884u;
    {
        const bool branch_taken_0x695884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695884u;
        // 0x695888: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695884) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x69588Cu;
    // 0x69588c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69588cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695890: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695890u;
    SET_GPR_U32(ctx, 31, 0x695898u);
    ctx->pc = 0x695894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695890u;
    // 0x695894: 0x24a5e8d0  addiu       $a1, $a1, -0x1730 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695890u, 0x695898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695898u;
label_695898:
    // 0x695898: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x695898u;
    {
        const bool branch_taken_0x695898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695898u;
        // 0x69589c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695898) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x6958A0u;
    // 0x6958a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6958a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6958a4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6958A4u;
    SET_GPR_U32(ctx, 31, 0x6958ACu);
    ctx->pc = 0x6958A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6958A4u;
    // 0x6958a8: 0x24a5e8e0  addiu       $a1, $a1, -0x1720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6958A4u, 0x6958ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6958ACu;
label_6958ac:
    // 0x6958ac: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x6958ACu;
    {
        const bool branch_taken_0x6958ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6958B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6958ACu;
        // 0x6958b0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6958ac) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x6958B4u;
    // 0x6958b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6958b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6958b8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6958B8u;
    SET_GPR_U32(ctx, 31, 0x6958C0u);
    ctx->pc = 0x6958BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6958B8u;
    // 0x6958bc: 0x24a5e8f0  addiu       $a1, $a1, -0x1710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6958B8u, 0x6958C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6958C0u;
label_6958c0:
    // 0x6958c0: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x6958C0u;
    {
        const bool branch_taken_0x6958c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6958C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6958C0u;
        // 0x6958c4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6958c0) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x6958C8u;
    // 0x6958c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6958c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6958cc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6958CCu;
    SET_GPR_U32(ctx, 31, 0x6958D4u);
    ctx->pc = 0x6958D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6958CCu;
    // 0x6958d0: 0x24a5e908  addiu       $a1, $a1, -0x16F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6958CCu, 0x6958D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6958D4u;
label_6958d4:
    // 0x6958d4: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x6958D4u;
    {
        const bool branch_taken_0x6958d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6958D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6958D4u;
        // 0x6958d8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6958d4) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x6958DCu;
    // 0x6958dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6958dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6958e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6958E0u;
    SET_GPR_U32(ctx, 31, 0x6958E8u);
    ctx->pc = 0x6958E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6958E0u;
    // 0x6958e4: 0x24a5e920  addiu       $a1, $a1, -0x16E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6958E0u, 0x6958E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6958E8u;
label_6958e8:
    // 0x6958e8: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x6958E8u;
    {
        const bool branch_taken_0x6958e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6958ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6958E8u;
        // 0x6958ec: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6958e8) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x6958F0u;
    // 0x6958f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6958f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6958f4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6958F4u;
    SET_GPR_U32(ctx, 31, 0x6958FCu);
    ctx->pc = 0x6958F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6958F4u;
    // 0x6958f8: 0x24a5e938  addiu       $a1, $a1, -0x16C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6958F4u, 0x6958FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6958FCu;
label_6958fc:
    // 0x6958fc: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x6958FCu;
    {
        const bool branch_taken_0x6958fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6958FCu;
        // 0x695900: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6958fc) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695904u;
    // 0x695904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695908: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695908u;
    SET_GPR_U32(ctx, 31, 0x695910u);
    ctx->pc = 0x69590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695908u;
    // 0x69590c: 0x24a5e950  addiu       $a1, $a1, -0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695908u, 0x695910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695910u;
label_695910:
    // 0x695910: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x695910u;
    {
        const bool branch_taken_0x695910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695910u;
        // 0x695914: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695910) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695918u;
    // 0x695918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69591c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x69591Cu;
    SET_GPR_U32(ctx, 31, 0x695924u);
    ctx->pc = 0x695920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69591Cu;
    // 0x695920: 0x24a5e968  addiu       $a1, $a1, -0x1698 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x69591Cu, 0x695924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695924u;
label_695924:
    // 0x695924: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x695924u;
    {
        const bool branch_taken_0x695924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695924u;
        // 0x695928: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695924) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x69592Cu;
    // 0x69592c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69592cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695930: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695930u;
    SET_GPR_U32(ctx, 31, 0x695938u);
    ctx->pc = 0x695934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695930u;
    // 0x695934: 0x24a5e978  addiu       $a1, $a1, -0x1688 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695930u, 0x695938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695938u;
label_695938:
    // 0x695938: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x695938u;
    {
        const bool branch_taken_0x695938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695938u;
        // 0x69593c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695938) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x695940u;
    // 0x695940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695944: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695944u;
    SET_GPR_U32(ctx, 31, 0x69594Cu);
    ctx->pc = 0x695948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695944u;
    // 0x695948: 0x24a5e988  addiu       $a1, $a1, -0x1678 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695944u, 0x69594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69594Cu;
label_69594c:
    // 0x69594c: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x69594Cu;
    {
        const bool branch_taken_0x69594c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69594Cu;
        // 0x695950: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69594c) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x695954u;
    // 0x695954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695958: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695958u;
    SET_GPR_U32(ctx, 31, 0x695960u);
    ctx->pc = 0x69595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695958u;
    // 0x69595c: 0x24a5e998  addiu       $a1, $a1, -0x1668 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695958u, 0x695960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695960u;
label_695960:
    // 0x695960: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x695960u;
    {
        const bool branch_taken_0x695960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695960u;
        // 0x695964: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695960) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x695968u;
    // 0x695968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69596c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x69596Cu;
    SET_GPR_U32(ctx, 31, 0x695974u);
    ctx->pc = 0x695970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69596Cu;
    // 0x695970: 0x24a5e9b0  addiu       $a1, $a1, -0x1650 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x69596Cu, 0x695974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695974u;
label_695974:
    // 0x695974: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x695974u;
    {
        const bool branch_taken_0x695974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695974u;
        // 0x695978: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695974) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x69597Cu;
    // 0x69597c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69597cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695980: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695980u;
    SET_GPR_U32(ctx, 31, 0x695988u);
    ctx->pc = 0x695984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695980u;
    // 0x695984: 0x24a5e9c8  addiu       $a1, $a1, -0x1638 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695980u, 0x695988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695988u;
label_695988:
    // 0x695988: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x695988u;
    {
        const bool branch_taken_0x695988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695988u;
        // 0x69598c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695988) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x695990u;
    // 0x695990: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695994: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x695994u;
    SET_GPR_U32(ctx, 31, 0x69599Cu);
    ctx->pc = 0x695998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695994u;
    // 0x695998: 0x24a5e9d8  addiu       $a1, $a1, -0x1628 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x695994u, 0x69599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69599Cu;
label_69599c:
    // 0x69599c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x69599Cu;
    {
        const bool branch_taken_0x69599c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6959A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69599Cu;
        // 0x6959a0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69599c) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x6959A4u;
    // 0x6959a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6959a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6959a8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6959A8u;
    SET_GPR_U32(ctx, 31, 0x6959B0u);
    ctx->pc = 0x6959ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6959A8u;
    // 0x6959ac: 0x24a5e9e8  addiu       $a1, $a1, -0x1618 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6959A8u, 0x6959B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6959B0u;
label_6959b0:
    // 0x6959b0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6959B0u;
    {
        const bool branch_taken_0x6959b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6959B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6959B0u;
        // 0x6959b4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6959b0) {
            ctx->pc = 0x695A8Cu;
            goto label_695a8c;
        }
    }
    ctx->pc = 0x6959B8u;
    // 0x6959b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6959b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6959bc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6959BCu;
    SET_GPR_U32(ctx, 31, 0x6959C4u);
    ctx->pc = 0x6959C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6959BCu;
    // 0x6959c0: 0x24a5e9f8  addiu       $a1, $a1, -0x1608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6959BCu, 0x6959C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6959C4u;
label_6959c4:
    // 0x6959c4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6959C4u;
    {
        const bool branch_taken_0x6959c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6959C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6959C4u;
        // 0x6959c8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6959c4) {
            ctx->pc = 0x695A8Cu;
            goto label_695a8c;
        }
    }
    ctx->pc = 0x6959CCu;
    // 0x6959cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6959ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6959d0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6959D0u;
    SET_GPR_U32(ctx, 31, 0x6959D8u);
    ctx->pc = 0x6959D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6959D0u;
    // 0x6959d4: 0x24a5ea08  addiu       $a1, $a1, -0x15F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6959D0u, 0x6959D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6959D8u;
label_6959d8:
    // 0x6959d8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6959D8u;
    {
        const bool branch_taken_0x6959d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6959DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6959D8u;
        // 0x6959dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6959d8) {
            ctx->pc = 0x695A8Cu;
            goto label_695a8c;
        }
    }
    ctx->pc = 0x6959E0u;
    // 0x6959e0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6959E0u;
    {
        const bool branch_taken_0x6959e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6959E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6959E0u;
        // 0x6959e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6959e0) {
            ctx->pc = 0x695AA4u;
            goto label_695aa4;
        }
    }
    ctx->pc = 0x6959E8u;
label_6959e8:
    // 0x6959e8: 0xc1576a2  jal         func_55DA88
    ctx->pc = 0x6959E8u;
    SET_GPR_U32(ctx, 31, 0x6959F0u);
    ctx->pc = 0x6959ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6959E8u;
    // 0x6959ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DA88u, 0x6959E8u, 0x6959F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6959F0u;
label_6959f0:
    // 0x6959f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6959f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6959f4: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x6959f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x6959f8: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6959F8u;
    {
        const bool branch_taken_0x6959f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6959FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6959F8u;
        // 0x6959fc: 0x28620043  slti        $v0, $v1, 0x43 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)67) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6959f8) {
            ctx->pc = 0x695A8Cu;
            goto label_695a8c;
        }
    }
    ctx->pc = 0x695A00u;
    // 0x695a00: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x695A00u;
    {
        const bool branch_taken_0x695a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A00u;
        // 0x695a04: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a00) {
            ctx->pc = 0x695A44u;
            goto label_695a44;
        }
    }
    ctx->pc = 0x695A08u;
    // 0x695a08: 0x1062ff7f  beq         $v1, $v0, . + 4 + (-0x81 << 2)
    ctx->pc = 0x695A08u;
    {
        const bool branch_taken_0x695a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A08u;
        // 0x695a0c: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a08) {
            ctx->pc = 0x695808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_695808;
        }
    }
    ctx->pc = 0x695A10u;
    // 0x695a10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x695A10u;
    {
        const bool branch_taken_0x695a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A10u;
        // 0x695a14: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a10) {
            ctx->pc = 0x695A28u;
            goto label_695a28;
        }
    }
    ctx->pc = 0x695A18u;
    // 0x695a18: 0x1062ff7b  beq         $v1, $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x695A18u;
    {
        const bool branch_taken_0x695a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A18u;
        // 0x695a1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a18) {
            ctx->pc = 0x695808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_695808;
        }
    }
    ctx->pc = 0x695A20u;
    // 0x695a20: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x695A20u;
    {
        const bool branch_taken_0x695a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A20u;
        // 0x695a24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a20) {
            ctx->pc = 0x695AA4u;
            goto label_695aa4;
        }
    }
    ctx->pc = 0x695A28u;
label_695a28:
    // 0x695a28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x695a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x695a2c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x695A2Cu;
    {
        const bool branch_taken_0x695a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A2Cu;
        // 0x695a30: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a2c) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695A34u;
    // 0x695a34: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x695A34u;
    {
        const bool branch_taken_0x695a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A34u;
        // 0x695a38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a34) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x695A3Cu;
    // 0x695a3c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x695A3Cu;
    {
        const bool branch_taken_0x695a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A3Cu;
        // 0x695a40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a3c) {
            ctx->pc = 0x695AA4u;
            goto label_695aa4;
        }
    }
    ctx->pc = 0x695A44u;
label_695a44:
    // 0x695a44: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x695a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x695a48: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x695A48u;
    {
        const bool branch_taken_0x695a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A48u;
        // 0x695a4c: 0x28620048  slti        $v0, $v1, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a48) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695A50u;
    // 0x695a50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x695A50u;
    {
        const bool branch_taken_0x695a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A50u;
        // 0x695a54: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a50) {
            ctx->pc = 0x695A70u;
            goto label_695a70;
        }
    }
    ctx->pc = 0x695A58u;
    // 0x695a58: 0x1062ff6b  beq         $v1, $v0, . + 4 + (-0x95 << 2)
    ctx->pc = 0x695A58u;
    {
        const bool branch_taken_0x695a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A58u;
        // 0x695a5c: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a58) {
            ctx->pc = 0x695808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_695808;
        }
    }
    ctx->pc = 0x695A60u;
    // 0x695a60: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x695A60u;
    {
        const bool branch_taken_0x695a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A60u;
        // 0x695a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a60) {
            ctx->pc = 0x695A8Cu;
            goto label_695a8c;
        }
    }
    ctx->pc = 0x695A68u;
    // 0x695a68: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x695A68u;
    {
        const bool branch_taken_0x695a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A68u;
        // 0x695a6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a68) {
            ctx->pc = 0x695AA4u;
            goto label_695aa4;
        }
    }
    ctx->pc = 0x695A70u;
label_695a70:
    // 0x695a70: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x695a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x695a74: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x695A74u;
    {
        const bool branch_taken_0x695a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A74u;
        // 0x695a78: 0x24020110  addiu       $v0, $zero, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a74) {
            ctx->pc = 0x695A94u;
            goto label_695a94;
        }
    }
    ctx->pc = 0x695A7Cu;
    // 0x695a7c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x695A7Cu;
    {
        const bool branch_taken_0x695a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x695A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A7Cu;
        // 0x695a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a7c) {
            ctx->pc = 0x695A9Cu;
            goto label_695a9c;
        }
    }
    ctx->pc = 0x695A84u;
    // 0x695a84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x695A84u;
    {
        const bool branch_taken_0x695a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A84u;
        // 0x695a88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a84) {
            ctx->pc = 0x695AA4u;
            goto label_695aa4;
        }
    }
    ctx->pc = 0x695A8Cu;
label_695a8c:
    // 0x695a8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x695A8Cu;
    {
        const bool branch_taken_0x695a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A8Cu;
        // 0x695a90: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a8c) {
            ctx->pc = 0x695AA0u;
            goto label_695aa0;
        }
    }
    ctx->pc = 0x695A94u;
label_695a94:
    // 0x695a94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x695A94u;
    {
        const bool branch_taken_0x695a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695A94u;
        // 0x695a98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695a94) {
            ctx->pc = 0x695AA0u;
            goto label_695aa0;
        }
    }
    ctx->pc = 0x695A9Cu;
label_695a9c:
    // 0x695a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x695a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_695aa0:
    // 0x695aa0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x695aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_695aa4:
    // 0x695aa4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x695aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x695aa8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x695aa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695aac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x695ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x695AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695AB0u;
        // 0x695ab4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695AB8u;
}
