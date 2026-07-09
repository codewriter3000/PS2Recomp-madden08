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

// Function: FUN_006d43a0
// Address: 0x6d43a0 - 0x6d4670
void FUN_006d43a0_0x6d43a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d43a0_0x6d43a0");
#endif

    switch (ctx->pc) {
        case 0x6d43c8u: goto label_6d43c8;
        case 0x6d43f8u: goto label_6d43f8;
        case 0x6d4404u: goto label_6d4404;
        case 0x6d446cu: goto label_6d446c;
        case 0x6d4484u: goto label_6d4484;
        case 0x6d44a8u: goto label_6d44a8;
        case 0x6d44b8u: goto label_6d44b8;
        case 0x6d44e0u: goto label_6d44e0;
        case 0x6d44f4u: goto label_6d44f4;
        case 0x6d4560u: goto label_6d4560;
        case 0x6d4570u: goto label_6d4570;
        case 0x6d4588u: goto label_6d4588;
        case 0x6d45fcu: goto label_6d45fc;
        default: break;
    }

    ctx->pc = 0x6d43a0u;

    // 0x6d43a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d43a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d43a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d43a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d43a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6d43a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6d43ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d43acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d43b0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x6d43b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6d43b4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d43b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d43bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d43bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d43c0: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D43C0u;
    SET_GPR_U32(ctx, 31, 0x6D43C8u);
    ctx->pc = 0x6D43C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D43C0u;
    // 0x6d43c4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D43C0u, 0x6D43C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D43C8u;
label_6d43c8:
    // 0x6d43c8: 0x2e02000e  sltiu       $v0, $s0, 0xE
    ctx->pc = 0x6d43c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6d43cc: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x6D43CCu;
    {
        const bool branch_taken_0x6d43cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D43D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D43CCu;
        // 0x6d43d0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d43cc) {
            ctx->pc = 0x6D4650u;
            goto label_6d4650;
        }
    }
    ctx->pc = 0x6D43D4u;
    // 0x6d43d4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d43d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d43d8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6d43d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d43dc: 0x2442a3a0  addiu       $v0, $v0, -0x5C60
    ctx->pc = 0x6d43dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943648));
    // 0x6d43e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d43e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d43e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d43e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d43e8: 0x800008  jr          $a0
    ctx->pc = 0x6D43E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D43F0u: goto label_6d43f0;
            case 0x6D440Cu: goto label_6d440c;
            case 0x6D4448u: goto label_6d4448;
            case 0x6D4458u: goto label_6d4458;
            case 0x6D44B0u: goto label_6d44b0;
            case 0x6D44CCu: goto label_6d44cc;
            case 0x6D44FCu: goto label_6d44fc;
            case 0x6D4550u: goto label_6d4550;
            case 0x6D4578u: goto label_6d4578;
            case 0x6D4604u: goto label_6d4604;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D43E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D43F0u;
label_6d43f0:
    // 0x6d43f0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D43F0u;
    SET_GPR_U32(ctx, 31, 0x6D43F8u);
    ctx->pc = 0x6D43F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D43F0u;
    // 0x6d43f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D43F0u, 0x6D43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D43F8u;
label_6d43f8:
    // 0x6d43f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d43f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d43fc: 0xc1b50dc  jal         func_6D4370
    ctx->pc = 0x6D43FCu;
    SET_GPR_U32(ctx, 31, 0x6D4404u);
    ctx->pc = 0x6D4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D43FCu;
    // 0x6d4400: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4370u, 0x6D43FCu, 0x6D4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4404u;
