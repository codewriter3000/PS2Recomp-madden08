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

// Function: sub_006F9480
// Address: 0x6f9480 - 0x6f9870
void sub_006F9480_0x6f9480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F9480_0x6f9480");
#endif

    switch (ctx->pc) {
        case 0x6f94b8u: goto label_6f94b8;
        case 0x6f94d4u: goto label_6f94d4;
        case 0x6f94f0u: goto label_6f94f0;
        case 0x6f9508u: goto label_6f9508;
        case 0x6f95c8u: goto label_6f95c8;
        case 0x6f95e8u: goto label_6f95e8;
        case 0x6f9694u: goto label_6f9694;
        case 0x6f96bcu: goto label_6f96bc;
        case 0x6f9768u: goto label_6f9768;
        case 0x6f979cu: goto label_6f979c;
        case 0x6f97a4u: goto label_6f97a4;
        case 0x6f97c4u: goto label_6f97c4;
        case 0x6f97d4u: goto label_6f97d4;
        case 0x6f97e8u: goto label_6f97e8;
        case 0x6f9818u: goto label_6f9818;
        case 0x6f9840u: goto label_6f9840;
        case 0x6f9850u: goto label_6f9850;
        default: break;
    }

    ctx->pc = 0x6f9480u;

    // 0x6f9480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f9480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f9484: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9488: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f9488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f948c: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x6f948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x6f9490: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f9490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f9494: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6f9494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9498: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f9498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f949c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f949cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f94a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f94a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f94a4: 0x2452000c  addiu       $s2, $v0, 0xC
    ctx->pc = 0x6f94a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x6f94a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6f94a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6f94ac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6f94acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f94b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f94b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f94b4: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6f94b4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
label_6f94b8:
    // 0x6f94b8: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x6f94b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6f94bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f94bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f94c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f94c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f94c4: 0x26852de0  addiu       $a1, $s4, 0x2DE0
    ctx->pc = 0x6f94c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 11744));
    // 0x6f94c8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6f94c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f94cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F94CCu;
    SET_GPR_U32(ctx, 31, 0x6F94D4u);
    ctx->pc = 0x6F94D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F94CCu;
    // 0x6f94d0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F94CCu, 0x6F94D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F94D4u;
label_6f94d4:
    // 0x6f94d4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6f94d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6f94d8: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x6f94d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6f94dc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F94DCu;
    {
        const bool branch_taken_0x6f94dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F94DCu;
        // 0x6f94e0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f94dc) {
            ctx->pc = 0x6F94B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f94b8;
        }
    }
    ctx->pc = 0x6F94E4u;
    // 0x6f94e4: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x6f94e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6f94e8: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x6f94e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x6f94ec: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x6f94ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6f94f0:
    // 0x6f94f0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6f94f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f94f4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6F94F4u;
    {
        const bool branch_taken_0x6f94f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F94F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F94F4u;
        // 0x6f94f8: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f94f4) {
            ctx->pc = 0x6F9588u;
            goto label_6f9588;
        }
    }
    ctx->pc = 0x6F94FCu;
    // 0x6f94fc: 0x260d80ec  addiu       $t5, $s0, -0x7F14
    ctx->pc = 0x6f94fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934764));
    // 0x6f9500: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x6f9500u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9504: 0x25640001  addiu       $a0, $t3, 0x1
    ctx->pc = 0x6f9504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_6f9508:
    // 0x6f9508: 0xb1880  sll         $v1, $t3, 2
    ctx->pc = 0x6f9508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x6f950c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6f950cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f9510: 0x6d5021  addu        $t2, $v1, $t5
    ctx->pc = 0x6f9510u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x6f9514: 0x4d4821  addu        $t1, $v0, $t5
    ctx->pc = 0x6f9514u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x6f9518: 0x3a34021  addu        $t0, $sp, $v1
    ctx->pc = 0x6f9518u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x6f951c: 0x3a23821  addu        $a3, $sp, $v0
    ctx->pc = 0x6f951cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6f9520: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x6f9520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6f9524: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6f9524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6f9528: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x6f9528u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f952c: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x6f952cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6f9530: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6f9530u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6f9534: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F9534u;
    {
        const bool branch_taken_0x6f9534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9534u;
        // 0x6f9538: 0x16f602b  sltu        $t4, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9534) {
            ctx->pc = 0x6F9580u;
            goto label_6f9580;
        }
    }
    ctx->pc = 0x6F953Cu;
    // 0x6f953c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6f953cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6f9540: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x6f9540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6f9544: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x6f9544u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x6f9548: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x6f9548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6f954c: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x6f954cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x6f9550: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x6f9550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6f9554: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x6f9554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6f9558: 0x862026  xor         $a0, $a0, $a2
    ctx->pc = 0x6f9558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 6));
    // 0x6f955c: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x6f955cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x6f9560: 0xa32826  xor         $a1, $a1, $v1
    ctx->pc = 0x6f9560u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x6f9564: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x6f9564u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x6f9568: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6f9568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6f956c: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x6f956cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6f9570: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x6f9570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x6f9574: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x6f9574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x6f9578: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x6f9578u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x6f957c: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x6f957cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
