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

// Function: FUN_0043b838
// Address: 0x43b838 - 0x43ba78
void FUN_0043b838_0x43b838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043b838_0x43b838");
#endif

    switch (ctx->pc) {
        case 0x43b8b4u: goto label_43b8b4;
        case 0x43b8c4u: goto label_43b8c4;
        case 0x43b8ccu: goto label_43b8cc;
        case 0x43b8d8u: goto label_43b8d8;
        case 0x43b8f0u: goto label_43b8f0;
        case 0x43b900u: goto label_43b900;
        case 0x43b910u: goto label_43b910;
        case 0x43b924u: goto label_43b924;
        case 0x43b944u: goto label_43b944;
        case 0x43b954u: goto label_43b954;
        case 0x43b964u: goto label_43b964;
        case 0x43b96cu: goto label_43b96c;
        case 0x43b974u: goto label_43b974;
        case 0x43b97cu: goto label_43b97c;
        case 0x43b990u: goto label_43b990;
        case 0x43b9acu: goto label_43b9ac;
        case 0x43b9ccu: goto label_43b9cc;
        case 0x43ba3cu: goto label_43ba3c;
        case 0x43ba50u: goto label_43ba50;
        default: break;
    }

    ctx->pc = 0x43b838u;

    // 0x43b838: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x43b838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x43b83c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b840: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x43b840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x43b844: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43b844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43b848: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x43b848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x43b84c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x43b84cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b850: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x43b850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x43b854: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x43b854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x43b858: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x43B858u;
    {
        const bool branch_taken_0x43b858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B858u;
        // 0x43b85c: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b858) {
            ctx->pc = 0x43B8ACu;
            goto label_43b8ac;
        }
    }
    ctx->pc = 0x43B860u;
    // 0x43b860: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43b860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43b864: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43B864u;
    {
        const bool branch_taken_0x43b864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43b864) {
            ctx->pc = 0x43B884u;
            goto label_43b884;
        }
    }
    ctx->pc = 0x43B86Cu;
    // 0x43b86c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b870: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43b870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43b874: 0x10820078  beq         $a0, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x43B874u;
    {
        const bool branch_taken_0x43b874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B874u;
        // 0x43b878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b874) {
            ctx->pc = 0x43BA58u;
            goto label_43ba58;
        }
    }
    ctx->pc = 0x43B87Cu;
    // 0x43b87c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x43B87Cu;
    {
        const bool branch_taken_0x43b87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B87Cu;
        // 0x43b880: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b87c) {
            ctx->pc = 0x43BA60u;
            goto label_43ba60;
        }
    }
    ctx->pc = 0x43B884u;
label_43b884:
    // 0x43b884: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b888: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43b888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43b88c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x43B88Cu;
    {
        const bool branch_taken_0x43b88c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x43b88c) {
            ctx->pc = 0x43B8BCu;
            goto label_43b8bc;
        }
    }
    ctx->pc = 0x43B894u;
    // 0x43b894: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b898: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x43b898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x43b89c: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x43B89Cu;
    {
        const bool branch_taken_0x43b89c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B89Cu;
        // 0x43b8a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b89c) {
            ctx->pc = 0x43B94Cu;
            goto label_43b94c;
        }
    }
    ctx->pc = 0x43B8A4u;
    // 0x43b8a4: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x43B8A4u;
    {
        const bool branch_taken_0x43b8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B8A4u;
        // 0x43b8a8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b8a4) {
            ctx->pc = 0x43BA60u;
            goto label_43ba60;
        }
    }
    ctx->pc = 0x43B8ACu;
label_43b8ac:
    // 0x43b8ac: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43B8ACu;
    SET_GPR_U32(ctx, 31, 0x43B8B4u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43B8ACu, 0x43B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B8B4u;
label_43b8b4:
    // 0x43b8b4: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x43B8B4u;
    {
        const bool branch_taken_0x43b8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B8B4u;
        // 0x43b8b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b8b4) {
            ctx->pc = 0x43BA5Cu;
            goto label_43ba5c;
        }
    }
    ctx->pc = 0x43B8BCu;
label_43b8bc:
    // 0x43b8bc: 0xc10e554  jal         func_439550
    ctx->pc = 0x43B8BCu;
    SET_GPR_U32(ctx, 31, 0x43B8C4u);
    ctx->pc = 0x43B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B8BCu;
    // 0x43b8c0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439550u, 0x43B8BCu, 0x43B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B8C4u;
