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

// Function: sub_001EA710
// Address: 0x1ea710 - 0x1ea890
void sub_001EA710_0x1ea710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA710_0x1ea710");
#endif

    switch (ctx->pc) {
        case 0x1ea74cu: goto label_1ea74c;
        case 0x1ea794u: goto label_1ea794;
        case 0x1ea7a8u: goto label_1ea7a8;
        case 0x1ea7c4u: goto label_1ea7c4;
        case 0x1ea7e4u: goto label_1ea7e4;
        case 0x1ea850u: goto label_1ea850;
        case 0x1ea868u: goto label_1ea868;
        default: break;
    }

    ctx->pc = 0x1ea710u;

    // 0x1ea710: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ea710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ea714: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1ea714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1ea718: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1ea718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1ea71c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ea71cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea720: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ea720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ea724: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ea724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea728: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ea728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea72c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1ea72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1ea730: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1ea730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1ea734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ea734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea738: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ea738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ea73c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ea73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea740: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ea740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ea744: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EA744u;
    SET_GPR_U32(ctx, 31, 0x1EA74Cu);
    ctx->pc = 0x1EA748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA744u;
    // 0x1ea748: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EA744u, 0x1EA74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA74Cu;
label_1ea74c:
    // 0x1ea74c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ea74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ea750: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ea750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ea754: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ea758: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ea758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ea75c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ea75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ea760: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ea760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ea764: 0x12400040  beqz        $s2, . + 4 + (0x40 << 2)
    ctx->pc = 0x1EA764u;
    {
        const bool branch_taken_0x1ea764 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA764u;
        // 0x1ea768: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea764) {
            ctx->pc = 0x1EA868u;
            goto label_1ea868;
        }
    }
    ctx->pc = 0x1EA76Cu;
    // 0x1ea76c: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1EA76Cu;
    {
        const bool branch_taken_0x1ea76c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA76Cu;
        // 0x1ea770: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea76c) {
            ctx->pc = 0x1EA868u;
            goto label_1ea868;
        }
    }
    ctx->pc = 0x1EA774u;
    // 0x1ea774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea778: 0x24a5cd68  addiu       $a1, $a1, -0x3298
    ctx->pc = 0x1ea778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954344));
    // 0x1ea77c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ea77cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea780: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ea780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea784: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1ea784u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea788: 0x24090032  addiu       $t1, $zero, 0x32
    ctx->pc = 0x1ea788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1ea78c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA78Cu;
    SET_GPR_U32(ctx, 31, 0x1EA794u);
    ctx->pc = 0x1EA790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA78Cu;
    // 0x1ea790: 0x240a007d  addiu       $t2, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA78Cu, 0x1EA794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA794u;
label_1ea794:
    // 0x1ea794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea798: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EA798u;
    {
        const bool branch_taken_0x1ea798 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA798u;
        // 0x1ea79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea798) {
            ctx->pc = 0x1EA80Cu;
            goto label_1ea80c;
        }
    }
    ctx->pc = 0x1EA7A0u;
    // 0x1ea7a0: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1ea7a0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1ea7a4: 0x0  nop
    ctx->pc = 0x1ea7a4u;
    // NOP
label_1ea7a8:
    // 0x1ea7a8: 0x2685cdd8  addiu       $a1, $s4, -0x3228
    ctx->pc = 0x1ea7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954456));
    // 0x1ea7ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ea7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7b0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1ea7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea7b4: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1ea7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ea7b8: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x1ea7b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ea7bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA7BCu;
    SET_GPR_U32(ctx, 31, 0x1EA7C4u);
    ctx->pc = 0x1EA7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA7BCu;
    // 0x1ea7c0: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA7BCu, 0x1EA7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7C4u;
label_1ea7c4:
    // 0x1ea7c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7c8: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EA7C8u;
    {
        const bool branch_taken_0x1ea7c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA7C8u;
        // 0x1ea7cc: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea7c8) {
            ctx->pc = 0x1EA80Cu;
            goto label_1ea80c;
        }
    }
    ctx->pc = 0x1EA7D0u;
    // 0x1ea7d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ea7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7d4: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1ea7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ea7d8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1ea7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea7dc: 0xc07a93e  jal         func_1EA4F8
    ctx->pc = 0x1EA7DCu;
    SET_GPR_U32(ctx, 31, 0x1EA7E4u);
    ctx->pc = 0x1EA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA7DCu;
    // 0x1ea7e0: 0x8fa8001c  lw          $t0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA4F8u, 0x1EA7DCu, 0x1EA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7E4u;