label_6f9580:
    // 0x6f9580: 0x1580ffe1  bnez        $t4, . + 4 + (-0x1F << 2)
    ctx->pc = 0x6F9580u;
    {
        const bool branch_taken_0x6f9580 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F9584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9580u;
        // 0x6f9584: 0x25640001  addiu       $a0, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9580) {
            ctx->pc = 0x6F9508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9508;
        }
    }
    ctx->pc = 0x6F9588u;
label_6f9588:
    // 0x6f9588: 0x1c0882d  daddu       $s1, $t6, $zero
    ctx->pc = 0x6f9588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f958c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x6f958cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f9590: 0x5040ffd7  beql        $v0, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x6F9590u;
    {
        const bool branch_taken_0x6f9590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f9590) {
            ctx->pc = 0x6F9594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9590u;
            // 0x6f9594: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F94F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f94f0;
        }
    }
    ctx->pc = 0x6F9598u;
    // 0x6f9598: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f9598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f959c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f959cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f95a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f95a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f95a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f95a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f95a8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6f95a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f95ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f95acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f95b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F95B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F95B0u;
        // 0x6f95b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F95B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F95B8u;
    // 0x6f95b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f95b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f95bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f95bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f95c0: 0xc1be626  jal         func_6F9898
    ctx->pc = 0x6F95C0u;
    SET_GPR_U32(ctx, 31, 0x6F95C8u);
    ctx->pc = 0x6F9898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F9898u, 0x6F95C0u, 0x6F95C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F95C8u;
label_6f95c8:
    // 0x6f95c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f95c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f95cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F95CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F95CCu;
        // 0x6f95d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F95CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F95D4u;
    // 0x6f95d4: 0x0  nop
    ctx->pc = 0x6f95d4u;
    // NOP
    // 0x6f95d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f95d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f95dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f95dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f95e0: 0xc1be61c  jal         func_6F9870
    ctx->pc = 0x6F95E0u;
    SET_GPR_U32(ctx, 31, 0x6F95E8u);
    ctx->pc = 0x6F9870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F9870u, 0x6F95E0u, 0x6F95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F95E8u;
label_6f95e8:
    // 0x6f95e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f95e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f95ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F95ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F95F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F95ECu;
        // 0x6f95f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F95ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F95F4u;
    // 0x6f95f4: 0x0  nop
    ctx->pc = 0x6f95f4u;
    // NOP
    // 0x6f95f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F95F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F95FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F95F8u;
        // 0x6f95fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F95F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9600u;
    // 0x6f9600: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9600u;
        // 0x6f9604: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9608u;
    // 0x6f9608: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9610u;
    // 0x6f9610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f9614: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f9618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f9618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f961c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f961cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f9620: 0x2446db88  addiu       $a2, $v0, -0x2478
    ctx->pc = 0x6f9620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957960));
    // 0x6f9624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f9624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f9628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f962c: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x6f962cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f9630: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x6f9630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6f9634: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6F9634u;
    {
        const bool branch_taken_0x6f9634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9634u;
        // 0x6f9638: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9634) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F963Cu;
    // 0x6f963c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f963cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f9640: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6f9640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f9644: 0x24422e10  addiu       $v0, $v0, 0x2E10
    ctx->pc = 0x6f9644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11792));
    // 0x6f9648: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f964c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f964cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f9650: 0x800008  jr          $a0
    ctx->pc = 0x6F9650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F9658u: goto label_6f9658;
            case 0x6F9660u: goto label_6f9660;
            case 0x6F9668u: goto label_6f9668;
            case 0x6F9674u: goto label_6f9674;
            case 0x6F968Cu: goto label_6f968c;
            case 0x6F96D4u: goto label_6f96d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9650u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F9658u;