label_43b8c4:
    // 0x43b8c4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43B8C4u;
    SET_GPR_U32(ctx, 31, 0x43B8CCu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43B8C4u, 0x43B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B8CCu;
label_43b8cc:
    // 0x43b8cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43b8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b8d0: 0xc10fb6e  jal         func_43EDB8
    ctx->pc = 0x43B8D0u;
    SET_GPR_U32(ctx, 31, 0x43B8D8u);
    ctx->pc = 0x43B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B8D0u;
    // 0x43b8d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EDB8u, 0x43B8D0u, 0x43B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B8D8u;
label_43b8d8:
    // 0x43b8d8: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x43b8d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43b8dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43b8e0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43B8E0u;
    {
        const bool branch_taken_0x43b8e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x43b8e0) {
            ctx->pc = 0x43B908u;
            goto label_43b908;
        }
    }
    ctx->pc = 0x43B8E8u;
    // 0x43b8e8: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43B8E8u;
    SET_GPR_U32(ctx, 31, 0x43B8F0u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43B8E8u, 0x43B8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B8F0u;
label_43b8f0:
    // 0x43b8f0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x43b8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x43b8f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43b8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b8f8: 0xc10e570  jal         func_4395C0
    ctx->pc = 0x43B8F8u;
    SET_GPR_U32(ctx, 31, 0x43B900u);
    ctx->pc = 0x43B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B8F8u;
    // 0x43b8fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395C0u, 0x43B8F8u, 0x43B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B900u;
label_43b900:
    // 0x43b900: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x43B900u;
    {
        const bool branch_taken_0x43b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B900u;
        // 0x43b904: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b900) {
            ctx->pc = 0x43B928u;
            goto label_43b928;
        }
    }
    ctx->pc = 0x43B908u;
label_43b908:
    // 0x43b908: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43B908u;
    SET_GPR_U32(ctx, 31, 0x43B910u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43B908u, 0x43B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B910u;
label_43b910:
    // 0x43b910: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x43b910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x43b914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43b914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b918: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43b918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b91c: 0xc10fb8e  jal         func_43EE38
    ctx->pc = 0x43B91Cu;
    SET_GPR_U32(ctx, 31, 0x43B924u);
    ctx->pc = 0x43B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B91Cu;
    // 0x43b920: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EE38u, 0x43B91Cu, 0x43B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B924u;
label_43b924:
    // 0x43b924: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x43b924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_43b928:
    // 0x43b928: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43b928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43b92c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x43b92cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x43b930: 0x24c6e4f8  addiu       $a2, $a2, -0x1B08
    ctx->pc = 0x43b930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960376));
    // 0x43b934: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x43b934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b938: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x43b938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43b93c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x43B93Cu;
    SET_GPR_U32(ctx, 31, 0x43B944u);
    ctx->pc = 0x43B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B93Cu;
    // 0x43b940: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x43B93Cu, 0x43B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B944u;
label_43b944:
    // 0x43b944: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x43B944u;
    {
        const bool branch_taken_0x43b944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B944u;
        // 0x43b948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b944) {
            ctx->pc = 0x43BA5Cu;
            goto label_43ba5c;
        }
    }
    ctx->pc = 0x43B94Cu;
label_43b94c:
    // 0x43b94c: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x43B94Cu;
    SET_GPR_U32(ctx, 31, 0x43B954u);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x43B94Cu, 0x43B954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B954u;
label_43b954:
    // 0x43b954: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x43B954u;
    {
        const bool branch_taken_0x43b954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43b954) {
            ctx->pc = 0x43B958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43B954u;
            // 0x43b958: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43B9B4u;
            goto label_43b9b4;
        }
    }
    ctx->pc = 0x43B95Cu;
    // 0x43b95c: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43B95Cu;
    SET_GPR_U32(ctx, 31, 0x43B964u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43B95Cu, 0x43B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B964u;
label_43b964:
    // 0x43b964: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43B964u;
    SET_GPR_U32(ctx, 31, 0x43B96Cu);
    ctx->pc = 0x43B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B964u;
    // 0x43b968: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43B964u, 0x43B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B96Cu;
label_43b96c:
    // 0x43b96c: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43B96Cu;
    SET_GPR_U32(ctx, 31, 0x43B974u);
    ctx->pc = 0x43B970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B96Cu;
    // 0x43b970: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43B96Cu, 0x43B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B974u;
label_43b974:
    // 0x43b974: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43B974u;
    SET_GPR_U32(ctx, 31, 0x43B97Cu);
    ctx->pc = 0x43B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B974u;
    // 0x43b978: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43B974u, 0x43B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B97Cu;
label_43b97c:
    // 0x43b97c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x43b97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43b980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43b980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b984: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43b984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b988: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x43B988u;
    SET_GPR_U32(ctx, 31, 0x43B990u);
    ctx->pc = 0x43B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B988u;
    // 0x43b98c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x43B988u, 0x43B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B990u;
label_43b990:
    // 0x43b990: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x43b990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43b994: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b998: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43b998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b99c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x43b99cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b9a0: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x43b9a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43b9a4: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x43B9A4u;
    SET_GPR_U32(ctx, 31, 0x43B9ACu);
    ctx->pc = 0x43B9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B9A4u;
    // 0x43b9a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x43B9A4u, 0x43B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B9ACu;
label_43b9ac:
    // 0x43b9ac: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x43B9ACu;
    {
        const bool branch_taken_0x43b9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B9ACu;
        // 0x43b9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b9ac) {
            ctx->pc = 0x43BA5Cu;
            goto label_43ba5c;
        }
    }
    ctx->pc = 0x43B9B4u;
