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

// Function: sub_003DB2C0
// Address: 0x3db2c0 - 0x3db3a8
void sub_003DB2C0_0x3db2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DB2C0_0x3db2c0");
#endif

    switch (ctx->pc) {
        case 0x3db334u: goto label_3db334;
        default: break;
    }

    ctx->pc = 0x3db2c0u;

    // 0x3db2c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3db2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3db2c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3db2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3db2c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3db2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3db2cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3db2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db2d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3db2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3db2d4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3db2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3db2d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3db2d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db2dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3db2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3db2e0: 0x6410002  bgez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DB2E0u;
    {
        const bool branch_taken_0x3db2e0 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x3DB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB2E0u;
        // 0x3db2e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db2e0) {
            ctx->pc = 0x3DB2ECu;
            goto label_3db2ec;
        }
    }
    ctx->pc = 0x3DB2E8u;
    // 0x3db2e8: 0x42023  negu        $a0, $a0
    ctx->pc = 0x3db2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_3db2ec:
    // 0x3db2ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3db2ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db2f0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3db2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3db2f4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x3db2f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3db2f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DB2F8u;
    {
        const bool branch_taken_0x3db2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db2f8) {
            ctx->pc = 0x3DB2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB2F8u;
            // 0x3db2fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB300u;
            goto label_3db300;
        }
    }
    ctx->pc = 0x3DB300u;
label_3db300:
    // 0x3db300: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x3db300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3db304: 0x8810  mfhi        $s1
    ctx->pc = 0x3db304u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x3db308: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3DB308u;
    {
        const bool branch_taken_0x3db308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db308) {
            ctx->pc = 0x3DB30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB308u;
            // 0x3db30c: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB344u;
            goto label_3db344;
        }
    }
    ctx->pc = 0x3DB310u;
    // 0x3db310: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3db310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3db314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3db314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db318: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x3db318u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3db31c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3db31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3db320: 0x24a5000a  addiu       $a1, $a1, 0xA
    ctx->pc = 0x3db320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
    // 0x3db324: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x3db324u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x3db328: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3db328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3db32c: 0xc0f6bc4  jal         func_3DAF10
    ctx->pc = 0x3DB32Cu;
    SET_GPR_U32(ctx, 31, 0x3DB334u);
    ctx->pc = 0x3DB330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB32Cu;
    // 0x3db330: 0x52843  sra         $a1, $a1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAF10u, 0x3DB32Cu, 0x3DB334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB334u;
label_3db334:
    // 0x3db334: 0x5c400003  bgtzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DB334u;
    {
        const bool branch_taken_0x3db334 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3db334) {
            ctx->pc = 0x3DB338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB334u;
            // 0x3db338: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB344u;
            goto label_3db344;
        }
    }
    ctx->pc = 0x3DB33Cu;
    // 0x3db33c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3DB33Cu;
    {
        const bool branch_taken_0x3db33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB33Cu;
        // 0x3db340: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db33c) {
            ctx->pc = 0x3DB384u;
            goto label_3db384;
        }
    }
    ctx->pc = 0x3DB344u;
label_3db344:
    // 0x3db344: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x3db344u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3db348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3db348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3db34c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3db34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3db350: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3db350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x3db354: 0xacb20008  sw          $s2, 0x8($a1)
    ctx->pc = 0x3db354u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 18));
    // 0x3db358: 0xacb30004  sw          $s3, 0x4($a1)
    ctx->pc = 0x3db358u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 19));
    // 0x3db35c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3db35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3db360: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x3db360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3db364: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3db364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3db368: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x3db368u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x3db36c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3db36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3db370: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x3db370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3db374: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x3db374u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x3db378: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3db378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3db37c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3db37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3db380: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3db380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3db384:
    // 0x3db384: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3db384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3db388: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3db388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3db38c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3db38cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3db390: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3db390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3db394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3db394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3db398: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB398u;
        // 0x3db39c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB3A0u;
    // 0x3db3a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3db3a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db3a4: 0x0  nop
    ctx->pc = 0x3db3a4u;
    // NOP
}