label_6f9658:
    // 0x6f9658: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6F9658u;
    {
        const bool branch_taken_0x6f9658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9658u;
        // 0x6f965c: 0x90c30004  lbu         $v1, 0x4($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9658) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F9660u;
label_6f9660:
    // 0x6f9660: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6F9660u;
    {
        const bool branch_taken_0x6f9660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9660u;
        // 0x6f9664: 0x90c30005  lbu         $v1, 0x5($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9660) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F9668u;
label_6f9668:
    // 0x6f9668: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f966c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6F966Cu;
    {
        const bool branch_taken_0x6f966c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F966Cu;
        // 0x6f9670: 0x8c4380e4  lw          $v1, -0x7F1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934756)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f966c) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F9674u;
label_6f9674:
    // 0x6f9674: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9678: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f9678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f967c: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x6f967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x6f9680: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f9680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f9684: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6F9684u;
    {
        const bool branch_taken_0x6f9684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9684u;
        // 0x6f9688: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9684) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F968Cu;
label_6f968c:
    // 0x6f968c: 0xc126888  jal         func_49A220
    ctx->pc = 0x6F968Cu;
    SET_GPR_U32(ctx, 31, 0x6F9694u);
    ctx->pc = 0x6F9690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F968Cu;
    // 0x6f9690: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6F968Cu, 0x6F9694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9694u;
label_6f9694:
    // 0x6f9694: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f9694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6f9698: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x6f9698u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f969c: 0x246380e0  addiu       $v1, $v1, -0x7F20
    ctx->pc = 0x6f969cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934752));
    // 0x6f96a0: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x6f96a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x6f96a4: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x6f96a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6f96a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6f96a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f96ac: 0x50440007  beql        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F96ACu;
    {
        const bool branch_taken_0x6f96ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6f96ac) {
            ctx->pc = 0x6F96B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F96ACu;
            // 0x6f96b0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F96CCu;
            goto label_6f96cc;
        }
    }
    ctx->pc = 0x6F96B4u;
    // 0x6f96b4: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6F96B4u;
    SET_GPR_U32(ctx, 31, 0x6F96BCu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6F96B4u, 0x6F96BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F96BCu;
label_6f96bc:
    // 0x6f96bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6f96bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f96c0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F96C0u;
    {
        const bool branch_taken_0x6f96c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F96C0u;
        // 0x6f96c4: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f96c0) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F96C8u;
    // 0x6f96c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6f96c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f96cc:
    // 0x6f96cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F96CCu;
    {
        const bool branch_taken_0x6f96cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F96CCu;
        // 0x6f96d0: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f96cc) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F96D4u;
label_6f96d4:
    // 0x6f96d4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f96d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f96d8: 0x8c4380e8  lw          $v1, -0x7F18($v0)
    ctx->pc = 0x6f96d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9380E8u));
label_6f96dc:
    // 0x6f96dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f96dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f96e0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f96e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f96e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f96e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f96e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f96e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f96ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F96ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F96F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F96ECu;
        // 0x6f96f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F96ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F96F4u;
    // 0x6f96f4: 0x0  nop
    ctx->pc = 0x6f96f4u;
    // NOP
    // 0x6f96f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f96f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f96fc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f9700: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f9700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f9704: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f9704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f9708: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f9708u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f970c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f970cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f9710: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6f9710u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f9714: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f9714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f9718: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f9718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f971c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f971cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f9720: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f9720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9724: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f9724u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f9728: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f9728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f972c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f972cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f9730: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f9730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f9734: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f9734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f9738: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f9738u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f973c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f973cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f9740: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f9740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f9744: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f9744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f9748: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f9748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f974c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f974cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f9750: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f9750u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f9754: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f9754u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f9758: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f9758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f975c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f975cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9760: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F9760u;
    SET_GPR_U32(ctx, 31, 0x6F9768u);
    ctx->pc = 0x6F9764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9760u;
    // 0x6f9764: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F9760u, 0x6F9768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9768u;
label_6f9768:
    // 0x6f9768: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x6f9768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f976c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6F976Cu;
    {
        const bool branch_taken_0x6f976c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F976Cu;
        // 0x6f9770: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f976c) {
            ctx->pc = 0x6F9840u;
            goto label_6f9840;
        }
    }
    ctx->pc = 0x6F9774u;
    // 0x6f9774: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f9774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f9778: 0x24422eb0  addiu       $v0, $v0, 0x2EB0
    ctx->pc = 0x6f9778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11952));
    // 0x6f977c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f977cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f9780: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f9784: 0x800008  jr          $a0
    ctx->pc = 0x6F9784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F978Cu: goto label_6f978c;
            case 0x6F97F0u: goto label_6f97f0;
            case 0x6F9820u: goto label_6f9820;
            case 0x6F9840u: goto label_6f9840;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9784u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F978Cu;