label_1ea7e4:
    // 0x1ea7e4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA7E4u;
    {
        const bool branch_taken_0x1ea7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea7e4) {
            ctx->pc = 0x1EA7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EA7E4u;
            // 0x1ea7e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA7FCu;
            goto label_1ea7fc;
        }
    }
    ctx->pc = 0x1EA7ECu;
    // 0x1ea7ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ea7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ea7f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ea7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ea7f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA7F4u;
    {
        const bool branch_taken_0x1ea7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA7F4u;
        // 0x1ea7f8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea7f4) {
            ctx->pc = 0x1EA804u;
            goto label_1ea804;
        }
    }
    ctx->pc = 0x1EA7FCu;
label_1ea7fc:
    // 0x1ea7fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ea7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ea800: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ea800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1ea804:
    // 0x1ea804: 0x1200ffe8  beqz        $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1EA804u;
    {
        const bool branch_taken_0x1ea804 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA804u;
        // 0x1ea808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea804) {
            ctx->pc = 0x1EA7A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ea7a8;
        }
    }
    ctx->pc = 0x1EA80Cu;
label_1ea80c:
    // 0x1ea80c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA80Cu;
    {
        const bool branch_taken_0x1ea80c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA80Cu;
        // 0x1ea810: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea80c) {
            ctx->pc = 0x1EA830u;
            goto label_1ea830;
        }
    }
    ctx->pc = 0x1EA814u;
    // 0x1ea814: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ea814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ea818: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA818u;
    {
        const bool branch_taken_0x1ea818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA818u;
        // 0x1ea81c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea818) {
            ctx->pc = 0x1EA830u;
            goto label_1ea830;
        }
    }
    ctx->pc = 0x1EA820u;
    // 0x1ea820: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA820u;
    {
        const bool branch_taken_0x1ea820 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA820u;
        // 0x1ea824: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea820) {
            ctx->pc = 0x1EA830u;
            goto label_1ea830;
        }
    }
    ctx->pc = 0x1EA828u;
    // 0x1ea828: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA828u;
    {
        const bool branch_taken_0x1ea828 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA828u;
        // 0x1ea82c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea828) {
            ctx->pc = 0x1EA838u;
            goto label_1ea838;
        }
    }
    ctx->pc = 0x1EA830u;
label_1ea830:
    // 0x1ea830: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ea830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ea838:
    // 0x1ea838: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA838u;
    {
        const bool branch_taken_0x1ea838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EA83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA838u;
        // 0x1ea83c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea838) {
            ctx->pc = 0x1EA858u;
            goto label_1ea858;
        }
    }
    ctx->pc = 0x1EA840u;
    // 0x1ea840: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EA840u;
    {
        const bool branch_taken_0x1ea840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA840u;
        // 0x1ea844: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea840) {
            ctx->pc = 0x1EA868u;
            goto label_1ea868;
        }
    }
    ctx->pc = 0x1EA848u;
    // 0x1ea848: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EA848u;
    SET_GPR_U32(ctx, 31, 0x1EA850u);
    ctx->pc = 0x1EA84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA848u;
    // 0x1ea84c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EA848u, 0x1EA850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA850u;
label_1ea850:
    // 0x1ea850: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA850u;
    {
        const bool branch_taken_0x1ea850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA850u;
        // 0x1ea854: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea850) {
            ctx->pc = 0x1EA868u;
            goto label_1ea868;
        }
    }
    ctx->pc = 0x1EA858u;
label_1ea858:
    // 0x1ea858: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA858u;
    {
        const bool branch_taken_0x1ea858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA858u;
        // 0x1ea85c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea858) {
            ctx->pc = 0x1EA86Cu;
            goto label_1ea86c;
        }
    }
    ctx->pc = 0x1EA860u;
    // 0x1ea860: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EA860u;
    SET_GPR_U32(ctx, 31, 0x1EA868u);
    ctx->pc = 0x1EA864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA860u;
    // 0x1ea864: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EA860u, 0x1EA868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA868u;
label_1ea868:
    // 0x1ea868: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ea868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ea86c:
    // 0x1ea86c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1ea86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ea870: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1ea870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ea874: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1ea874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ea878: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ea878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ea87c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1ea87cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea880: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ea880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea884: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA884u;
        // 0x1ea888: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA88Cu;
    // 0x1ea88c: 0x0  nop
    ctx->pc = 0x1ea88cu;
    // NOP
}
