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

// Function: sub_005B5690
// Address: 0x5b5690 - 0x5b5a00
void sub_005B5690_0x5b5690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B5690_0x5b5690");
#endif

    switch (ctx->pc) {
        case 0x5b587cu: goto label_5b587c;
        case 0x5b58ccu: goto label_5b58cc;
        default: break;
    }

    ctx->pc = 0x5b5690u;

    // 0x5b5690: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5b5690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5694: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5b5694u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5698: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x5b5698u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b569c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5b569cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b56a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5b56a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b56a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5b56a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b56a8: 0x2463ffbd  addiu       $v1, $v1, -0x43
    ctx->pc = 0x5b56a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967229));
    // 0x5b56ac: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x5b56acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x5b56b0: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x5b56b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x5b56b4: 0x2c620035  sltiu       $v0, $v1, 0x35
    ctx->pc = 0x5b56b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)53) ? 1 : 0);
    // 0x5b56b8: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x5B56B8u;
    {
        const bool branch_taken_0x5b56b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B56BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B56B8u;
        // 0x5b56bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b56b8) {
            ctx->pc = 0x5B5848u;
            goto label_5b5848;
        }
    }
    ctx->pc = 0x5B56C0u;
    // 0x5b56c0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b56c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b56c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b56c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b56c8: 0x2442aa80  addiu       $v0, $v0, -0x5580
    ctx->pc = 0x5b56c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945408));
    // 0x5b56cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b56ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b56d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b56d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b56d4: 0x800008  jr          $a0
    ctx->pc = 0x5B56D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B56DCu: goto label_5b56dc;
            case 0x5B56E8u: goto label_5b56e8;
            case 0x5B56F4u: goto label_5b56f4;
            case 0x5B5700u: goto label_5b5700;
            case 0x5B570Cu: goto label_5b570c;
            case 0x5B5718u: goto label_5b5718;
            case 0x5B5724u: goto label_5b5724;
            case 0x5B5730u: goto label_5b5730;
            case 0x5B573Cu: goto label_5b573c;
            case 0x5B5790u: goto label_5b5790;
            case 0x5B57ECu: goto label_5b57ec;
            case 0x5B5848u: goto label_5b5848;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B56D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B56DCu;
