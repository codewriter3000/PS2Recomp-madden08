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

// Function: FUN_006f83b8
// Address: 0x6f83b8 - 0x6f84f4
void FUN_006f83b8_0x6f83b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f83b8_0x6f83b8");
#endif

    switch (ctx->pc) {
        case 0x6f83f0u: goto label_6f83f0;
        case 0x6f8400u: goto label_6f8400;
        case 0x6f842cu: goto label_6f842c;
        case 0x6f8444u: goto label_6f8444;
        default: break;
    }

    ctx->pc = 0x6f83b8u;

    // 0x6f83b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f83b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f83bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f83bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f83c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f83c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f83c4: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6f83c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6f83c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6f83c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6f83cc: 0x2632da20  addiu       $s2, $s1, -0x25E0
    ctx->pc = 0x6f83ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957600));
    // 0x6f83d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f83d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f83d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f83d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f83d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f83d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f83dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f83dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f83e0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6f83e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6f83e4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6f83e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6f83e8: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F83E8u;
    SET_GPR_U32(ctx, 31, 0x6F83F0u);
    ctx->pc = 0x6F83ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F83E8u;
    // 0x6f83ec: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F83E8u, 0x6F83F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F83F0u;
label_6f83f0:
    // 0x6f83f0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6F83F0u;
    {
        const bool branch_taken_0x6f83f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F83F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F83F0u;
        // 0x6f83f4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f83f0) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F83F8u;
    // 0x6f83f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F83F8u;
    SET_GPR_U32(ctx, 31, 0x6F8400u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F83F8u, 0x6F8400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8400u;
label_6f8400:
    // 0x6f8400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f8400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8404: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x6F8404u;
    {
        const bool branch_taken_0x6f8404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8404u;
        // 0x6f8408: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8404) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F840Cu;
    // 0x6f840c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6f840cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6f8410: 0x9628da20  lhu         $t0, -0x25E0($s1)
    ctx->pc = 0x6f8410u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957600)));
    // 0x6f8414: 0x26102c30  addiu       $s0, $s0, 0x2C30
    ctx->pc = 0x6f8414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11312));
    // 0x6f8418: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f8418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f841c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6f841cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6f8420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F8424u;
    SET_GPR_U32(ctx, 31, 0x6F842Cu);
    ctx->pc = 0x6F8428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8424u;
    // 0x6f8428: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F8424u, 0x6F842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F842Cu;
label_6f842c:
    // 0x6f842c: 0x96480002  lhu         $t0, 0x2($s2)
    ctx->pc = 0x6f842cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x6f8430: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f8430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8438: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x6f8438u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6f843c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F843Cu;
    SET_GPR_U32(ctx, 31, 0x6F8444u);
    ctx->pc = 0x6F8440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F843Cu;
    // 0x6f8440: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F843Cu, 0x6F8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8444u;
label_6f8444:
    // 0x6f8444: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6f8444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f8448: 0x8f82c7a8  lw          $v0, -0x3858($gp)
    ctx->pc = 0x6f8448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952872)));
    // 0x6f844c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x6f844cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f8450: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x6f8450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8454: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6F8454u;
    {
        const bool branch_taken_0x6f8454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8454u;
        // 0x6f8458: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8454) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F845Cu;
    // 0x6f845c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x6f845cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6f8460: 0x8f82c7ac  lw          $v0, -0x3854($gp)
    ctx->pc = 0x6f8460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952876)));
    // 0x6f8464: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x6f8464u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f8468: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6f8468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f846c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F846Cu;
    {
        const bool branch_taken_0x6f846c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F846Cu;
        // 0x6f8470: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f846c) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F8474u;
    // 0x6f8474: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x6f8474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6f8478: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x6f8478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6f847c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6f847cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6f8480: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x6f8480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f8484: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F8484u;
    {
        const bool branch_taken_0x6f8484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f8484) {
            ctx->pc = 0x6F8488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8484u;
            // 0x6f8488: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F848Cu;
            goto label_6f848c;
        }
    }
    ctx->pc = 0x6F848Cu;
label_6f848c:
    // 0x6f848c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6f848cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8490: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x6f8490u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6f8494: 0x1012  mflo        $v0
    ctx->pc = 0x6f8494u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6f8498: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6f8498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6f849c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6F849Cu;
    {
        const bool branch_taken_0x6f849c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f849c) {
            ctx->pc = 0x6F84A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F849Cu;
            // 0x6f84a0: 0xaf85c7b4  sw          $a1, -0x384C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294952884), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F84CCu;
            goto label_6f84cc;
        }
    }
    ctx->pc = 0x6F84A4u;
    // 0x6f84a4: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x6f84a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f84a8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6f84a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6f84ac: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F84ACu;
    {
        const bool branch_taken_0x6f84ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f84ac) {
            ctx->pc = 0x6F84B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F84ACu;
            // 0x6f84b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F84B4u;
            goto label_6f84b4;
        }
    }
    ctx->pc = 0x6F84B4u;
label_6f84b4:
    // 0x6f84b4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x6f84b4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6f84b8: 0x1012  mflo        $v0
    ctx->pc = 0x6f84b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6f84bc: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x6f84bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6f84c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F84C0u;
    {
        const bool branch_taken_0x6f84c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F84C0u;
        // 0x6f84c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f84c0) {
            ctx->pc = 0x6F84D8u;
            goto label_6f84d8;
        }
    }
    ctx->pc = 0x6F84C8u;
    // 0x6f84c8: 0xaf85c7b4  sw          $a1, -0x384C($gp)
    ctx->pc = 0x6f84c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952884), GPR_U32(ctx, 5));
label_6f84cc:
    // 0x6f84cc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6f84ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f84d0: 0xaf85c7b0  sw          $a1, -0x3850($gp)
    ctx->pc = 0x6f84d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952880), GPR_U32(ctx, 5));
    // 0x6f84d4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6f84d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f84d8:
    // 0x6f84d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f84d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f84dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f84dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f84e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f84e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f84e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6f84e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f84e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f84e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f84ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F84ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F84F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F84ECu;
        // 0x6f84f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F84ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F84F4u;
}
