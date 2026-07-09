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

// Function: FUN_004a8530
// Address: 0x4a8530 - 0x4a86a8
void FUN_004a8530_0x4a8530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a8530_0x4a8530");
#endif

    switch (ctx->pc) {
        case 0x4a8588u: goto label_4a8588;
        case 0x4a8590u: goto label_4a8590;
        case 0x4a85ccu: goto label_4a85cc;
        case 0x4a85f0u: goto label_4a85f0;
        case 0x4a8610u: goto label_4a8610;
        case 0x4a864cu: goto label_4a864c;
        case 0x4a8670u: goto label_4a8670;
        default: break;
    }

    ctx->pc = 0x4a8530u;

    // 0x4a8530: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4a8530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4a8534: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4a8534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4a8538: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4a8538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4a853c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a853cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8540: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4a8540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4a8544: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4a8544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8548: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4a8548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4a854c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4a854cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8550: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4a8550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4a8554: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4a8554u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8558: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4a8558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4a855c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4a855cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8560: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4a8560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4a8564: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4a8564u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8568: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4a8568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4a856c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4a856cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4a8570: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A8570u;
    {
        const bool branch_taken_0x4a8570 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8570u;
        // 0x4a8574: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8570) {
            ctx->pc = 0x4A85BCu;
            goto label_4a85bc;
        }
    }
    ctx->pc = 0x4A8578u;
    // 0x4a8578: 0x3417e000  ori         $s7, $zero, 0xE000
    ctx->pc = 0x4a8578u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    // 0x4a857c: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x4a857cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8580: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x4a8580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8584: 0x0  nop
    ctx->pc = 0x4a8584u;
    // NOP
label_4a8588:
    // 0x4a8588: 0xc12a122  jal         func_4A8488
    ctx->pc = 0x4A8588u;
    SET_GPR_U32(ctx, 31, 0x4A8590u);
    ctx->pc = 0x4A858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8588u;
    // 0x4a858c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8488u, 0x4A8588u, 0x4A8590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8590u;
label_4a8590:
    // 0x4a8590: 0x8443002e  lh          $v1, 0x2E($v0)
    ctx->pc = 0x4a8590u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x4a8594: 0x3063e000  andi        $v1, $v1, 0xE000
    ctx->pc = 0x4a8594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)57344);
    // 0x4a8598: 0x50770005  beql        $v1, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8598u;
    {
        const bool branch_taken_0x4a8598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        if (branch_taken_0x4a8598) {
            ctx->pc = 0x4A859Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8598u;
            // 0x4a859c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A85B0u;
            goto label_4a85b0;
        }
    }
    ctx->pc = 0x4A85A0u;
    // 0x4a85a0: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x4a85a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x4a85a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4a85a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a85a8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x4a85a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4a85ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4a85acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4a85b0:
    // 0x4a85b0: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x4a85b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x4a85b4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4A85B4u;
    {
        const bool branch_taken_0x4a85b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A85B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A85B4u;
        // 0x4a85b8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a85b4) {
            ctx->pc = 0x4A8588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8588;
        }
    }
    ctx->pc = 0x4A85BCu;
label_4a85bc:
    // 0x4a85bc: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A85BCu;
    {
        const bool branch_taken_0x4a85bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A85BCu;
        // 0x4a85c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a85bc) {
            ctx->pc = 0x4A85DCu;
            goto label_4a85dc;
        }
    }
    ctx->pc = 0x4A85C4u;
    // 0x4a85c4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4A85C4u;
    SET_GPR_U32(ctx, 31, 0x4A85CCu);
    ctx->pc = 0x4A85C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A85C4u;
    // 0x4a85c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4A85C4u, 0x4A85CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A85CCu;
