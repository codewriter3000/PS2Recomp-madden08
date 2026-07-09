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

// Function: FUN_00836820
// Address: 0x836820 - 0x836944
void FUN_00836820_0x836820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00836820_0x836820");
#endif

    switch (ctx->pc) {
        case 0x83684cu: goto label_83684c;
        default: break;
    }

    ctx->pc = 0x836820u;

    // 0x836820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x836820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x836824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x836824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x836828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x836828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83682c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83682cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836830: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x836830u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x836834: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x836834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x836838: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x836838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83683c: 0x5060003d  beql        $v1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x83683Cu;
    {
        const bool branch_taken_0x83683c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83683c) {
            ctx->pc = 0x836840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83683Cu;
            // 0x836840: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836934u;
            goto label_836934;
        }
    }
    ctx->pc = 0x836844u;
    // 0x836844: 0xc1e521a  jal         func_794868
    ctx->pc = 0x836844u;
    SET_GPR_U32(ctx, 31, 0x83684Cu);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x836844u, 0x83684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83684Cu;
label_83684c:
    // 0x83684c: 0x96060008  lhu         $a2, 0x8($s0)
    ctx->pc = 0x83684cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x836850: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x836850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x836854: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x836854u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x836858: 0x82040003  lb          $a0, 0x3($s0)
    ctx->pc = 0x836858u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x83685c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x83685cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x836860: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x836860u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x836864: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x836864u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x836868: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x836868u;
    {
        const bool branch_taken_0x836868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x836868) {
            ctx->pc = 0x83686Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836868u;
            // 0x83686c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x836870u;
            goto label_836870;
        }
    }
    ctx->pc = 0x836870u;
label_836870:
    // 0x836870: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x836870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x836874: 0x2810  mfhi        $a1
    ctx->pc = 0x836874u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x836878: 0x1447000e  bne         $v0, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x836878u;
    {
        const bool branch_taken_0x836878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x83687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836878u;
        // 0x83687c: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836878) {
            ctx->pc = 0x8368B4u;
            goto label_8368b4;
        }
    }
    ctx->pc = 0x836880u;
    // 0x836880: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x836880u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836884: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x836884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x836888: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x836888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x83688c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x83688cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x836890: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x836890u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x836894: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x836894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x836898: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x836898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83689c: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x83689cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x8368a0: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x8368a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8368a4: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x8368a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x8368a8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8368a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8368ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8368ACu;
    {
        const bool branch_taken_0x8368ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8368B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8368ACu;
        // 0x8368b0: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8368ac) {
            ctx->pc = 0x8368F0u;
            goto label_8368f0;
        }
    }
    ctx->pc = 0x8368B4u;
label_8368b4:
    // 0x8368b4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x8368b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x8368b8: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x8368b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8368bc: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x8368bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x8368c0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x8368c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x8368c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8368c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8368c8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x8368c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8368cc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x8368ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x8368d0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x8368d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x8368d4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x8368d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8368d8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x8368d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x8368dc: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x8368dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8368e0: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x8368e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x8368e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8368e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8368e8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8368e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x8368ec: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x8368ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_8368f0:
    // 0x8368f0: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x8368f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8368f4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x8368f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x8368f8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x8368f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8368fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8368fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x836900: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x836900u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x836904: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x836904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x836908: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x836908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x83690c: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x83690cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x836910: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x836910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x836914: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x836914u;
    {
        const bool branch_taken_0x836914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836914u;
        // 0x836918: 0xae04000c  sw          $a0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836914) {
            ctx->pc = 0x83692Cu;
            goto label_83692c;
        }
    }
    ctx->pc = 0x83691Cu;
    // 0x83691c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x836920: 0xa6000008  sh          $zero, 0x8($s0)
    ctx->pc = 0x836920u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x836924: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x836924u;
    {
        const bool branch_taken_0x836924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836924u;
        // 0x836928: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836924) {
            ctx->pc = 0x836930u;
            goto label_836930;
        }
    }
    ctx->pc = 0x83692Cu;
label_83692c:
    // 0x83692c: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x83692cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
label_836930:
    // 0x836930: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x836930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_836934:
    // 0x836934: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x836934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x836938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x836938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83693c: 0x3e00008  jr          $ra
    ctx->pc = 0x83693Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83693Cu;
        // 0x836940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83693Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836944u;
}
