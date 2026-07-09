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

// Function: sub_004499C0
// Address: 0x4499c0 - 0x449ca0
void sub_004499C0_0x4499c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004499C0_0x4499c0");
#endif

    switch (ctx->pc) {
        case 0x4499e4u: goto label_4499e4;
        case 0x449a4cu: goto label_449a4c;
        case 0x449a7cu: goto label_449a7c;
        case 0x449a9cu: goto label_449a9c;
        case 0x449ac8u: goto label_449ac8;
        case 0x449ae0u: goto label_449ae0;
        case 0x449af0u: goto label_449af0;
        case 0x449b38u: goto label_449b38;
        case 0x449b54u: goto label_449b54;
        case 0x449b6cu: goto label_449b6c;
        case 0x449b7cu: goto label_449b7c;
        case 0x449c24u: goto label_449c24;
        case 0x449c4cu: goto label_449c4c;
        case 0x449c68u: goto label_449c68;
        case 0x449c84u: goto label_449c84;
        default: break;
    }

    ctx->pc = 0x4499c0u;

    // 0x4499c0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4499c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4499c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4499c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4499c8: 0x24420fa0  addiu       $v0, $v0, 0xFA0
    ctx->pc = 0x4499c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    // 0x4499cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4499ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4499d0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x4499d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x4499d4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4499D4u;
    {
        const bool branch_taken_0x4499d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4499D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4499D4u;
        // 0x4499d8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4499d4) {
            ctx->pc = 0x4499E4u;
            goto label_4499e4;
        }
    }
    ctx->pc = 0x4499DCu;
    // 0x4499dc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x4499DCu;
    SET_GPR_U32(ctx, 31, 0x4499E4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4499DCu, 0x4499E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4499E4u;
label_4499e4:
    // 0x4499e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4499e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4499e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4499E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4499ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4499E8u;
        // 0x4499ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4499E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4499F0u;
    // 0x4499f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4499f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4499f4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x4499f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4499f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4499f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4499fc: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x4499fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x449a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x449a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x449a04: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x449a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x449a0c: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x449A0Cu;
    {
        const bool branch_taken_0x449a0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x449A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449A0Cu;
        // 0x449a10: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449a0c) {
            ctx->pc = 0x449A84u;
            goto label_449a84;
        }
    }
    ctx->pc = 0x449A14u;
    // 0x449a14: 0x2cc203e9  sltiu       $v0, $a2, 0x3E9
    ctx->pc = 0x449a14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1001) ? 1 : 0);
    // 0x449a18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x449A18u;
    {
        const bool branch_taken_0x449a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449A18u;
        // 0x449a1c: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449a18) {
            ctx->pc = 0x449A30u;
            goto label_449a30;
        }
    }
    ctx->pc = 0x449A20u;
    // 0x449a20: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x449A20u;
    {
        const bool branch_taken_0x449a20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x449A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449A20u;
        // 0x449a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449a20) {
            ctx->pc = 0x449A44u;
            goto label_449a44;
        }
    }
    ctx->pc = 0x449A28u;
    // 0x449a28: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x449A28u;
    {
        const bool branch_taken_0x449a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x449a28) {
            ctx->pc = 0x449B74u;
            goto label_449b74;
        }
    }
    ctx->pc = 0x449A30u;
label_449a30:
    // 0x449a30: 0x240203e9  addiu       $v0, $zero, 0x3E9
    ctx->pc = 0x449a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1001));
    // 0x449a34: 0x10c2002c  beq         $a2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x449A34u;
    {
        const bool branch_taken_0x449a34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x449A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449A34u;
        // 0x449a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449a34) {
            ctx->pc = 0x449AE8u;
            goto label_449ae8;
        }
    }
    ctx->pc = 0x449A3Cu;
    // 0x449a3c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x449A3Cu;
    {
        const bool branch_taken_0x449a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x449a3c) {
            ctx->pc = 0x449B74u;
            goto label_449b74;
        }
    }
    ctx->pc = 0x449A44u;
label_449a44:
    // 0x449a44: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449A44u;
    SET_GPR_U32(ctx, 31, 0x449A4Cu);
    ctx->pc = 0x449A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449A44u;
    // 0x449a48: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449A44u, 0x449A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449A4Cu;
