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

// Function: sub_001B56C0
// Address: 0x1b56c0 - 0x1b57b0
void sub_001B56C0_0x1b56c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B56C0_0x1b56c0");
#endif

    switch (ctx->pc) {
        case 0x1b5718u: goto label_1b5718;
        case 0x1b5778u: goto label_1b5778;
        default: break;
    }

    ctx->pc = 0x1b56c0u;

    // 0x1b56c0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b56c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b56c4: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x1b56c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b56c8: 0x2449eff8  addiu       $t1, $v0, -0x1008
    ctx->pc = 0x1b56c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b56cc: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1b56ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b56d0: 0x8d240014  lw          $a0, 0x14($t1)
    ctx->pc = 0x1b56d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x93F00Cu));
    // 0x1b56d4: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x1b56d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1b56d8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1b56d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b56dc: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x1b56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1b56e0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1b56e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b56e4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1b56e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b56e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b56e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b56ec: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1b56ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b56f0: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x1b56f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1b56f4: 0x8d240018  lw          $a0, 0x18($t1)
    ctx->pc = 0x1b56f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1b56f8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1b56f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1b56fc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b56fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5700: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x1b5700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1b5704: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1b5704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b5708: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B5708u;
    {
        const bool branch_taken_0x1b5708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5708u;
        // 0x1b570c: 0x8cc60000  lw          $a2, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5708) {
            ctx->pc = 0x1B5744u;
            goto label_1b5744;
        }
    }
    ctx->pc = 0x1B5710u;
    // 0x1b5710: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x1b5710u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1b5714: 0x0  nop
    ctx->pc = 0x1b5714u;
    // NOP
label_1b5718:
    // 0x1b5718: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1b5718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b571c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1b571cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b5720: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1b5720u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b5724: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1b5724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5728: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b5728u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b572c: 0x8d220014  lw          $v0, 0x14($t1)
    ctx->pc = 0x1b572cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1b5730: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1b5730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1b5734: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b5734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5738: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x1b5738u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b573c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B573Cu;
    {
        const bool branch_taken_0x1b573c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B573Cu;
        // 0x1b5740: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b573c) {
            ctx->pc = 0x1B5718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5718;
        }
    }
    ctx->pc = 0x1B5744u;
label_1b5744:
    // 0x1b5744: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1b5744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1b5748: 0x2549eff8  addiu       $t1, $t2, -0x1008
    ctx->pc = 0x1b5748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 4294963192));
    // 0x1b574c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b574cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b5750: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x1b5750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1b5754: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1b5754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1b5758: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b5758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b575c: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x1b575cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x1b5760: 0x9524002a  lhu         $a0, 0x2A($t1)
    ctx->pc = 0x1b5760u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 42)));
    // 0x1b5764: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b5764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b5768: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B5768u;
    {
        const bool branch_taken_0x1b5768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5768u;
        // 0x1b576c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5768) {
            ctx->pc = 0x1B57A4u;
            goto label_1b57a4;
        }
    }
    ctx->pc = 0x1B5770u;
    // 0x1b5770: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1b5770u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5774: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x1b5774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1b5778:
    // 0x1b5778: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1b5778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b577c: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x1b577cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b5780: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5780u;
    {
        const bool branch_taken_0x1b5780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5780u;
        // 0x1b5784: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5780) {
            ctx->pc = 0x1B578Cu;
            goto label_1b578c;
        }
    }
    ctx->pc = 0x1B5788u;
    // 0x1b5788: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1b5788u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1b578c:
    // 0x1b578c: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1b578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b5790: 0x9502002a  lhu         $v0, 0x2A($t0)
    ctx->pc = 0x1b5790u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 42)));
    // 0x1b5794: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1b5794u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b5798: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b5798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b579c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B579Cu;
    {
        const bool branch_taken_0x1b579c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B579Cu;
        // 0x1b57a0: 0xc72021  addu        $a0, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b579c) {
            ctx->pc = 0x1B5778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5778;
        }
    }
    ctx->pc = 0x1B57A4u;
label_1b57a4:
    // 0x1b57a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B57A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B57A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B57ACu;
    // 0x1b57ac: 0x0  nop
    ctx->pc = 0x1b57acu;
    // NOP
}
