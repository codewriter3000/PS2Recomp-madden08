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

// Function: FUN_003e07b0
// Address: 0x3e07b0 - 0x3e0938
void FUN_003e07b0_0x3e07b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e07b0_0x3e07b0");
#endif

    switch (ctx->pc) {
        case 0x3e0808u: goto label_3e0808;
        case 0x3e0820u: goto label_3e0820;
        case 0x3e0860u: goto label_3e0860;
        case 0x3e08a0u: goto label_3e08a0;
        default: break;
    }

    ctx->pc = 0x3e07b0u;

label_3e07b0:
    // 0x3e07b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e07b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e07b4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3e07b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3e07b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e07b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e07bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e07bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e07c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e07c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e07c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e07c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e07c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e07c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e07cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e07ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e07d0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3e07d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e07d4: 0x8c62dfe4  lw          $v0, -0x201C($v1)
    ctx->pc = 0x3e07d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88DFE4u));
    // 0x3e07d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e07d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e07dc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E07DCu;
    {
        const bool branch_taken_0x3e07dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E07DCu;
        // 0x3e07e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e07dc) {
            ctx->pc = 0x3E0808u;
            goto label_3e0808;
        }
    }
    ctx->pc = 0x3E07E4u;
    // 0x3e07e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e07e8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x3e07e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x3e07ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e07ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e07f0: 0xac62dfe4  sw          $v0, -0x201C($v1)
    ctx->pc = 0x3e07f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294959076), GPR_U32(ctx, 2));
    // 0x3e07f4: 0x24844aa0  addiu       $a0, $a0, 0x4AA0
    ctx->pc = 0x3e07f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19104));
    // 0x3e07f8: 0x24a50ff0  addiu       $a1, $a1, 0xFF0
    ctx->pc = 0x3e07f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4080));
    // 0x3e07fc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3e07fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e0800: 0xc0f81ec  jal         func_3E07B0
    ctx->pc = 0x3E0800u;
    SET_GPR_U32(ctx, 31, 0x3E0808u);
    ctx->pc = 0x3E0804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0800u;
    // 0x3e0804: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E07B0u;
    goto label_3e07b0;
    ctx->pc = 0x3E0808u;
label_3e0808:
    // 0x3e0808: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E0808u;
    {
        const bool branch_taken_0x3e0808 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x3E080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0808u;
        // 0x3e080c: 0x240900ff  addiu       $t1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0808) {
            ctx->pc = 0x3E0818u;
            goto label_3e0818;
        }
    }
    ctx->pc = 0x3E0810u;
    // 0x3e0810: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E0810u;
    {
        const bool branch_taken_0x3e0810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0810u;
        // 0x3e0814: 0x129023  negu        $s2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0810) {
            ctx->pc = 0x3E0844u;
            goto label_3e0844;
        }
    }
    ctx->pc = 0x3E0818u;
label_3e0818:
    // 0x3e0818: 0x262200ff  addiu       $v0, $s1, 0xFF
    ctx->pc = 0x3e0818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 255));
    // 0x3e081c: 0x0  nop
    ctx->pc = 0x3e081cu;
    // NOP
label_3e0820:
    // 0x3e0820: 0xa0490000  sb          $t1, 0x0($v0)
    ctx->pc = 0x3e0820u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x3e0824: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x3e0824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x3e0828: 0x0  nop
    ctx->pc = 0x3e0828u;
    // NOP
    // 0x3e082c: 0x0  nop
    ctx->pc = 0x3e082cu;
    // NOP
    // 0x3e0830: 0x0  nop
    ctx->pc = 0x3e0830u;
    // NOP
    // 0x3e0834: 0x521fffa  bgez        $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3E0834u;
    {
        const bool branch_taken_0x3e0834 = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x3E0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0834u;
        // 0x3e0838: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0834) {
            ctx->pc = 0x3E0820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0820;
        }
    }
    ctx->pc = 0x3E083Cu;
    // 0x3e083c: 0xa2200100  sb          $zero, 0x100($s1)
    ctx->pc = 0x3e083cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 256), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0840: 0xae200104  sw          $zero, 0x104($s1)
    ctx->pc = 0x3e0840u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 0));
label_3e0844:
    // 0x3e0844: 0x601000d  bgez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x3E0844u;
    {
        const bool branch_taken_0x3e0844 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x3e0844) {
            ctx->pc = 0x3E087Cu;
            goto label_3e087c;
        }
    }
    ctx->pc = 0x3E084Cu;
    // 0x3e084c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x3e084cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3e0850: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E0850u;
    {
        const bool branch_taken_0x3e0850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0850u;
        // 0x3e0854: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0850) {
            ctx->pc = 0x3E087Cu;
            goto label_3e087c;
        }
    }
    ctx->pc = 0x3E0858u;
    // 0x3e0858: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3e0858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3e085c: 0x0  nop
    ctx->pc = 0x3e085cu;
    // NOP