label_449a4c:
    // 0x449a4c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x449a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x449a50: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x449a50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x449a54: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x449a54u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x449a58: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x449A58u;
    {
        const bool branch_taken_0x449a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x449a58) {
            ctx->pc = 0x449A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449A58u;
            // 0x449a5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x449A60u;
            goto label_449a60;
        }
    }
    ctx->pc = 0x449A60u;
label_449a60:
    // 0x449a60: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x449a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x449a64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449a68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449a6c: 0x3812  mflo        $a3
    ctx->pc = 0x449a6cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x449a70: 0x4010  mfhi        $t0
    ctx->pc = 0x449a70u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x449a74: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x449A74u;
    SET_GPR_U32(ctx, 31, 0x449A7Cu);
    ctx->pc = 0x449A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449A74u;
    // 0x449a78: 0x24c6f660  addiu       $a2, $a2, -0x9A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x449A74u, 0x449A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449A7Cu;
label_449a7c:
    // 0x449a7c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x449A7Cu;
    {
        const bool branch_taken_0x449a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449A7Cu;
        // 0x449a80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449a7c) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449A84u;
label_449a84:
    // 0x449a84: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x449a84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x449a88: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x449a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x449a8c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x449A8Cu;
    {
        const bool branch_taken_0x449a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x449A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449A8Cu;
        // 0x449a90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449a8c) {
            ctx->pc = 0x449AC0u;
            goto label_449ac0;
        }
    }
    ctx->pc = 0x449A94u;
    // 0x449a94: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449A94u;
    SET_GPR_U32(ctx, 31, 0x449A9Cu);
    ctx->pc = 0x449A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449A94u;
    // 0x449a98: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449A94u, 0x449A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449A9Cu;
label_449a9c:
    // 0x449a9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x449a9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449aa0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x449aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x449aa4: 0x10e20004  beq         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x449AA4u;
    {
        const bool branch_taken_0x449aa4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x449AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449AA4u;
        // 0x449aa8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449aa4) {
            ctx->pc = 0x449AB8u;
            goto label_449ab8;
        }
    }
    ctx->pc = 0x449AACu;
    // 0x449aac: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x449AACu;
    {
        const bool branch_taken_0x449aac = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x449AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449AACu;
        // 0x449ab0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449aac) {
            ctx->pc = 0x449AD0u;
            goto label_449ad0;
        }
    }
    ctx->pc = 0x449AB4u;
    // 0x449ab4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_449ab8:
    // 0x449ab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449abc: 0x24a5ead8  addiu       $a1, $a1, -0x1528
    ctx->pc = 0x449abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961880));
label_449ac0:
    // 0x449ac0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x449AC0u;
    SET_GPR_U32(ctx, 31, 0x449AC8u);
    ctx->pc = 0x449AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449AC0u;
    // 0x449ac4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x449AC0u, 0x449AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449AC8u;
label_449ac8:
    // 0x449ac8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x449AC8u;
    {
        const bool branch_taken_0x449ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449AC8u;
        // 0x449acc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449ac8) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449AD0u;
label_449ad0:
    // 0x449ad0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x449ad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449ad4: 0x24a5f670  addiu       $a1, $a1, -0x990
    ctx->pc = 0x449ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964848));
    // 0x449ad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x449AD8u;
    SET_GPR_U32(ctx, 31, 0x449AE0u);
    ctx->pc = 0x449ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449AD8u;
    // 0x449adc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x449AD8u, 0x449AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449AE0u;
