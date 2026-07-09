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

// Function: FUN_005a52d0
// Address: 0x5a52d0 - 0x5a53ec
void FUN_005a52d0_0x5a52d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a52d0_0x5a52d0");
#endif

    switch (ctx->pc) {
        case 0x5a5300u: goto label_5a5300;
        case 0x5a5320u: goto label_5a5320;
        case 0x5a53a0u: goto label_5a53a0;
        case 0x5a53d4u: goto label_5a53d4;
        default: break;
    }

    ctx->pc = 0x5a52d0u;

    // 0x5a52d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5a52d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5a52d4: 0x938297c8  lbu         $v0, -0x6838($gp)
    ctx->pc = 0x5a52d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940616)));
    // 0x5a52d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a52d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a52dc: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x5a52dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5a52e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a52e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a52e4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5a52e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5a52e8: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5a52e8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5a52ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a52ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a52f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A52F0u;
    {
        const bool branch_taken_0x5a52f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A52F0u;
        // 0x5a52f4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a52f0) {
            ctx->pc = 0x5A5308u;
            goto label_5a5308;
        }
    }
    ctx->pc = 0x5A52F8u;
    // 0x5a52f8: 0xc169456  jal         func_5A5158
    ctx->pc = 0x5A52F8u;
    SET_GPR_U32(ctx, 31, 0x5A5300u);
    ctx->pc = 0x5A5158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5158u, 0x5A52F8u, 0x5A5300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5300u;
label_5a5300:
    // 0x5a5300: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5A5300u;
    {
        const bool branch_taken_0x5a5300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5300u;
        // 0x5a5304: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5300) {
            ctx->pc = 0x5A53D8u;
            goto label_5a53d8;
        }
    }
    ctx->pc = 0x5A5308u;
label_5a5308:
    // 0x5a5308: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a5308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a530c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a530cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a5310: 0x52020031  beql        $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5A5310u;
    {
        const bool branch_taken_0x5a5310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a5310) {
            ctx->pc = 0x5A5314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A5310u;
            // 0x5a5314: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A53D8u;
            goto label_5a53d8;
        }
    }
    ctx->pc = 0x5A5318u;
    // 0x5a5318: 0xc1ba566  jal         func_6E9598
    ctx->pc = 0x5A5318u;
    SET_GPR_U32(ctx, 31, 0x5A5320u);
    ctx->pc = 0x5A531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5318u;
    // 0x5a531c: 0x24041002  addiu       $a0, $zero, 0x1002 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4098));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9598u, 0x5A5318u, 0x5A5320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5320u;
label_5a5320:
    // 0x5a5320: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x5a5320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5a5324: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A5324u;
    {
        const bool branch_taken_0x5a5324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5324u;
        // 0x5a5328: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5324) {
            ctx->pc = 0x5A538Cu;
            goto label_5a538c;
        }
    }
    ctx->pc = 0x5A532Cu;
    // 0x5a532c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5a532cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5a5330: 0x24429e20  addiu       $v0, $v0, -0x61E0
    ctx->pc = 0x5a5330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942240));
    // 0x5a5334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a5334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a5338: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a5338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a533c: 0x800008  jr          $a0
    ctx->pc = 0x5A533Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A5344u: goto label_5a5344;
            case 0x5A5350u: goto label_5a5350;
            case 0x5A535Cu: goto label_5a535c;
            case 0x5A5368u: goto label_5a5368;
            case 0x5A5374u: goto label_5a5374;
            case 0x5A5380u: goto label_5a5380;
            case 0x5A53D4u: goto label_5a53d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A533Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A5344u;
label_5a5344:
    // 0x5a5344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a5344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5348: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5A5348u;
    {
        const bool branch_taken_0x5a5348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5348u;
        // 0x5a534c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5348) {
            ctx->pc = 0x5A5398u;
            goto label_5a5398;
        }
    }
    ctx->pc = 0x5A5350u;
label_5a5350:
    // 0x5a5350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a5350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5354: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A5354u;
    {
        const bool branch_taken_0x5a5354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5354u;
        // 0x5a5358: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5354) {
            ctx->pc = 0x5A5398u;
            goto label_5a5398;
        }
    }
    ctx->pc = 0x5A535Cu;
label_5a535c:
    // 0x5a535c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a535cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5360: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5A5360u;
    {
        const bool branch_taken_0x5a5360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5360u;
        // 0x5a5364: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5360) {
            ctx->pc = 0x5A5398u;
            goto label_5a5398;
        }
    }
    ctx->pc = 0x5A5368u;
label_5a5368:
    // 0x5a5368: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a5368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a536c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5A536Cu;
    {
        const bool branch_taken_0x5a536c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A536Cu;
        // 0x5a5370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a536c) {
            ctx->pc = 0x5A5398u;
            goto label_5a5398;
        }
    }
    ctx->pc = 0x5A5374u;
label_5a5374:
    // 0x5a5374: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a5374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a5378: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A5378u;
    {
        const bool branch_taken_0x5a5378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5378u;
        // 0x5a537c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5378) {
            ctx->pc = 0x5A5398u;
            goto label_5a5398;
        }
    }
    ctx->pc = 0x5A5380u;
label_5a5380:
    // 0x5a5380: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a5380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a5384: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A5384u;
    {
        const bool branch_taken_0x5a5384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5384u;
        // 0x5a5388: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5384) {
            ctx->pc = 0x5A5398u;
            goto label_5a5398;
        }
    }
    ctx->pc = 0x5A538Cu;
label_5a538c:
    // 0x5a538c: 0x2605fff8  addiu       $a1, $s0, -0x8
    ctx->pc = 0x5a538cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x5a5390: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5a5390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a5394: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a5394u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_5a5398:
    // 0x5a5398: 0xc1689d0  jal         func_5A2740
    ctx->pc = 0x5A5398u;
    SET_GPR_U32(ctx, 31, 0x5A53A0u);
    ctx->pc = 0x5A2740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2740u, 0x5A5398u, 0x5A53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A53A0u;
label_5a53a0:
    // 0x5a53a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a53a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a53a4: 0x24031d68  addiu       $v1, $zero, 0x1D68
    ctx->pc = 0x5a53a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a53a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a53a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a53ac: 0x24422820  addiu       $v0, $v0, 0x2820
    ctx->pc = 0x5a53acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10272));
    // 0x5a53b0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x5a53b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a53b4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5a53b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a53b8: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5a53b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5a53bc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x5a53bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a53c0: 0x2484e748  addiu       $a0, $a0, -0x18B8
    ctx->pc = 0x5a53c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960968));
    // 0x5a53c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5a53c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5a53c8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5a53c8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5a53cc: 0xc1d9368  jal         func_764DA0
    ctx->pc = 0x5A53CCu;
    SET_GPR_U32(ctx, 31, 0x5A53D4u);
    ctx->pc = 0x5A53D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A53CCu;
    // 0x5a53d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x764DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764DA0u, 0x5A53CCu, 0x5A53D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A53D4u;
label_5a53d4:
    // 0x5a53d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a53d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5a53d8:
    // 0x5a53d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a53d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a53dc: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x5a53dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a53e0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5a53e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a53e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A53E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A53E4u;
        // 0x5a53e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A53E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A53ECu;
}
