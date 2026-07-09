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

// Function: FUN_006b07e8
// Address: 0x6b07e8 - 0x6b09a0
void FUN_006b07e8_0x6b07e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b07e8_0x6b07e8");
#endif

    switch (ctx->pc) {
        case 0x6b0850u: goto label_6b0850;
        case 0x6b0930u: goto label_6b0930;
        case 0x6b0940u: goto label_6b0940;
        case 0x6b0958u: goto label_6b0958;
        default: break;
    }

    ctx->pc = 0x6b07e8u;

    // 0x6b07e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b07e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b07ec: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b07ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b07f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b07f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b07f4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x6b07f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b07f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b07f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b07fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6b07fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0800: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b0800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b0804: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6b0804u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b0808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b080c: 0x6010019  bgez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B080Cu;
    {
        const bool branch_taken_0x6b080c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x6B0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B080Cu;
        // 0x6b0810: 0x24524200  addiu       $s2, $v0, 0x4200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b080c) {
            ctx->pc = 0x6B0874u;
            goto label_6b0874;
        }
    }
    ctx->pc = 0x6B0814u;
    // 0x6b0814: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0818: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6b0818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6b081c: 0x246341f0  addiu       $v1, $v1, 0x41F0
    ctx->pc = 0x6b081cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16880));
    // 0x6b0820: 0xa2080  sll         $a0, $t2, 2
    ctx->pc = 0x6b0820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6b0824: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b0824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b0828: 0x90472407  lbu         $a3, 0x2407($v0)
    ctx->pc = 0x6b0828u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9223)));
    // 0x6b082c: 0x80680002  lb          $t0, 0x2($v1)
    ctx->pc = 0x6b082cu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6b0830: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b0830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0834: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b0834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0838: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x6B0838u;
    {
        const bool branch_taken_0x6b0838 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0838u;
        // 0x6b083c: 0x3c090087  lui         $t1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0838) {
            ctx->pc = 0x6B0888u;
            goto label_6b0888;
        }
    }
    ctx->pc = 0x6B0840u;
    // 0x6b0840: 0x90a223f0  lbu         $v0, 0x23F0($a1)
    ctx->pc = 0x6b0840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9200)));
    // 0x6b0844: 0x10480010  beq         $v0, $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6B0844u;
    {
        const bool branch_taken_0x6b0844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x6B0848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0844u;
        // 0x6b0848: 0x24a423f0  addiu       $a0, $a1, 0x23F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 9200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0844) {
            ctx->pc = 0x6B0888u;
            goto label_6b0888;
        }
    }
    ctx->pc = 0x6B084Cu;
    // 0x6b084c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6b084cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6b0850:
    // 0x6b0850: 0x207102a  slt         $v0, $s0, $a3
    ctx->pc = 0x6b0850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x6b0854: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B0854u;
    {
        const bool branch_taken_0x6b0854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0854u;
        // 0x6b0858: 0x901021  addu        $v0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0854) {
            ctx->pc = 0x6B0888u;
            goto label_6b0888;
        }
    }
    ctx->pc = 0x6B085Cu;
    // 0x6b085c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6b085cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b0860: 0x0  nop
    ctx->pc = 0x6b0860u;
    // NOP
    // 0x6b0864: 0x5468fffa  bnel        $v1, $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B0864u;
    {
        const bool branch_taken_0x6b0864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x6b0864) {
            ctx->pc = 0x6B0868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B0864u;
            // 0x6b0868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B0850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0850;
        }
    }
    ctx->pc = 0x6B086Cu;
    // 0x6b086c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B086Cu;
    {
        const bool branch_taken_0x6b086c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B086Cu;
        // 0x6b0870: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b086c) {
            ctx->pc = 0x6B088Cu;
            goto label_6b088c;
        }
    }
    ctx->pc = 0x6B0874u;
label_6b0874:
    // 0x6b0874: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0878: 0x3c090087  lui         $t1, 0x87
    ctx->pc = 0x6b0878u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)135 << 16));
    // 0x6b087c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x6b087cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b0880: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b0880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0884: 0x906823f0  lbu         $t0, 0x23F0($v1)
    ctx->pc = 0x6b0884u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9200)));
label_6b0888:
    // 0x6b0888: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x6b0888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_6b088c:
    // 0x6b088c: 0x2523c368  addiu       $v1, $t1, -0x3C98
    ctx->pc = 0x6b088cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294951784));
    // 0x6b0890: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x6b0890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b0894: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6b0894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6b0898: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b0898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b089c: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x6b089cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x6b08a0: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6B08A0u;
    {
        const bool branch_taken_0x6b08a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6B08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B08A0u;
        // 0x6b08a4: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b08a0) {
            ctx->pc = 0x6B08F0u;
            goto label_6b08f0;
        }
    }
    ctx->pc = 0x6B08A8u;
    // 0x6b08a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B08A8u;
    {
        const bool branch_taken_0x6b08a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B08A8u;
        // 0x6b08ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b08a8) {
            ctx->pc = 0x6B08C0u;
            goto label_6b08c0;
        }
    }
    ctx->pc = 0x6B08B0u;
    // 0x6b08b0: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B08B0u;
    {
        const bool branch_taken_0x6b08b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6b08b0) {
            ctx->pc = 0x6B08B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B08B0u;
            // 0x6b08b4: 0x90a22409  lbu         $v0, 0x2409($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9225)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B08E0u;
            goto label_6b08e0;
        }
    }
    ctx->pc = 0x6B08B8u;
    // 0x6b08b8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6B08B8u;
    {
        const bool branch_taken_0x6b08b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b08b8) {
            ctx->pc = 0x6B0900u;
            goto label_6b0900;
        }
    }
    ctx->pc = 0x6B08C0u;