label_5b56dc:
    // 0x5b56dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5b56dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b56e0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x5B56E0u;
    {
        const bool branch_taken_0x5b56e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B56E0u;
        // 0x5b56e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b56e0) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B56E8u;
label_5b56e8:
    // 0x5b56e8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5b56e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b56ec: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5B56ECu;
    {
        const bool branch_taken_0x5b56ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B56F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B56ECu;
        // 0x5b56f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b56ec) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B56F4u;
label_5b56f4:
    // 0x5b56f4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5b56f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b56f8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x5B56F8u;
    {
        const bool branch_taken_0x5b56f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B56F8u;
        // 0x5b56fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b56f8) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5700u;
label_5b5700:
    // 0x5b5700: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x5b5700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b5704: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x5B5704u;
    {
        const bool branch_taken_0x5b5704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5704u;
        // 0x5b5708: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5704) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B570Cu;
label_5b570c:
    // 0x5b570c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5b570cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5710: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x5B5710u;
    {
        const bool branch_taken_0x5b5710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5710u;
        // 0x5b5714: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5710) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5718u;
label_5b5718:
    // 0x5b5718: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5b5718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b571c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5B571Cu;
    {
        const bool branch_taken_0x5b571c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B571Cu;
        // 0x5b5720: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b571c) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5724u;
label_5b5724:
    // 0x5b5724: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x5b5724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5b5728: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x5B5728u;
    {
        const bool branch_taken_0x5b5728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5728u;
        // 0x5b572c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5728) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5730u;
label_5b5730:
    // 0x5b5730: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x5b5730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5b5734: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5B5734u;
    {
        const bool branch_taken_0x5b5734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5734u;
        // 0x5b5738: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5734) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B573Cu;
label_5b573c:
    // 0x5b573c: 0x80a30003  lb          $v1, 0x3($a1)
    ctx->pc = 0x5b573cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x5b5740: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x5b5740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x5b5744: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B5744u;
    {
        const bool branch_taken_0x5b5744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B5748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5744u;
        // 0x5b5748: 0x28620054  slti        $v0, $v1, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)84) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5744) {
            ctx->pc = 0x5B5778u;
            goto label_5b5778;
        }
    }
    ctx->pc = 0x5B574Cu;
    // 0x5b574c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B574Cu;
    {
        const bool branch_taken_0x5b574c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B574Cu;
        // 0x5b5750: 0x24020042  addiu       $v0, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b574c) {
            ctx->pc = 0x5B5764u;
            goto label_5b5764;
        }
    }
    ctx->pc = 0x5B5754u;
    // 0x5b5754: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B5754u;
    {
        const bool branch_taken_0x5b5754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b5754) {
            ctx->pc = 0x5B5758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5754u;
            // 0x5b5758: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5788u;
            goto label_5b5788;
        }
    }
    ctx->pc = 0x5B575Cu;
    // 0x5b575c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5B575Cu;
    {
        const bool branch_taken_0x5b575c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B575Cu;
        // 0x5b5760: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b575c) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5764u;
label_5b5764:
    // 0x5b5764: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x5b5764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x5b5768: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B5768u;
    {
        const bool branch_taken_0x5b5768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5768u;
        // 0x5b576c: 0x24020073  addiu       $v0, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5768) {
            ctx->pc = 0x5B5784u;
            goto label_5b5784;
        }
    }
    ctx->pc = 0x5B5770u;
    // 0x5b5770: 0x54620036  bnel        $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5B5770u;
    {
        const bool branch_taken_0x5b5770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b5770) {
            ctx->pc = 0x5B5774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5770u;
            // 0x5b5774: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5778u;
label_5b5778:
    // 0x5b5778: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x5b5778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5b577c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5B577Cu;
    {
        const bool branch_taken_0x5b577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B577Cu;
        // 0x5b5780: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b577c) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5784u;
label_5b5784:
    // 0x5b5784: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5b5784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5b5788:
    // 0x5b5788: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5B5788u;
    {
        const bool branch_taken_0x5b5788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5788u;
        // 0x5b578c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5788) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5790u;
label_5b5790:
    // 0x5b5790: 0x80a30003  lb          $v1, 0x3($a1)
    ctx->pc = 0x5b5790u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x5b5794: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x5b5794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x5b5798: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B5798u;
    {
        const bool branch_taken_0x5b5798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5798u;
        // 0x5b579c: 0x28620050  slti        $v0, $v1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5798) {
            ctx->pc = 0x5B57E0u;
            goto label_5b57e0;
        }
    }
    ctx->pc = 0x5B57A0u;
    // 0x5b57a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B57A0u;
    {
        const bool branch_taken_0x5b57a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57A0u;
        // 0x5b57a4: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57a0) {
            ctx->pc = 0x5B57B8u;
            goto label_5b57b8;
        }
    }
    ctx->pc = 0x5B57A8u;
    // 0x5b57a8: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B57A8u;
    {
        const bool branch_taken_0x5b57a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b57a8) {
            ctx->pc = 0x5B57ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B57A8u;
            // 0x5b57ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B57D8u;
            goto label_5b57d8;
        }
    }
    ctx->pc = 0x5B57B0u;
    // 0x5b57b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5B57B0u;
    {
        const bool branch_taken_0x5b57b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57B0u;
        // 0x5b57b4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57b0) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B57B8u;
label_5b57b8:
    // 0x5b57b8: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x5b57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x5b57bc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B57BCu;
    {
        const bool branch_taken_0x5b57bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57BCu;
        // 0x5b57c0: 0x2402006f  addiu       $v0, $zero, 0x6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57bc) {
            ctx->pc = 0x5B57D4u;
            goto label_5b57d4;
        }
    }
    ctx->pc = 0x5B57C4u;
    // 0x5b57c4: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B57C4u;
    {
        const bool branch_taken_0x5b57c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b57c4) {
            ctx->pc = 0x5B57C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B57C4u;
            // 0x5b57c8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B57E4u;
            goto label_5b57e4;
        }
    }
    ctx->pc = 0x5B57CCu;
    // 0x5b57cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5B57CCu;
    {
        const bool branch_taken_0x5b57cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57CCu;
        // 0x5b57d0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57cc) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B57D4u;
label_5b57d4:
    // 0x5b57d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5b57d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b57d8:
    // 0x5b57d8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5B57D8u;
    {
        const bool branch_taken_0x5b57d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57D8u;
        // 0x5b57dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57d8) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B57E0u;
label_5b57e0:
    // 0x5b57e0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x5b57e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5b57e4:
    // 0x5b57e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5B57E4u;
    {
        const bool branch_taken_0x5b57e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57E4u;
        // 0x5b57e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57e4) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B57ECu;
label_5b57ec:
    // 0x5b57ec: 0x80a30003  lb          $v1, 0x3($a1)
    ctx->pc = 0x5b57ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x5b57f0: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x5b57f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x5b57f4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B57F4u;
    {
        const bool branch_taken_0x5b57f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B57F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57F4u;
        // 0x5b57f8: 0x28620050  slti        $v0, $v1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57f4) {
            ctx->pc = 0x5B583Cu;
            goto label_5b583c;
        }
    }
    ctx->pc = 0x5B57FCu;
    // 0x5b57fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B57FCu;
    {
        const bool branch_taken_0x5b57fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B57FCu;
        // 0x5b5800: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b57fc) {
            ctx->pc = 0x5B5814u;
            goto label_5b5814;
        }
    }
    ctx->pc = 0x5B5804u;
    // 0x5b5804: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B5804u;
    {
        const bool branch_taken_0x5b5804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b5804) {
            ctx->pc = 0x5B5808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5804u;
            // 0x5b5808: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5834u;
            goto label_5b5834;
        }
    }
    ctx->pc = 0x5B580Cu;
    // 0x5b580c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5B580Cu;
    {
        const bool branch_taken_0x5b580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B580Cu;
        // 0x5b5810: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b580c) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5814u;
label_5b5814:
    // 0x5b5814: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x5b5814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x5b5818: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B5818u;
    {
        const bool branch_taken_0x5b5818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5818u;
        // 0x5b581c: 0x2402006f  addiu       $v0, $zero, 0x6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5818) {
            ctx->pc = 0x5B5830u;
            goto label_5b5830;
        }
    }
    ctx->pc = 0x5B5820u;
    // 0x5b5820: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B5820u;
    {
        const bool branch_taken_0x5b5820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b5820) {
            ctx->pc = 0x5B5824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5820u;
            // 0x5b5824: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5840u;
            goto label_5b5840;
        }
    }
    ctx->pc = 0x5B5828u;
    // 0x5b5828: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B5828u;
    {
        const bool branch_taken_0x5b5828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5828u;
        // 0x5b582c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5828) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5830u;
label_5b5830:
    // 0x5b5830: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5b5830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5b5834:
    // 0x5b5834: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B5834u;
    {
        const bool branch_taken_0x5b5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5834u;
        // 0x5b5838: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5834) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B583Cu;
label_5b583c:
    // 0x5b583c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x5b583cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5b5840:
    // 0x5b5840: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B5840u;
    {
        const bool branch_taken_0x5b5840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5840u;
        // 0x5b5844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5840) {
            ctx->pc = 0x5B584Cu;
            goto label_5b584c;
        }
    }
    ctx->pc = 0x5B5848u;
label_5b5848:
    // 0x5b5848: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x5b5848u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b584c:
    // 0x5b584c: 0x15400069  bnez        $t2, . + 4 + (0x69 << 2)
    ctx->pc = 0x5B584Cu;
    {
        const bool branch_taken_0x5b584c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B584Cu;
        // 0x5b5850: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b584c) {
            ctx->pc = 0x5B59F4u;
            goto label_5b59f4;
        }
    }
    ctx->pc = 0x5B5854u;
    // 0x5b5854: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x5B5854u;
    {
        const bool branch_taken_0x5b5854 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5854u;
        // 0x5b5858: 0x2ce20005  sltiu       $v0, $a3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5854) {
            ctx->pc = 0x5B58A4u;
            goto label_5b58a4;
        }
    }
    ctx->pc = 0x5B585Cu;
    // 0x5b585c: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5B585Cu;
    {
        const bool branch_taken_0x5b585c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B585Cu;
        // 0x5b5860: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b585c) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B5864u;
    // 0x5b5864: 0x80a40004  lb          $a0, 0x4($a1)
    ctx->pc = 0x5b5864u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b5868: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5B5868u;
    {
        const bool branch_taken_0x5b5868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5868u;
        // 0x5b586c: 0x28820033  slti        $v0, $a0, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5868) {
            ctx->pc = 0x5B5938u;
            goto label_5b5938;
        }
    }
    ctx->pc = 0x5B5870u;
    // 0x5b5870: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B5870u;
    {
        const bool branch_taken_0x5b5870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5870u;
        // 0x5b5874: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5870) {
            ctx->pc = 0x5B588Cu;
            goto label_5b588c;
        }
    }
    ctx->pc = 0x5B5878u;
    // 0x5b5878: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x5b5878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_5b587c:
    // 0x5b587c: 0x50820033  beql        $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5B587Cu;
    {
        const bool branch_taken_0x5b587c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b587c) {
            ctx->pc = 0x5B5880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B587Cu;
            // 0x5b5880: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B5884u;
    // 0x5b5884: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5B5884u;
    {
        const bool branch_taken_0x5b5884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5884u;
        // 0x5b5888: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5884) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B588Cu;
label_5b588c:
    // 0x5b588c: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5B588Cu;
    {
        const bool branch_taken_0x5b588c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B588Cu;
        // 0x5b5890: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b588c) {
            ctx->pc = 0x5B5940u;
            goto label_5b5940;
        }
    }
    ctx->pc = 0x5B5894u;
    // 0x5b5894: 0x5482002d  bnel        $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5B5894u;
    {
        const bool branch_taken_0x5b5894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b5894) {
            ctx->pc = 0x5B5898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5894u;
            // 0x5b5898: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B589Cu;
    // 0x5b589c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5B589Cu;
    {
        const bool branch_taken_0x5b589c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B58A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B589Cu;
        // 0x5b58a0: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b589c) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B58A4u;
label_5b58a4:
    // 0x5b58a4: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x5b58a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5b58a8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5B58A8u;
    {
        const bool branch_taken_0x5b58a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B58ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B58A8u;
        // 0x5b58ac: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b58a8) {
            ctx->pc = 0x5B5948u;
            goto label_5b5948;
        }
    }
    ctx->pc = 0x5B58B0u;
    // 0x5b58b0: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x5b58b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x5b58b4: 0x2442ab60  addiu       $v0, $v0, -0x54A0
    ctx->pc = 0x5b58b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945632));
    // 0x5b58b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b58b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b58bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b58bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b58c0: 0x800008  jr          $a0
    ctx->pc = 0x5B58C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B58C8u: goto label_5b58c8;
            case 0x5B58F4u: goto label_5b58f4;
            case 0x5B58FCu: goto label_5b58fc;
            case 0x5B5948u: goto label_5b5948;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B58C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B58C8u;
label_5b58c8:
    // 0x5b58c8: 0x80a40004  lb          $a0, 0x4($a1)
    ctx->pc = 0x5b58c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_5b58cc:
    // 0x5b58cc: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x5b58ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5b58d0: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B58D0u;
    {
        const bool branch_taken_0x5b58d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B58D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B58D0u;
        // 0x5b58d4: 0x28820033  slti        $v0, $a0, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b58d0) {
            ctx->pc = 0x5B5938u;
            goto label_5b5938;
        }
    }
    ctx->pc = 0x5B58D8u;
    // 0x5b58d8: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5B58D8u;
    {
        const bool branch_taken_0x5b58d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B58D8u;
        // 0x5b58dc: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b58d8) {
            ctx->pc = 0x5B587Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b587c;
        }
    }
    ctx->pc = 0x5B58E0u;
    // 0x5b58e0: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x5b58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5b58e4: 0x50820019  beql        $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B58E4u;
    {
        const bool branch_taken_0x5b58e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b58e4) {
            ctx->pc = 0x5B58E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B58E4u;
            // 0x5b58e8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B58ECu;
    // 0x5b58ec: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5B58ECu;
    {
        const bool branch_taken_0x5b58ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B58F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B58ECu;
        // 0x5b58f0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b58ec) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B58F4u;
label_5b58f4:
    // 0x5b58f4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x5B58F4u;
    {
        const bool branch_taken_0x5b58f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B58F4u;
        // 0x5b58f8: 0x80a40005  lb          $a0, 0x5($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b58f4) {
            ctx->pc = 0x5B58CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b58cc;
        }
    }
    ctx->pc = 0x5B58FCu;
label_5b58fc:
    // 0x5b58fc: 0x80a40006  lb          $a0, 0x6($a1)
    ctx->pc = 0x5b58fcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x5b5900: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x5b5900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5b5904: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B5904u;
    {
        const bool branch_taken_0x5b5904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B5908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5904u;
        // 0x5b5908: 0x28820033  slti        $v0, $a0, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5904) {
            ctx->pc = 0x5B5938u;
            goto label_5b5938;
        }
    }
    ctx->pc = 0x5B590Cu;
    // 0x5b590c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B590Cu;
    {
        const bool branch_taken_0x5b590c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B590Cu;
        // 0x5b5910: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b590c) {
            ctx->pc = 0x5B5924u;
            goto label_5b5924;
        }
    }
    ctx->pc = 0x5B5914u;
    // 0x5b5914: 0x5082000d  beql        $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B5914u;
    {
        const bool branch_taken_0x5b5914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b5914) {
            ctx->pc = 0x5B5918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5914u;
            // 0x5b5918: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B591Cu;
    // 0x5b591c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5B591Cu;
    {
        const bool branch_taken_0x5b591c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B591Cu;
        // 0x5b5920: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b591c) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B5924u;
label_5b5924:
    // 0x5b5924: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x5b5924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5b5928: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B5928u;
    {
        const bool branch_taken_0x5b5928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b5928) {
            ctx->pc = 0x5B592Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5928u;
            // 0x5b592c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B5930u;
    // 0x5b5930: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B5930u;
    {
        const bool branch_taken_0x5b5930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5930u;
        // 0x5b5934: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5930) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B5938u;
label_5b5938:
    // 0x5b5938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B5938u;
    {
        const bool branch_taken_0x5b5938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5938u;
        // 0x5b593c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5938) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B5940u;
label_5b5940:
    // 0x5b5940: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B5940u;
    {
        const bool branch_taken_0x5b5940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5940u;
        // 0x5b5944: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5940) {
            ctx->pc = 0x5B594Cu;
            goto label_5b594c;
        }
    }
    ctx->pc = 0x5B5948u;
label_5b5948:
    // 0x5b5948: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x5b5948u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b594c:
    // 0x5b594c: 0x15400029  bnez        $t2, . + 4 + (0x29 << 2)
    ctx->pc = 0x5B594Cu;
    {
        const bool branch_taken_0x5b594c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B594Cu;
        // 0x5b5950: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b594c) {
            ctx->pc = 0x5B59F4u;
            goto label_5b59f4;
        }
    }
    ctx->pc = 0x5B5954u;
    // 0x5b5954: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B5954u;
    {
        const bool branch_taken_0x5b5954 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5954u;
        // 0x5b5958: 0x2ce20004  sltiu       $v0, $a3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5954) {
            ctx->pc = 0x5B59ACu;
            goto label_5b59ac;
        }
    }
    ctx->pc = 0x5B595Cu;
    // 0x5b595c: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x5B595Cu;
    {
        const bool branch_taken_0x5b595c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b595c) {
            ctx->pc = 0x5B5960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B595Cu;
            // 0x5b5960: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B5964u;
    // 0x5b5964: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5b5964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b5968: 0x54e20022  bnel        $a3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B5968u;
    {
        const bool branch_taken_0x5b5968 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b5968) {
            ctx->pc = 0x5B596Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5968u;
            // 0x5b596c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B59F4u;
            goto label_5b59f4;
        }
    }
    ctx->pc = 0x5B5970u;
    // 0x5b5970: 0x55000003  bnel        $t0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5970u;
    {
        const bool branch_taken_0x5b5970 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b5970) {
            ctx->pc = 0x5B5974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5970u;
            // 0x5b5974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5980u;
            goto label_5b5980;
        }
    }
    ctx->pc = 0x5B5978u;
    // 0x5b5978: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5B5978u;
    {
        const bool branch_taken_0x5b5978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5978u;
        // 0x5b597c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5978) {
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B5980u;
label_5b5980:
    // 0x5b5980: 0x55020003  bnel        $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5980u;
    {
        const bool branch_taken_0x5b5980 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b5980) {
            ctx->pc = 0x5B5984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5980u;
            // 0x5b5984: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5990u;
            goto label_5b5990;
        }
    }
    ctx->pc = 0x5B5988u;
    // 0x5b5988: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5B5988u;
    {
        const bool branch_taken_0x5b5988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5988u;
        // 0x5b598c: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5988) {
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B5990u;
label_5b5990:
    // 0x5b5990: 0x55020003  bnel        $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5990u;
    {
        const bool branch_taken_0x5b5990 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b5990) {
            ctx->pc = 0x5B5994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5990u;
            // 0x5b5994: 0x39020003  xori        $v0, $t0, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B59A0u;
            goto label_5b59a0;
        }
    }
    ctx->pc = 0x5B5998u;
    // 0x5b5998: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5B5998u;
    {
        const bool branch_taken_0x5b5998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5998u;
        // 0x5b599c: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5998) {
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B59A0u;
label_5b59a0:
    // 0x5b59a0: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x5b59a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5b59a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5B59A4u;
    {
        const bool branch_taken_0x5b59a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B59A4u;
        // 0x5b59a8: 0x2480b  movn        $t1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b59a4) {
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B59ACu;
label_5b59ac:
    // 0x5b59ac: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x5b59acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5b59b0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B59B0u;
    {
        const bool branch_taken_0x5b59b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B59B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B59B0u;
        // 0x5b59b4: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b59b0) {
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B59B8u;
    // 0x5b59b8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b59b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b59bc: 0x2442ab90  addiu       $v0, $v0, -0x5470
    ctx->pc = 0x5b59bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945680));
    // 0x5b59c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b59c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b59c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b59c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b59c8: 0x800008  jr          $a0
    ctx->pc = 0x5B59C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B59D0u: goto label_5b59d0;
            case 0x5B59D8u: goto label_5b59d8;
            case 0x5B59F0u: goto label_5b59f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B59C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B59D0u;
label_5b59d0:
    // 0x5b59d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B59D0u;
    {
        const bool branch_taken_0x5b59d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B59D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B59D0u;
        // 0x5b59d4: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b59d0) {
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B59D8u;
label_5b59d8:
    // 0x5b59d8: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B59D8u;
    {
        const bool branch_taken_0x5b59d8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B59D8u;
        // 0x5b59dc: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b59d8) {
            ctx->pc = 0x5B59F0u;
            goto label_5b59f0;
        }
    }
    ctx->pc = 0x5B59E0u;
    // 0x5b59e0: 0x39030001  xori        $v1, $t0, 0x1
    ctx->pc = 0x5b59e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x5b59e4: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x5b59e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5b59e8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5b59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5b59ec: 0x43480a  movz        $t1, $v0, $v1
    ctx->pc = 0x5b59ecu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
label_5b59f0:
    // 0x5b59f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b59f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b59f4:
    // 0x5b59f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B59F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B59F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B59F4u;
        // 0x5b59f8: 0x12a100a  movz        $v0, $t1, $t2 (Delay Slot)
        if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B59F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B59FCu;
    // 0x5b59fc: 0x0  nop
    ctx->pc = 0x5b59fcu;
    // NOP
}
