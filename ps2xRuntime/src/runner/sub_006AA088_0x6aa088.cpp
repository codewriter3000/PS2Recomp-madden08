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

// Function: sub_006AA088
// Address: 0x6aa088 - 0x6aa190
void sub_006AA088_0x6aa088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AA088_0x6aa088");
#endif

    switch (ctx->pc) {
        case 0x6aa0fcu: goto label_6aa0fc;
        case 0x6aa11cu: goto label_6aa11c;
        case 0x6aa130u: goto label_6aa130;
        default: break;
    }

    ctx->pc = 0x6aa088u;

    // 0x6aa088: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6aa088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6aa08c: 0x8f82b5b4  lw          $v0, -0x4A4C($gp)
    ctx->pc = 0x6aa08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948276)));
    // 0x6aa090: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6aa090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6aa094: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x6aa094u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa098: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6aa098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6aa09c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6aa09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa0a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6aa0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6aa0a4: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6aa0a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa0a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6aa0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6aa0ac: 0x142102b  sltu        $v0, $t2, $v0
    ctx->pc = 0x6aa0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6aa0b0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6AA0B0u;
    {
        const bool branch_taken_0x6aa0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA0B0u;
        // 0x6aa0b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa0b0) {
            ctx->pc = 0x6AA158u;
            goto label_6aa158;
        }
    }
    ctx->pc = 0x6AA0B8u;
    // 0x6aa0b8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6aa0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6aa0bc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x6aa0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6aa0c0: 0x2442bf70  addiu       $v0, $v0, -0x4090
    ctx->pc = 0x6aa0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950768));
    // 0x6aa0c4: 0x69100  sll         $s2, $a2, 4
    ctx->pc = 0x6aa0c4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x6aa0c8: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x6aa0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6aa0cc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6aa0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6aa0d0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x6aa0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x6aa0d4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6aa0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aa0d8: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x6AA0D8u;
    {
        const bool branch_taken_0x6aa0d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA0D8u;
        // 0x6aa0dc: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa0d8) {
            ctx->pc = 0x6AA138u;
            goto label_6aa138;
        }
    }
    ctx->pc = 0x6AA0E0u;
    // 0x6aa0e0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6aa0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6aa0e4: 0x24c6bf50  addiu       $a2, $a2, -0x40B0
    ctx->pc = 0x6aa0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950736));
    // 0x6aa0e8: 0x24a520b8  addiu       $a1, $a1, 0x20B8
    ctx->pc = 0x6aa0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8376));
    // 0x6aa0ec: 0xa4ca0004  sh          $t2, 0x4($a2)
    ctx->pc = 0x6aa0ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 10));
    // 0x6aa0f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aa0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa0f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AA0F4u;
    SET_GPR_U32(ctx, 31, 0x6AA0FCu);
    ctx->pc = 0x6AA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA0F4u;
    // 0x6aa0f8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AA0F4u, 0x6AA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA0FCu;
label_6aa0fc:
    // 0x6aa0fc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6aa0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6aa100: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x6aa100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x6aa104: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x6aa104u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6aa108: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AA108u;
    {
        const bool branch_taken_0x6aa108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA108u;
        // 0x6aa10c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa108) {
            ctx->pc = 0x6AA124u;
            goto label_6aa124;
        }
    }
    ctx->pc = 0x6AA110u;
    // 0x6aa110: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6aa110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa114: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6AA114u;
    SET_GPR_U32(ctx, 31, 0x6AA11Cu);
    ctx->pc = 0x6AA118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA114u;
    // 0x6aa118: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6AA114u, 0x6AA11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA11Cu;
label_6aa11c:
    // 0x6aa11c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6AA11Cu;
    {
        const bool branch_taken_0x6aa11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA11Cu;
        // 0x6aa120: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa11c) {
            ctx->pc = 0x6AA174u;
            goto label_6aa174;
        }
    }
    ctx->pc = 0x6AA124u;
label_6aa124:
    // 0x6aa124: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6aa124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa128: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x6AA128u;
    SET_GPR_U32(ctx, 31, 0x6AA130u);
    ctx->pc = 0x6AA12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA128u;
    // 0x6aa12c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x6AA128u, 0x6AA130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA130u;
label_6aa130:
    // 0x6aa130: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6AA130u;
    {
        const bool branch_taken_0x6aa130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA130u;
        // 0x6aa134: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa130) {
            ctx->pc = 0x6AA174u;
            goto label_6aa174;
        }
    }
    ctx->pc = 0x6AA138u;
label_6aa138:
    // 0x6aa138: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6aa138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6aa13c: 0x24468d50  addiu       $a2, $v0, -0x72B0
    ctx->pc = 0x6aa13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937936));
    // 0x6aa140: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6aa140u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D50u));
    // 0x6aa144: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6aa144u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D51u));
    // 0x6aa148: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6aa148u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6aa14c: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x6aa14cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6aa150: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AA150u;
    {
        const bool branch_taken_0x6aa150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA150u;
        // 0x6aa154: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa150) {
            ctx->pc = 0x6AA174u;
            goto label_6aa174;
        }
    }
    ctx->pc = 0x6AA158u;
label_6aa158:
    // 0x6aa158: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6aa158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6aa15c: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6aa15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6aa160: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6aa160u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D08u));
    // 0x6aa164: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6aa164u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D09u));
    // 0x6aa168: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6aa168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6aa16c: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x6aa16cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6aa170: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6aa170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6aa174:
    // 0x6aa174: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6aa174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6aa178: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6aa178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6aa17c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6aa17cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aa180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6aa180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aa184: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA184u;
        // 0x6aa188: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA18Cu;
    // 0x6aa18c: 0x0  nop
    ctx->pc = 0x6aa18cu;
    // NOP
}