label_6d4404:
    // 0x6d4404: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x6D4404u;
    {
        const bool branch_taken_0x6d4404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4404u;
        // 0x6d4408: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4404) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D440Cu;
label_6d440c:
    // 0x6d440c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d440cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4410: 0x0  nop
    ctx->pc = 0x6d4410u;
    // NOP
    // 0x6d4414: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4414u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4418: 0x0  nop
    ctx->pc = 0x6d4418u;
    // NOP
    // 0x6d441c: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x6D441Cu;
    {
        const bool branch_taken_0x6d441c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D441Cu;
        // 0x6d4420: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d441c) {
            ctx->pc = 0x6D4550u;
            goto label_6d4550;
        }
    }
    ctx->pc = 0x6D4424u;
    // 0x6d4424: 0x24469890  addiu       $a2, $v0, -0x6770
    ctx->pc = 0x6d4424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940816));
    // 0x6d4428: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6d4428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6d442c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6d442cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6d4430: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6d4430u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6d4434: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x6d4434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6d4438: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x6d4438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6d443c: 0xa2640004  sb          $a0, 0x4($s3)
    ctx->pc = 0x6d443cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d4440: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x6D4440u;
    {
        const bool branch_taken_0x6d4440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4440u;
        // 0x6d4444: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4440) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D4448u;
label_6d4448:
    // 0x6d4448: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6d4448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6d444c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6d444cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6d4450: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6D4450u;
    {
        const bool branch_taken_0x6d4450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4450u;
        // 0x6d4454: 0x2610ce68  addiu       $s0, $s0, -0x3198 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4450) {
            ctx->pc = 0x6D44D8u;
            goto label_6d44d8;
        }
    }
    ctx->pc = 0x6D4458u;
label_6d4458:
    // 0x6d4458: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6d4458u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6d445c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6d445cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6d4460: 0x2631a388  addiu       $s1, $s1, -0x5C78
    ctx->pc = 0x6d4460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943624));
    // 0x6d4464: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D4464u;
    SET_GPR_U32(ctx, 31, 0x6D446Cu);
    ctx->pc = 0x6D4468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4464u;
    // 0x6d4468: 0x2410003c  addiu       $s0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D4464u, 0x6D446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D446Cu;
label_6d446c:
    // 0x6d446c: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x6d446cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6d4470: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D4470u;
    {
        const bool branch_taken_0x6d4470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d4470) {
            ctx->pc = 0x6D4474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4470u;
            // 0x6d4474: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4478u;
            goto label_6d4478;
        }
    }
    ctx->pc = 0x6D4478u;
label_6d4478:
    // 0x6d4478: 0x9012  mflo        $s2
    ctx->pc = 0x6d4478u;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x6d447c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D447Cu;
    SET_GPR_U32(ctx, 31, 0x6D4484u);
    ctx->pc = 0x6D4480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D447Cu;
    // 0x6d4480: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D447Cu, 0x6D4484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4484u;
label_6d4484:
    // 0x6d4484: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x6d4484u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6d4488: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d4488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d448c: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6d448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d4490: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d4490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4494: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D4494u;
    {
        const bool branch_taken_0x6d4494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d4494) {
            ctx->pc = 0x6D4498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4494u;
            // 0x6d4498: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D449Cu;
            goto label_6d449c;
        }
    }
    ctx->pc = 0x6D449Cu;
label_6d449c:
    // 0x6d449c: 0x3810  mfhi        $a3
    ctx->pc = 0x6d449cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x6d44a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6D44A0u;
    SET_GPR_U32(ctx, 31, 0x6D44A8u);
    ctx->pc = 0x6D44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D44A0u;
    // 0x6d44a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6D44A0u, 0x6D44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D44A8u;
label_6d44a8:
    // 0x6d44a8: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x6D44A8u;
    {
        const bool branch_taken_0x6d44a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D44A8u;
        // 0x6d44ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d44a8) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D44B0u;
label_6d44b0:
    // 0x6d44b0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D44B0u;
    SET_GPR_U32(ctx, 31, 0x6D44B8u);
    ctx->pc = 0x6D44B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D44B0u;
    // 0x6d44b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D44B0u, 0x6D44B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D44B8u;
label_6d44b8:
    // 0x6d44b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d44b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d44bc: 0x2783c108  addiu       $v1, $gp, -0x3EF8
    ctx->pc = 0x6d44bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951176));
    // 0x6d44c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d44c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d44c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6D44C4u;
    {
        const bool branch_taken_0x6d44c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D44C4u;
        // 0x6d44c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d44c4) {
            ctx->pc = 0x6D44ECu;
            goto label_6d44ec;
        }
    }
    ctx->pc = 0x6D44CCu;
