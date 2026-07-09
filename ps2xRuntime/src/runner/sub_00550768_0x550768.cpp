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

// Function: sub_00550768
// Address: 0x550768 - 0x550878
void sub_00550768_0x550768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00550768_0x550768");
#endif

    switch (ctx->pc) {
        case 0x5507d4u: goto label_5507d4;
        case 0x550800u: goto label_550800;
        case 0x55082cu: goto label_55082c;
        case 0x550840u: goto label_550840;
        case 0x55084cu: goto label_55084c;
        default: break;
    }

    ctx->pc = 0x550768u;

    // 0x550768: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x550768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x55076c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x55076cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550770: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x550770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x550774: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x550774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x550778: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x550778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x55077c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x55077cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550780: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x550780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x550784: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x550784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550788: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x550788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x55078c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x55078cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550790: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x550790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x550794: 0x26330238  addiu       $s3, $s1, 0x238
    ctx->pc = 0x550794u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 568));
    // 0x550798: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x550798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55079c: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x55079cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5507a0: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x5507a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5507a4: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x5507a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5507a8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5507a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5507ac: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x5507acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x5507b0: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5507b0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5507b4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5507b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5507b8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5507b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5507bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5507bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5507c0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5507c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5507c4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5507c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5507c8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5507c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5507cc: 0xc15421e  jal         func_550878
    ctx->pc = 0x5507CCu;
    SET_GPR_U32(ctx, 31, 0x5507D4u);
    ctx->pc = 0x5507D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5507CCu;
    // 0x5507d0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550878u, 0x5507CCu, 0x5507D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5507D4u;
label_5507d4:
    // 0x5507d4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5507d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5507d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5507d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5507dc: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5507DCu;
    {
        const bool branch_taken_0x5507dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5507E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5507DCu;
        // 0x5507e0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5507dc) {
            ctx->pc = 0x550858u;
            goto label_550858;
        }
    }
    ctx->pc = 0x5507E4u;
    // 0x5507e4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x5507e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5507e8: 0x5443001c  bnel        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5507E8u;
    {
        const bool branch_taken_0x5507e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5507e8) {
            ctx->pc = 0x5507ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5507E8u;
            // 0x5507ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55085Cu;
            goto label_55085c;
        }
    }
    ctx->pc = 0x5507F0u;
    // 0x5507f0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5507F0u;
    {
        const bool branch_taken_0x5507f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5507F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5507F0u;
        // 0x5507f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5507f0) {
            ctx->pc = 0x550810u;
            goto label_550810;
        }
    }
    ctx->pc = 0x5507F8u;
    // 0x5507f8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5507F8u;
    SET_GPR_U32(ctx, 31, 0x550800u);
    ctx->pc = 0x5507FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5507F8u;
    // 0x5507fc: 0x26250264  addiu       $a1, $s1, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5507F8u, 0x550800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550800u;
label_550800:
    // 0x550800: 0x92620034  lbu         $v0, 0x34($s3)
    ctx->pc = 0x550800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x550804: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x550804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x550808: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x550808u;
    {
        const bool branch_taken_0x550808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550808u;
        // 0x55080c: 0xa2620034  sb          $v0, 0x34($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 52), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550808) {
            ctx->pc = 0x550858u;
            goto label_550858;
        }
    }
    ctx->pc = 0x550810u;
label_550810:
    // 0x550810: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x550810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550814: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x550814u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x550818: 0x0  nop
    ctx->pc = 0x550818u;
    // NOP
    // 0x55081c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x55081Cu;
    {
        const bool branch_taken_0x55081c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x550820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55081Cu;
        // 0x550820: 0x26300260  addiu       $s0, $s1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55081c) {
            ctx->pc = 0x550834u;
            goto label_550834;
        }
    }
    ctx->pc = 0x550824u;
    // 0x550824: 0xc14df20  jal         func_537C80
    ctx->pc = 0x550824u;
    SET_GPR_U32(ctx, 31, 0x55082Cu);
    ctx->pc = 0x550828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550824u;
    // 0x550828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x550824u, 0x55082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55082Cu;
label_55082c:
    // 0x55082c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x55082Cu;
    {
        const bool branch_taken_0x55082c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55082c) {
            ctx->pc = 0x550830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55082Cu;
            // 0x550830: 0x92620035  lbu         $v0, 0x35($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 53)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x550850u;
            goto label_550850;
        }
    }
    ctx->pc = 0x550834u;
label_550834:
    // 0x550834: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x550834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550838: 0xc14df54  jal         func_537D50
    ctx->pc = 0x550838u;
    SET_GPR_U32(ctx, 31, 0x550840u);
    ctx->pc = 0x55083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550838u;
    // 0x55083c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x550838u, 0x550840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550840u;
label_550840:
    // 0x550840: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x550840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550844: 0xc14df54  jal         func_537D50
    ctx->pc = 0x550844u;
    SET_GPR_U32(ctx, 31, 0x55084Cu);
    ctx->pc = 0x550848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550844u;
    // 0x550848: 0x26250268  addiu       $a1, $s1, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x550844u, 0x55084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55084Cu;
label_55084c:
    // 0x55084c: 0x92620035  lbu         $v0, 0x35($s3)
    ctx->pc = 0x55084cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 53)));
label_550850:
    // 0x550850: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x550850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x550854: 0xa2620035  sb          $v0, 0x35($s3)
    ctx->pc = 0x550854u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 2));
label_550858:
    // 0x550858: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x550858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_55085c:
    // 0x55085c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x55085cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x550860: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x550860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x550864: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x550864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x550868: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x550868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55086c: 0x3e00008  jr          $ra
    ctx->pc = 0x55086Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55086Cu;
        // 0x550870: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55086Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550874u;
    // 0x550874: 0x0  nop
    ctx->pc = 0x550874u;
    // NOP
}