label_6b08c0:
    // 0x6b08c0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6b08c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6b08c4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6B08C4u;
    {
        const bool branch_taken_0x6b08c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b08c4) {
            ctx->pc = 0x6B0900u;
            goto label_6b0900;
        }
    }
    ctx->pc = 0x6B08CCu;
    // 0x6b08cc: 0x90a22408  lbu         $v0, 0x2408($a1)
    ctx->pc = 0x6b08ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9224)));
    // 0x6b08d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b08d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b08d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b08d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b08d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B08D8u;
    {
        const bool branch_taken_0x6b08d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B08DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B08D8u;
        // 0x6b08dc: 0xa0a22408  sb          $v0, 0x2408($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 9224), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b08d8) {
            ctx->pc = 0x6B0900u;
            goto label_6b0900;
        }
    }
    ctx->pc = 0x6B08E0u;
label_6b08e0:
    // 0x6b08e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b08e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b08e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b08e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b08e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B08E8u;
    {
        const bool branch_taken_0x6b08e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B08ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B08E8u;
        // 0x6b08ec: 0xa0a22409  sb          $v0, 0x2409($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 9225), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b08e8) {
            ctx->pc = 0x6B0900u;
            goto label_6b0900;
        }
    }
    ctx->pc = 0x6B08F0u;
label_6b08f0:
    // 0x6b08f0: 0x90a2240a  lbu         $v0, 0x240A($a1)
    ctx->pc = 0x6b08f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9226)));
    // 0x6b08f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b08f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b08f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b08f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b08fc: 0xa0a2240a  sb          $v0, 0x240A($a1)
    ctx->pc = 0x6b08fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9226), (uint8_t)GPR_U32(ctx, 2));
label_6b0900:
    // 0x6b0900: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B0900u;
    {
        const bool branch_taken_0x6b0900 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0900u;
        // 0x6b0904: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0900) {
            ctx->pc = 0x6B0928u;
            goto label_6b0928;
        }
    }
    ctx->pc = 0x6B0908u;
    // 0x6b0908: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6b0908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6b090c: 0xa2080  sll         $a0, $t2, 2
    ctx->pc = 0x6b090cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6b0910: 0x244241f0  addiu       $v0, $v0, 0x41F0
    ctx->pc = 0x6b0910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16880));
    // 0x6b0914: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b0914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b0918: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b0918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b091c: 0x24724210  addiu       $s2, $v1, 0x4210
    ctx->pc = 0x6b091cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16912));
    // 0x6b0920: 0xa0480002  sb          $t0, 0x2($v0)
    ctx->pc = 0x6b0920u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x6b0924: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6b0924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6b0928:
    // 0x6b0928: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B0928u;
    SET_GPR_U32(ctx, 31, 0x6B0930u);
    ctx->pc = 0x6B092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0928u;
    // 0x6b092c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B0928u, 0x6B0930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0930u;
label_6b0930:
    // 0x6b0930: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0934: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b0934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0938: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B0938u;
    SET_GPR_U32(ctx, 31, 0x6B0940u);
    ctx->pc = 0x6B093Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0938u;
    // 0x6b093c: 0x2484240c  addiu       $a0, $a0, 0x240C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B0938u, 0x6B0940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0940u;
label_6b0940:
    // 0x6b0940: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b0940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0944: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b0944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0948: 0x90622407  lbu         $v0, 0x2407($v1)
    ctx->pc = 0x6b0948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9223)));
    // 0x6b094c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b094cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b0950: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B0950u;
    {
        const bool branch_taken_0x6b0950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0950u;
        // 0x6b0954: 0xa0622407  sb          $v0, 0x2407($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9223), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0950) {
            ctx->pc = 0x6B0970u;
            goto label_6b0970;
        }
    }
    ctx->pc = 0x6B0958u;
label_6b0958:
    // 0x6b0958: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x6b0958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b095c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x6b095cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b0960: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6b0960u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b0964: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6b0964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6b0968: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6b0968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b096c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6b096cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_6b0970:
    // 0x6b0970: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b0970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0974: 0x90622407  lbu         $v0, 0x2407($v1)
    ctx->pc = 0x6b0974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9223)));
    // 0x6b0978: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6b0978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b097c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B097Cu;
    {
        const bool branch_taken_0x6b097c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B097Cu;
        // 0x6b0980: 0x246223f0  addiu       $v0, $v1, 0x23F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 9200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b097c) {
            ctx->pc = 0x6B0958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0958;
        }
    }
    ctx->pc = 0x6B0984u;
    // 0x6b0984: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6b0984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0988: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b0988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b098c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b098cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b0990: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b0990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0998: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0998u;
        // 0x6b099c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B09A0u;
}
