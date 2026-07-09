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

// Function: sub_006DB7F8
// Address: 0x6db7f8 - 0x6db908
void sub_006DB7F8_0x6db7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB7F8_0x6db7f8");
#endif

    switch (ctx->pc) {
        case 0x6db860u: goto label_6db860;
        case 0x6db868u: goto label_6db868;
        case 0x6db8a4u: goto label_6db8a4;
        case 0x6db8b8u: goto label_6db8b8;
        case 0x6db8c0u: goto label_6db8c0;
        case 0x6db8ccu: goto label_6db8cc;
        default: break;
    }

    ctx->pc = 0x6db7f8u;

    // 0x6db7f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6db7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6db7fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6db7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6db800: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6db800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6db804: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6db804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db808: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6db808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6db80c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6db80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db810: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6db810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6db814: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6db814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6db818: 0x12400030  beqz        $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x6DB818u;
    {
        const bool branch_taken_0x6db818 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB818u;
        // 0x6db81c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db818) {
            ctx->pc = 0x6DB8DCu;
            goto label_6db8dc;
        }
    }
    ctx->pc = 0x6DB820u;
    // 0x6db820: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6db820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6db824: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6db824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6db828: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DB828u;
    {
        const bool branch_taken_0x6db828 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB828u;
        // 0x6db82c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db828) {
            ctx->pc = 0x6DB840u;
            goto label_6db840;
        }
    }
    ctx->pc = 0x6DB830u;
    // 0x6db830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6db830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db834: 0x96530004  lhu         $s3, 0x4($s2)
    ctx->pc = 0x6db834u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6db838: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB838u;
    {
        const bool branch_taken_0x6db838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB838u;
        // 0x6db83c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db838) {
            ctx->pc = 0x6DB848u;
            goto label_6db848;
        }
    }
    ctx->pc = 0x6DB840u;
label_6db840:
    // 0x6db840: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6db840u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db844: 0x24b30001  addiu       $s3, $a1, 0x1
    ctx->pc = 0x6db844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6db848:
    // 0x6db848: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6db848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db84c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6db84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6db850: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6DB850u;
    {
        const bool branch_taken_0x6db850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB850u;
        // 0x6db854: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db850) {
            ctx->pc = 0x6DB8E0u;
            goto label_6db8e0;
        }
    }
    ctx->pc = 0x6DB858u;
    // 0x6db858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6db858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db85c: 0x0  nop
    ctx->pc = 0x6db85cu;
    // NOP
label_6db860:
    // 0x6db860: 0xc1b6c4e  jal         func_6DB138
    ctx->pc = 0x6DB860u;
    SET_GPR_U32(ctx, 31, 0x6DB868u);
    ctx->pc = 0x6DB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB860u;
    // 0x6db864: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB138u, 0x6DB860u, 0x6DB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB868u;
label_6db868:
    // 0x6db868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6db868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db86c: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x6DB86Cu;
    {
        const bool branch_taken_0x6db86c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6db86c) {
            ctx->pc = 0x6DB870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB86Cu;
            // 0x6db870: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB8D0u;
            goto label_6db8d0;
        }
    }
    ctx->pc = 0x6DB874u;
    // 0x6db874: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x6db874u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6db878: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6db878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6db87c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DB87Cu;
    {
        const bool branch_taken_0x6db87c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB87Cu;
        // 0x6db880: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db87c) {
            ctx->pc = 0x6DB890u;
            goto label_6db890;
        }
    }
    ctx->pc = 0x6DB884u;
    // 0x6db884: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6db884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6db888: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x6DB888u;
    {
        const bool branch_taken_0x6db888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6db888) {
            ctx->pc = 0x6DB88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB888u;
            // 0x6db88c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB8D0u;
            goto label_6db8d0;
        }
    }
    ctx->pc = 0x6DB890u;
label_6db890:
    // 0x6db890: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6db890u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x6db894: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6db894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db898: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6db898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db89c: 0xc1b6d06  jal         func_6DB418
    ctx->pc = 0x6DB89Cu;
    SET_GPR_U32(ctx, 31, 0x6DB8A4u);
    ctx->pc = 0x6DB8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB89Cu;
    // 0x6db8a0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB418u, 0x6DB89Cu, 0x6DB8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB8A4u;
label_6db8a4:
    // 0x6db8a4: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x6db8a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x6db8a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB8A8u;
    {
        const bool branch_taken_0x6db8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6db8a8) {
            ctx->pc = 0x6DB8B8u;
            goto label_6db8b8;
        }
    }
    ctx->pc = 0x6DB8B0u;
    // 0x6db8b0: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x6DB8B0u;
    SET_GPR_U32(ctx, 31, 0x6DB8B8u);
    ctx->pc = 0x6DB8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB8B0u;
    // 0x6db8b4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x6DB8B0u, 0x6DB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB8B8u;
label_6db8b8:
    // 0x6db8b8: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x6DB8B8u;
    SET_GPR_U32(ctx, 31, 0x6DB8C0u);
    ctx->pc = 0x6DB8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB8B8u;
    // 0x6db8bc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x6DB8B8u, 0x6DB8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB8C0u;
label_6db8c0:
    // 0x6db8c0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x6db8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6db8c4: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x6DB8C4u;
    SET_GPR_U32(ctx, 31, 0x6DB8CCu);
    ctx->pc = 0x6DB8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB8C4u;
    // 0x6db8c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x6DB8C4u, 0x6DB8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB8CCu;
label_6db8cc:
    // 0x6db8cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6db8ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6db8d0:
    // 0x6db8d0: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6db8d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6db8d4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6DB8D4u;
    {
        const bool branch_taken_0x6db8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB8D4u;
        // 0x6db8d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db8d4) {
            ctx->pc = 0x6DB860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6db860;
        }
    }
    ctx->pc = 0x6DB8DCu;
label_6db8dc:
    // 0x6db8dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6db8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6db8e0:
    // 0x6db8e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6db8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6db8e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6db8e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6db8e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6db8e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db8ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6db8ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db8f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB8F4u;
        // 0x6db8f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB8FCu;
    // 0x6db8fc: 0x0  nop
    ctx->pc = 0x6db8fcu;
    // NOP
    // 0x6db900: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6db900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6db904: 0x0  nop
    ctx->pc = 0x6db904u;
    // NOP
}