label_449ae0:
    // 0x449ae0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x449AE0u;
    {
        const bool branch_taken_0x449ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449AE0u;
        // 0x449ae4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449ae0) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449AE8u;
label_449ae8:
    // 0x449ae8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449AE8u;
    SET_GPR_U32(ctx, 31, 0x449AF0u);
    ctx->pc = 0x449AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449AE8u;
    // 0x449aec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449AE8u, 0x449AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449AF0u;
label_449af0:
    // 0x449af0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x449af0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x449af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x449af8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x449AF8u;
    {
        const bool branch_taken_0x449af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x449AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449AF8u;
        // 0x449afc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x449af8) {
            ctx->pc = 0x449B40u;
            goto label_449b40;
        }
    }
    ctx->pc = 0x449B00u;
    // 0x449b00: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x449B00u;
    {
        const bool branch_taken_0x449b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x449b00) {
            ctx->pc = 0x449B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449B00u;
            // 0x449b04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x449B18u;
            goto label_449b18;
        }
    }
    ctx->pc = 0x449B08u;
    // 0x449b08: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x449B08u;
    {
        const bool branch_taken_0x449b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x449B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B08u;
        // 0x449b0c: 0x3c060011  lui         $a2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449b08) {
            ctx->pc = 0x449B28u;
            goto label_449b28;
        }
    }
    ctx->pc = 0x449B10u;
    // 0x449b10: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x449B10u;
    {
        const bool branch_taken_0x449b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B10u;
        // 0x449b14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449b10) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449B18u;
label_449b18:
    // 0x449b18: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x449B18u;
    {
        const bool branch_taken_0x449b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x449B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B18u;
        // 0x449b1c: 0x3c060011  lui         $a2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449b18) {
            ctx->pc = 0x449B5Cu;
            goto label_449b5c;
        }
    }
    ctx->pc = 0x449B20u;
    // 0x449b20: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x449B20u;
    {
        const bool branch_taken_0x449b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B20u;
        // 0x449b24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449b20) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449B28u;
label_449b28:
    // 0x449b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449b2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449b30: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x449B30u;
    SET_GPR_U32(ctx, 31, 0x449B38u);
    ctx->pc = 0x449B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449B30u;
    // 0x449b34: 0x24c6f6b0  addiu       $a2, $a2, -0x950 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x449B30u, 0x449B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449B38u;
label_449b38:
    // 0x449b38: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x449B38u;
    {
        const bool branch_taken_0x449b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B38u;
        // 0x449b3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449b38) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449B40u;
label_449b40:
    // 0x449b40: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x449b40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x449b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449b48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449b4c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x449B4Cu;
    SET_GPR_U32(ctx, 31, 0x449B54u);
    ctx->pc = 0x449B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449B4Cu;
    // 0x449b50: 0x24c6f6c0  addiu       $a2, $a2, -0x940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x449B4Cu, 0x449B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449B54u;
label_449b54:
    // 0x449b54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x449B54u;
    {
        const bool branch_taken_0x449b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B54u;
        // 0x449b58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449b54) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449B5Cu;
label_449b5c:
    // 0x449b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449b60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449b64: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x449B64u;
    SET_GPR_U32(ctx, 31, 0x449B6Cu);
    ctx->pc = 0x449B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449B64u;
    // 0x449b68: 0x24c6f6d0  addiu       $a2, $a2, -0x930 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x449B64u, 0x449B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449B6Cu;
label_449b6c:
    // 0x449b6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x449B6Cu;
    {
        const bool branch_taken_0x449b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B6Cu;
        // 0x449b70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449b6c) {
            ctx->pc = 0x449B80u;
            goto label_449b80;
        }
    }
    ctx->pc = 0x449B74u;
label_449b74:
    // 0x449b74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x449B74u;
    SET_GPR_U32(ctx, 31, 0x449B7Cu);
    ctx->pc = 0x449B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449B74u;
    // 0x449b78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x449B74u, 0x449B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449B7Cu;
label_449b7c:
    // 0x449b7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x449b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449b80:
    // 0x449b80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x449b80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x449b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449b88: 0x3e00008  jr          $ra
    ctx->pc = 0x449B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B88u;
        // 0x449b8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449B90u;
    // 0x449b90: 0x3e00008  jr          $ra
    ctx->pc = 0x449B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449B90u;
        // 0x449b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449B98u;
    // 0x449b98: 0x27821360  addiu       $v0, $gp, 0x1360
    ctx->pc = 0x449b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4960));
    // 0x449b9c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x449b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x449ba0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x449ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x449ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x449BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449BA4u;
        // 0x449ba8: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449BACu;
    // 0x449bac: 0x0  nop
    ctx->pc = 0x449bacu;
    // NOP
    // 0x449bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x449BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449BB0u;
        // 0x449bb4: 0x8f822e5c  lw          $v0, 0x2E5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11868)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449BB8u;
    // 0x449bb8: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x449bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x449bbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x449bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x449bc0: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x449BC0u;
    {
        const bool branch_taken_0x449bc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x449BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449BC0u;
        // 0x449bc4: 0x2463c840  addiu       $v1, $v1, -0x37C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449bc0) {
            ctx->pc = 0x449BD4u;
            goto label_449bd4;
        }
    }
    ctx->pc = 0x449BC8u;
    // 0x449bc8: 0x3c020045  lui         $v0, 0x45
    ctx->pc = 0x449bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x449bcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x449BCCu;
    {
        const bool branch_taken_0x449bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449BCCu;
        // 0x449bd0: 0x244398c0  addiu       $v1, $v0, -0x6740 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449bcc) {
            ctx->pc = 0x449BE4u;
            goto label_449be4;
        }
    }
    ctx->pc = 0x449BD4u;