label_3e0860:
    // 0x3e0860: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x3e0860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e0864: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3e0864u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3e0868: 0x0  nop
    ctx->pc = 0x3e0868u;
    // NOP
    // 0x3e086c: 0x0  nop
    ctx->pc = 0x3e086cu;
    // NOP
    // 0x3e0870: 0x0  nop
    ctx->pc = 0x3e0870u;
    // NOP
    // 0x3e0874: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3E0874u;
    {
        const bool branch_taken_0x3e0874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0874) {
            ctx->pc = 0x3E0878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0874u;
            // 0x3e0878: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0860;
        }
    }
    ctx->pc = 0x3E087Cu;
label_3e087c:
    // 0x3e087c: 0x5a000028  blezl       $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3E087Cu;
    {
        const bool branch_taken_0x3e087c = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x3e087c) {
            ctx->pc = 0x3E0880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E087Cu;
            // 0x3e0880: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0920u;
            goto label_3e0920;
        }
    }
    ctx->pc = 0x3E0884u;
    // 0x3e0884: 0x125200  sll         $t2, $s2, 8
    ctx->pc = 0x3e0884u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x3e0888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e0888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e088c: 0x19400023  blez        $t2, . + 4 + (0x23 << 2)
    ctx->pc = 0x3E088Cu;
    {
        const bool branch_taken_0x3e088c = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x3E0890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E088Cu;
        // 0x3e0890: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e088c) {
            ctx->pc = 0x3E091Cu;
            goto label_3e091c;
        }
    }
    ctx->pc = 0x3E0894u;
    // 0x3e0894: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e0894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e0898: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x3e0898u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e089c: 0x244b0bf0  addiu       $t3, $v0, 0xBF0
    ctx->pc = 0x3e089cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 3056));
label_3e08a0:
    // 0x3e08a0: 0x130001a  div         $zero, $t1, $s0
    ctx->pc = 0x3e08a0u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e08a4: 0x520c0001  beql        $s0, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E08A4u;
    {
        const bool branch_taken_0x3e08a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x3e08a4) {
            ctx->pc = 0x3E08A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E08A4u;
            // 0x3e08a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E08ACu;
            goto label_3e08ac;
        }
    }
    ctx->pc = 0x3E08ACu;
label_3e08ac:
    // 0x3e08ac: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x3e08acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x3e08b0: 0x312600ff  andi        $a2, $t1, 0xFF
    ctx->pc = 0x3e08b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x3e08b4: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x3e08b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x3e08b8: 0x52a02  srl         $a1, $a1, 8
    ctx->pc = 0x3e08b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x3e08bc: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x3e08bcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3e08c0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3e08c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3e08c4: 0x12a402a  slt         $t0, $t1, $t2
    ctx->pc = 0x3e08c4u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x3e08c8: 0x1810  mfhi        $v1
    ctx->pc = 0x3e08c8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3e08cc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x3e08ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x3e08d0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3e08d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e08d4: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x3e08d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x3e08d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3e08d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3e08dc: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x3e08dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x3e08e0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3e08e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e08e4: 0xa32826  xor         $a1, $a1, $v1
    ctx->pc = 0x3e08e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x3e08e8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x3e08e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x3e08ec: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x3e08ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
    // 0x3e08f0: 0x52a02  srl         $a1, $a1, 8
    ctx->pc = 0x3e08f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x3e08f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3e08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3e08f8: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x3e08f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x3e08fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3e08fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3e0900: 0xa32826  xor         $a1, $a1, $v1
    ctx->pc = 0x3e0900u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x3e0904: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x3e0904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x3e0908: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3e0908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x3e090c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3e090cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e0910: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x3e0910u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e0914: 0x1500ffe2  bnez        $t0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x3E0914u;
    {
        const bool branch_taken_0x3e0914 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0914u;
        // 0x3e0918: 0xa0870000  sb          $a3, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0914) {
            ctx->pc = 0x3E08A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e08a0;
        }
    }
    ctx->pc = 0x3E091Cu;
label_3e091c:
    // 0x3e091c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e091cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e0920:
    // 0x3e0920: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e0920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e0924: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e0924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e0928: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e0928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e092c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e092cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e0930: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0930u;
        // 0x3e0934: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0938u;
}
