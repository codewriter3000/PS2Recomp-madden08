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

// Function: sub_00405378
// Address: 0x405378 - 0x405458
void sub_00405378_0x405378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405378_0x405378");
#endif

    switch (ctx->pc) {
        case 0x4053e8u: goto label_4053e8;
        case 0x405404u: goto label_405404;
        case 0x405440u: goto label_405440;
        default: break;
    }

    ctx->pc = 0x405378u;

    // 0x405378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x405378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40537c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40537cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x405380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x405380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x405384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x405384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x405388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40538c: 0x8e0201b0  lw          $v0, 0x1B0($s0)
    ctx->pc = 0x40538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x405390: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x405390u;
    {
        const bool branch_taken_0x405390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x405394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405390u;
        // 0x405394: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405390) {
            ctx->pc = 0x4053A0u;
            goto label_4053a0;
        }
    }
    ctx->pc = 0x405398u;
    // 0x405398: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x405398u;
    {
        const bool branch_taken_0x405398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405398u;
        // 0x40539c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405398) {
            ctx->pc = 0x405440u;
            goto label_405440;
        }
    }
    ctx->pc = 0x4053A0u;
label_4053a0:
    // 0x4053a0: 0x8e0401b4  lw          $a0, 0x1B4($s0)
    ctx->pc = 0x4053a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
    // 0x4053a4: 0x24060055  addiu       $a2, $zero, 0x55
    ctx->pc = 0x4053a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4053a8: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x4053a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x4053ac: 0x3c053c6e  lui         $a1, 0x3C6E
    ctx->pc = 0x4053acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15470 << 16));
    // 0x4053b0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x4053b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x4053b4: 0x3442660d  ori         $v0, $v0, 0x660D
    ctx->pc = 0x4053b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26125);
    // 0x4053b8: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x4053b8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x4053bc: 0x34a5f35f  ori         $a1, $a1, 0xF35F
    ctx->pc = 0x4053bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62303);
    // 0x4053c0: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4053C0u;
    {
        const bool branch_taken_0x4053c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4053c0) {
            ctx->pc = 0x4053C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4053C0u;
            // 0x4053c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4053C8u;
            goto label_4053c8;
        }
    }
    ctx->pc = 0x4053C8u;
label_4053c8:
    // 0x4053c8: 0x3810  mfhi        $a3
    ctx->pc = 0x4053c8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x4053cc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4053ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4053d0: 0x24f1000f  addiu       $s1, $a3, 0xF
    ctx->pc = 0x4053d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x4053d4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x4053d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4053d8: 0x1500000c  bnez        $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x4053D8u;
    {
        const bool branch_taken_0x4053d8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x4053DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4053D8u;
        // 0x4053dc: 0xae0401b4  sw          $a0, 0x1B4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4053d8) {
            ctx->pc = 0x40540Cu;
            goto label_40540c;
        }
    }
    ctx->pc = 0x4053E0u;
    // 0x4053e0: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x4053E0u;
    SET_GPR_U32(ctx, 31, 0x4053E8u);
    ctx->pc = 0x4053E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4053E0u;
    // 0x4053e4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x4053E0u, 0x4053E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4053E8u;
label_4053e8:
    // 0x4053e8: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x4053e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x4053ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4053ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4053f0: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x4053f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4053f4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x4053f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4053f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4053f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4053fc: 0xc100f40  jal         func_403D00
    ctx->pc = 0x4053FCu;
    SET_GPR_U32(ctx, 31, 0x405404u);
    ctx->pc = 0x405400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4053FCu;
    // 0x405400: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x4053FCu, 0x405404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405404u;
label_405404:
    // 0x405404: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x405404u;
    {
        const bool branch_taken_0x405404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x405408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405404u;
        // 0x405408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405404) {
            ctx->pc = 0x405440u;
            goto label_405440;
        }
    }
    ctx->pc = 0x40540Cu;
label_40540c:
    // 0x40540c: 0x8e0700ac  lw          $a3, 0xAC($s0)
    ctx->pc = 0x40540cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x405410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x405410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405414: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x405414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x405418: 0x2485002c  addiu       $a1, $a0, 0x2C
    ctx->pc = 0x405418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x40541c: 0x717c2  srl         $v0, $a3, 31
    ctx->pc = 0x40541cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x405420: 0x8c8a0978  lw          $t2, 0x978($a0)
    ctx->pc = 0x405420u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2424)));
    // 0x405424: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x405424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x405428: 0x8c8b0974  lw          $t3, 0x974($a0)
    ctx->pc = 0x405428u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2420)));
    // 0x40542c: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x40542cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x405430: 0x248800b0  addiu       $t0, $a0, 0xB0
    ctx->pc = 0x405430u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x405434: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x405434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x405438: 0xc10141e  jal         func_405078
    ctx->pc = 0x405438u;
    SET_GPR_U32(ctx, 31, 0x405440u);
    ctx->pc = 0x40543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405438u;
    // 0x40543c: 0x24890130  addiu       $t1, $a0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405078u, 0x405438u, 0x405440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405440u;
label_405440:
    // 0x405440: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x405440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x405444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x405444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x405448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x405448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40544c: 0x3e00008  jr          $ra
    ctx->pc = 0x40544Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40544Cu;
        // 0x405450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40544Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405454u;
    // 0x405454: 0x0  nop
    ctx->pc = 0x405454u;
    // NOP
}