label_6f978c:
    // 0x6f978c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f978cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9790: 0x8c4480e0  lw          $a0, -0x7F20($v0)
    ctx->pc = 0x6f9790u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9380E0u));
    // 0x6f9794: 0xc19474c  jal         func_651D30
    ctx->pc = 0x6F9794u;
    SET_GPR_U32(ctx, 31, 0x6F979Cu);
    ctx->pc = 0x6F9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9794u;
    // 0x6f9798: 0x245180e0  addiu       $s1, $v0, -0x7F20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x6F9794u, 0x6F979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F979Cu;
label_6f979c:
    // 0x6f979c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x6F979Cu;
    SET_GPR_U32(ctx, 31, 0x6F97A4u);
    ctx->pc = 0x6F97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F979Cu;
    // 0x6f97a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x6F979Cu, 0x6F97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97A4u;
label_6f97a4:
    // 0x6f97a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F97A4u;
    {
        const bool branch_taken_0x6f97a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F97A4u;
        // 0x6f97a8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f97a4) {
            ctx->pc = 0x6F97CCu;
            goto label_6f97cc;
        }
    }
    ctx->pc = 0x6F97ACu;
    // 0x6f97ac: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x6f97acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6f97b0: 0x24a52e28  addiu       $a1, $a1, 0x2E28
    ctx->pc = 0x6f97b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11816));
    // 0x6f97b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f97b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f97b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F97BCu;
    SET_GPR_U32(ctx, 31, 0x6F97C4u);
    ctx->pc = 0x6F97C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F97BCu;
    // 0x6f97c0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F97BCu, 0x6F97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97C4u;
label_6f97c4:
    // 0x6f97c4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6F97C4u;
    {
        const bool branch_taken_0x6f97c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F97C4u;
        // 0x6f97c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f97c4) {
            ctx->pc = 0x6F9844u;
            goto label_6f9844;
        }
    }
    ctx->pc = 0x6F97CCu;
label_6f97cc:
    // 0x6f97cc: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x6F97CCu;
    SET_GPR_U32(ctx, 31, 0x6F97D4u);
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x6F97CCu, 0x6F97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97D4u;
label_6f97d4:
    // 0x6f97d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f97d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97d8: 0x2e070001  sltiu       $a3, $s0, 0x1
    ctx->pc = 0x6f97d8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f97dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6f97dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97e0: 0xc19df94  jal         func_677E50
    ctx->pc = 0x6F97E0u;
    SET_GPR_U32(ctx, 31, 0x6F97E8u);
    ctx->pc = 0x6F97E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F97E0u;
    // 0x6f97e4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677E50u, 0x6F97E0u, 0x6F97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97E8u;
label_6f97e8:
    // 0x6f97e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6F97E8u;
    {
        const bool branch_taken_0x6f97e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F97E8u;
        // 0x6f97ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f97e8) {
            ctx->pc = 0x6F9844u;
            goto label_6f9844;
        }
    }
    ctx->pc = 0x6F97F0u;
label_6f97f0:
    // 0x6f97f0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f97f4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f97f8: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x6f97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x6f97fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f97fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f9800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f9800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f9804: 0x24a52e70  addiu       $a1, $a1, 0x2E70
    ctx->pc = 0x6f9804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11888));
    // 0x6f9808: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x6f9808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6f980c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F9810u;
    SET_GPR_U32(ctx, 31, 0x6F9818u);
    ctx->pc = 0x6F9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9810u;
    // 0x6f9814: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F9810u, 0x6F9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9818u;
label_6f9818:
    // 0x6f9818: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F9818u;
    {
        const bool branch_taken_0x6f9818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9818u;
        // 0x6f981c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9818) {
            ctx->pc = 0x6F9844u;
            goto label_6f9844;
        }
    }
    ctx->pc = 0x6F9820u;
label_6f9820:
    // 0x6f9820: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9824: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f9824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f9828: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x6f9828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x6f982c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6f982cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9830: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f9830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f9834: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6f9834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6f9838: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x6F9838u;
    SET_GPR_U32(ctx, 31, 0x6F9840u);
    ctx->pc = 0x6F983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9838u;
    // 0x6f983c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x6F9838u, 0x6F9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9840u;
label_6f9840:
    // 0x6f9840: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f9840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f9844:
    // 0x6f9844: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f9844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9848: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F9848u;
    SET_GPR_U32(ctx, 31, 0x6F9850u);
    ctx->pc = 0x6F984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9848u;
    // 0x6f984c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F9848u, 0x6F9850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9850u;
label_6f9850:
    // 0x6f9850: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f9850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f9854: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f9854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f9858: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f9858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f985c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f985cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f9860: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f9860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f9864: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9864u;
        // 0x6f9868: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F986Cu;
    // 0x6f986c: 0x0  nop
    ctx->pc = 0x6f986cu;
    // NOP
}