label_6d44cc:
    // 0x6d44cc: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6d44ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6d44d0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6d44d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6d44d4: 0x2610ce50  addiu       $s0, $s0, -0x31B0
    ctx->pc = 0x6d44d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954576));
label_6d44d8:
    // 0x6d44d8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D44D8u;
    SET_GPR_U32(ctx, 31, 0x6D44E0u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D44D8u, 0x6D44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D44E0u;
label_6d44e0:
    // 0x6d44e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d44e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d44e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d44e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d44e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6d44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_6d44ec:
    // 0x6d44ec: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6D44ECu;
    SET_GPR_U32(ctx, 31, 0x6D44F4u);
    ctx->pc = 0x6D44F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D44ECu;
    // 0x6d44f0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6D44ECu, 0x6D44F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D44F4u;
label_6d44f4:
    // 0x6d44f4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6D44F4u;
    {
        const bool branch_taken_0x6d44f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D44F4u;
        // 0x6d44f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d44f4) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D44FCu;
label_6d44fc:
    // 0x6d44fc: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6d44fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6d4500: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6d4500u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6d4504: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4508: 0x0  nop
    ctx->pc = 0x6d4508u;
    // NOP
    // 0x6d450c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d450cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4510: 0x0  nop
    ctx->pc = 0x6d4510u;
    // NOP
    // 0x6d4514: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x6D4514u;
    {
        const bool branch_taken_0x6d4514 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4514u;
        // 0x6d4518: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4514) {
            ctx->pc = 0x6D4550u;
            goto label_6d4550;
        }
    }
    ctx->pc = 0x6D451Cu;
    // 0x6d451c: 0x24469898  addiu       $a2, $v0, -0x6768
    ctx->pc = 0x6d451cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940824));
    // 0x6d4520: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6d4520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6d4524: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6d4524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6d4528: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6d4528u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6d452c: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x6d452cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x6d4530: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x6d4530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6d4534: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x6d4534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6d4538: 0xa2640004  sb          $a0, 0x4($s3)
    ctx->pc = 0x6d4538u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d453c: 0xa2650005  sb          $a1, 0x5($s3)
    ctx->pc = 0x6d453cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x6d4540: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x6d4540u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x6d4544: 0xa2630006  sb          $v1, 0x6($s3)
    ctx->pc = 0x6d4544u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6d4548: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6D4548u;
    {
        const bool branch_taken_0x6d4548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4548u;
        // 0x6d454c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4548) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D4550u;
label_6d4550:
    // 0x6d4550: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6d4550u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6d4554: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6d4554u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6d4558: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D4558u;
    SET_GPR_U32(ctx, 31, 0x6D4560u);
    ctx->pc = 0x6D455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4558u;
    // 0x6d455c: 0x26109888  addiu       $s0, $s0, -0x6778 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D4558u, 0x6D4560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4560u;
label_6d4560:
    // 0x6d4560: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d4560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4564: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d4564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4568: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6D4568u;
    SET_GPR_U32(ctx, 31, 0x6D4570u);
    ctx->pc = 0x6D456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4568u;
    // 0x6d456c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6D4568u, 0x6D4570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4570u;
label_6d4570:
    // 0x6d4570: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6D4570u;
    {
        const bool branch_taken_0x6d4570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4570u;
        // 0x6d4574: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4570) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D4578u;
label_6d4578:
    // 0x6d4578: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d4578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d457c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d457cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4580: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D4580u;
    SET_GPR_U32(ctx, 31, 0x6D4588u);
    ctx->pc = 0x6D4584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4580u;
    // 0x6d4584: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D4580u, 0x6D4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4588u;
label_6d4588:
    // 0x6d4588: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4588u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d458c: 0x0  nop
    ctx->pc = 0x6d458cu;
    // NOP
    // 0x6d4590: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6d4590u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4594: 0x0  nop
    ctx->pc = 0x6d4594u;
    // NOP
    // 0x6d4598: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6D4598u;
    {
        const bool branch_taken_0x6d4598 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4598u;
        // 0x6d459c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4598) {
            ctx->pc = 0x6D45ACu;
            goto label_6d45ac;
        }
    }
    ctx->pc = 0x6D45A0u;
    // 0x6d45a0: 0x244398a0  addiu       $v1, $v0, -0x6760
    ctx->pc = 0x6d45a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x6d45a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D45A4u;
    {
        const bool branch_taken_0x6d45a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D45A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D45A4u;
        // 0x6d45a8: 0x944498a0  lhu         $a0, -0x6760($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294940832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d45a4) {
            ctx->pc = 0x6D45C4u;
            goto label_6d45c4;
        }
    }
    ctx->pc = 0x6D45ACu;