label_43b9b4:
    // 0x43b9b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43b9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b9b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43b9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b9bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43b9bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b9c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43b9c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b9c4: 0xc19e3ba  jal         func_678EE8
    ctx->pc = 0x43B9C4u;
    SET_GPR_U32(ctx, 31, 0x43B9CCu);
    ctx->pc = 0x43B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B9C4u;
    // 0x43b9c8: 0x27a80054  addiu       $t0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EE8u, 0x43B9C4u, 0x43B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B9CCu;
label_43b9cc:
    // 0x43b9cc: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x43b9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x43b9d0: 0x24021770  addiu       $v0, $zero, 0x1770
    ctx->pc = 0x43b9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x43b9d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x43b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43b9d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x43b9d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b9dc: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x43B9DCu;
    {
        const bool branch_taken_0x43b9dc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x43B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B9DCu;
        // 0x43b9e0: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b9dc) {
            ctx->pc = 0x43B9F8u;
            goto label_43b9f8;
        }
    }
    ctx->pc = 0x43B9E4u;
    // 0x43b9e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x43b9e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43b9e8: 0x0  nop
    ctx->pc = 0x43b9e8u;
    // NOP
    // 0x43b9ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x43b9ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x43b9f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x43B9F0u;
    {
        const bool branch_taken_0x43b9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B9F0u;
        // 0x43b9f4: 0x8e720004  lw          $s2, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b9f0) {
            ctx->pc = 0x43BA18u;
            goto label_43ba18;
        }
    }
    ctx->pc = 0x43B9F8u;
label_43b9f8:
    // 0x43b9f8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x43b9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x43b9fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x43b9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x43ba00: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x43ba00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x43ba04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x43ba04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43ba08: 0x0  nop
    ctx->pc = 0x43ba08u;
    // NOP
    // 0x43ba0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x43ba0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x43ba10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x43ba10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x43ba14: 0x8e720004  lw          $s2, 0x4($s3)
    ctx->pc = 0x43ba14u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_43ba18:
    // 0x43ba18: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x43ba18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x43ba1c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x43ba1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x43ba20: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x43ba20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x43ba24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43ba24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x43ba28: 0x2631c750  addiu       $s1, $s1, -0x38B0
    ctx->pc = 0x43ba28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952784));
    // 0x43ba2c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x43ba2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x43ba30: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x43ba30u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x43ba34: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x43BA34u;
    SET_GPR_U32(ctx, 31, 0x43BA3Cu);
    ctx->pc = 0x43BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BA34u;
    // 0x43ba38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x43BA34u, 0x43BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BA3Cu;
label_43ba3c:
    // 0x43ba3c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x43ba3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x43ba40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43ba40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ba44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43ba44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ba48: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x43BA48u;
    SET_GPR_U32(ctx, 31, 0x43BA50u);
    ctx->pc = 0x43BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BA48u;
    // 0x43ba4c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x43BA48u, 0x43BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BA50u;
label_43ba50:
    // 0x43ba50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43BA50u;
    {
        const bool branch_taken_0x43ba50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BA50u;
        // 0x43ba54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ba50) {
            ctx->pc = 0x43BA5Cu;
            goto label_43ba5c;
        }
    }
    ctx->pc = 0x43BA58u;
label_43ba58:
    // 0x43ba58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43ba5c:
    // 0x43ba5c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x43ba5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_43ba60:
    // 0x43ba60: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x43ba60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x43ba64: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x43ba64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x43ba68: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x43ba68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43ba6c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x43ba6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43ba70: 0x3e00008  jr          $ra
    ctx->pc = 0x43BA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BA70u;
        // 0x43ba74: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43BA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43BA78u;
}