label_4a85cc:
    // 0x4a85cc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4a85ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a85d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4a85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4a85d4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4a85d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4a85d8: 0x8c750000  lw          $s5, 0x0($v1)
    ctx->pc = 0x4a85d8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4a85dc:
    // 0x4a85dc: 0x16c00026  bnez        $s6, . + 4 + (0x26 << 2)
    ctx->pc = 0x4A85DCu;
    {
        const bool branch_taken_0x4a85dc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A85DCu;
        // 0x4a85e0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a85dc) {
            ctx->pc = 0x4A8678u;
            goto label_4a8678;
        }
    }
    ctx->pc = 0x4A85E4u;
    // 0x4a85e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a85e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a85e8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4A85E8u;
    SET_GPR_U32(ctx, 31, 0x4A85F0u);
    ctx->pc = 0x4A85ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A85E8u;
    // 0x4a85ec: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4A85E8u, 0x4A85F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A85F0u;
label_4a85f0:
    // 0x4a85f0: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x4a85f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x4a85f4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A85F4u;
    {
        const bool branch_taken_0x4a85f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A85F4u;
        // 0x4a85f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a85f4) {
            ctx->pc = 0x4A865Cu;
            goto label_4a865c;
        }
    }
    ctx->pc = 0x4A85FCu;
    // 0x4a85fc: 0x2d4102b  sltu        $v0, $s6, $s4
    ctx->pc = 0x4a85fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x4a8600: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A8600u;
    {
        const bool branch_taken_0x4a8600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8600u;
        // 0x4a8604: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8600) {
            ctx->pc = 0x4A863Cu;
            goto label_4a863c;
        }
    }
    ctx->pc = 0x4A8608u;
    // 0x4a8608: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4a8608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a860c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a860cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4a8610:
    // 0x4a8610: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4a8610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4a8614: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x4a8614u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4a8618: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8618u;
    {
        const bool branch_taken_0x4a8618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8618) {
            ctx->pc = 0x4A861Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8618u;
            // 0x4a861c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A8630u;
            goto label_4a8630;
        }
    }
    ctx->pc = 0x4A8620u;
    // 0x4a8620: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x4a8620u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x4a8624: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4a8624u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a8628: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x4a8628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x4a862c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4a862cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4a8630:
    // 0x4a8630: 0xd4102b  sltu        $v0, $a2, $s4
    ctx->pc = 0x4a8630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x4a8634: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4A8634u;
    {
        const bool branch_taken_0x4a8634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8634u;
        // 0x4a8638: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8634) {
            ctx->pc = 0x4A8610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8610;
        }
    }
    ctx->pc = 0x4A863Cu;
label_4a863c:
    // 0x4a863c: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A863Cu;
    {
        const bool branch_taken_0x4a863c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A863Cu;
        // 0x4a8640: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a863c) {
            ctx->pc = 0x4A865Cu;
            goto label_4a865c;
        }
    }
    ctx->pc = 0x4A8644u;
    // 0x4a8644: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4A8644u;
    SET_GPR_U32(ctx, 31, 0x4A864Cu);
    ctx->pc = 0x4A8648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8644u;
    // 0x4a8648: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4A8644u, 0x4A864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A864Cu;
label_4a864c:
    // 0x4a864c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4a864cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a8650: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4a8650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4a8654: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4a8654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4a8658: 0x8c750000  lw          $s5, 0x0($v1)
    ctx->pc = 0x4a8658u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4a865c:
    // 0x4a865c: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A865Cu;
    {
        const bool branch_taken_0x4a865c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A865Cu;
        // 0x4a8660: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a865c) {
            ctx->pc = 0x4A8678u;
            goto label_4a8678;
        }
    }
    ctx->pc = 0x4A8664u;
    // 0x4a8664: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4a8664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8668: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4A8668u;
    SET_GPR_U32(ctx, 31, 0x4A8670u);
    ctx->pc = 0x4A866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8668u;
    // 0x4a866c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4A8668u, 0x4A8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8670u;
label_4a8670:
    // 0x4a8670: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4a8670u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8674: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4a8674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4a8678:
    // 0x4a8678: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4a8678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4a867c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4a867cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4a8680: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4a8680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4a8684: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4a8684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a8688: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4a8688u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a868c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4a868cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a8690: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4a8690u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a8694: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4a8694u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a8698: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4a8698u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a869c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4a869cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a86a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A86A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A86A0u;
        // 0x4a86a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A86A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A86A8u;
}