label_6d45ac:
    // 0x6d45ac: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6d45acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d45b0: 0x0  nop
    ctx->pc = 0x6d45b0u;
    // NOP
    // 0x6d45b4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6D45B4u;
    {
        const bool branch_taken_0x6d45b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D45B4u;
        // 0x6d45b8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d45b4) {
            ctx->pc = 0x6D45D0u;
            goto label_6d45d0;
        }
    }
    ctx->pc = 0x6D45BCu;
    // 0x6d45bc: 0x244398a8  addiu       $v1, $v0, -0x6758
    ctx->pc = 0x6d45bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940840));
    // 0x6d45c0: 0x944498a8  lhu         $a0, -0x6758($v0)
    ctx->pc = 0x6d45c0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294940840)));
label_6d45c4:
    // 0x6d45c4: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x6d45c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6d45c8: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x6d45c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x6d45cc: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x6d45ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
label_6d45d0:
    // 0x6d45d0: 0x4600a005  abs.s       $f0, $f20
    ctx->pc = 0x6d45d0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[20]);
    // 0x6d45d4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6d45d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6d45d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6d45d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d45dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d45dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d45e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d45e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d45e4: 0x24a598b0  addiu       $a1, $a1, -0x6750
    ctx->pc = 0x6d45e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940848));
    // 0x6d45e8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x6d45e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6d45ec: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6d45ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6d45f0: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x6d45f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x6d45f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6D45F4u;
    SET_GPR_U32(ctx, 31, 0x6D45FCu);
    ctx->pc = 0x6D45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D45F4u;
    // 0x6d45f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6D45F4u, 0x6D45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D45FCu;
label_6d45fc:
    // 0x6d45fc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6D45FCu;
    {
        const bool branch_taken_0x6d45fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D45FCu;
        // 0x6d4600: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d45fc) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D4604u;
label_6d4604:
    // 0x6d4604: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4604u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4608: 0x0  nop
    ctx->pc = 0x6d4608u;
    // NOP
    // 0x6d460c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d460cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4610: 0x0  nop
    ctx->pc = 0x6d4610u;
    // NOP
    // 0x6d4614: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4614u;
    {
        const bool branch_taken_0x6d4614 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4614u;
        // 0x6d4618: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4614) {
            ctx->pc = 0x6D4638u;
            goto label_6d4638;
        }
    }
    ctx->pc = 0x6D461Cu;
    // 0x6d461c: 0x244698b8  addiu       $a2, $v0, -0x6748
    ctx->pc = 0x6d461cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940856));
    // 0x6d4620: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6d4620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6d4624: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6d4624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6d4628: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x6d4628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d462c: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x6d462cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d4630: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4630u;
    {
        const bool branch_taken_0x6d4630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4630u;
        // 0x6d4634: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4630) {
            ctx->pc = 0x6D4654u;
            goto label_6d4654;
        }
    }
    ctx->pc = 0x6D4638u;
label_6d4638:
    // 0x6d4638: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d4638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d463c: 0x244698c0  addiu       $a2, $v0, -0x6740
    ctx->pc = 0x6d463cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940864));
    // 0x6d4640: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6d4640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6d4644: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6d4644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6d4648: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x6d4648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d464c: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x6d464cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6d4650:
    // 0x6d4650: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d4650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6d4654:
    // 0x6d4654: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d4654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d4658: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d4658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d465c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6d465cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d4660: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d4660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d4664: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6d4664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6d4668: 0x3e00008  jr          $ra
    ctx->pc = 0x6D4668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4668u;
        // 0x6d466c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D4670u;
}