label_449bd4:
    // 0x449bd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x449bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x449bd8: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x449BD8u;
    {
        const bool branch_taken_0x449bd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x449BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449BD8u;
        // 0x449bdc: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449bd8) {
            ctx->pc = 0x449BE4u;
            goto label_449be4;
        }
    }
    ctx->pc = 0x449BE0u;
    // 0x449be0: 0x24439938  addiu       $v1, $v0, -0x66C8
    ctx->pc = 0x449be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940984));
label_449be4:
    // 0x449be4: 0x3e00008  jr          $ra
    ctx->pc = 0x449BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449BE4u;
        // 0x449be8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449BECu;
    // 0x449bec: 0x0  nop
    ctx->pc = 0x449becu;
    // NOP
    // 0x449bf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x449bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x449bf4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x449bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x449bf8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x449bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449bfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x449bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x449c00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x449c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x449c04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x449c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c08: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x449c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x449c10: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x449c10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c14: 0x24a5f6e0  addiu       $a1, $a1, -0x920
    ctx->pc = 0x449c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964960));
    // 0x449c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c1c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x449C1Cu;
    SET_GPR_U32(ctx, 31, 0x449C24u);
    ctx->pc = 0x449C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C1Cu;
    // 0x449c20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x449C1Cu, 0x449C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C24u;
label_449c24:
    // 0x449c24: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x449C24u;
    {
        const bool branch_taken_0x449c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x449c24) {
            ctx->pc = 0x449C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449C24u;
            // 0x449c28: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x449C3Cu;
            goto label_449c3c;
        }
    }
    ctx->pc = 0x449C2Cu;
    // 0x449c2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x449c30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x449C34u;
    {
        const bool branch_taken_0x449c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C34u;
        // 0x449c38: 0x24a5f6f0  addiu       $a1, $a1, -0x910 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449c34) {
            ctx->pc = 0x449C60u;
            goto label_449c60;
        }
    }
    ctx->pc = 0x449C3Cu;
label_449c3c:
    // 0x449c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c40: 0x24a5eae0  addiu       $a1, $a1, -0x1520
    ctx->pc = 0x449c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961888));
    // 0x449c44: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x449C44u;
    SET_GPR_U32(ctx, 31, 0x449C4Cu);
    ctx->pc = 0x449C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C44u;
    // 0x449c48: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x449C44u, 0x449C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C4Cu;
label_449c4c:
    // 0x449c4c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x449C4Cu;
    {
        const bool branch_taken_0x449c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x449C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C4Cu;
        // 0x449c50: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449c4c) {
            ctx->pc = 0x449C70u;
            goto label_449c70;
        }
    }
    ctx->pc = 0x449C54u;
    // 0x449c54: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x449c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c5c: 0x24a5f708  addiu       $a1, $a1, -0x8F8
    ctx->pc = 0x449c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965000));
label_449c60:
    // 0x449c60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x449C60u;
    SET_GPR_U32(ctx, 31, 0x449C68u);
    ctx->pc = 0x449C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C60u;
    // 0x449c64: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x449C60u, 0x449C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C68u;
label_449c68:
    // 0x449c68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x449C68u;
    {
        const bool branch_taken_0x449c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C68u;
        // 0x449c6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449c68) {
            ctx->pc = 0x449C88u;
            goto label_449c88;
        }
    }
    ctx->pc = 0x449C70u;
label_449c70:
    // 0x449c70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x449c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c78: 0x24c6eae8  addiu       $a2, $a2, -0x1518
    ctx->pc = 0x449c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961896));
    // 0x449c7c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x449C7Cu;
    SET_GPR_U32(ctx, 31, 0x449C84u);
    ctx->pc = 0x449C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C7Cu;
    // 0x449c80: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x449C7Cu, 0x449C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C84u;
label_449c84:
    // 0x449c84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x449c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_449c88:
    // 0x449c88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x449c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449c8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x449c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x449c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449c94: 0x3e00008  jr          $ra
    ctx->pc = 0x449C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C94u;
        // 0x449c98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449C9Cu;
    // 0x449c9c: 0x0  nop
    ctx->pc = 0x449c9cu;
    // NOP
}
