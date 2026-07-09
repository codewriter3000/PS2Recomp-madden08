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

// Function: sub_004C5550
// Address: 0x4c5550 - 0x4c56e8
void sub_004C5550_0x4c5550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C5550_0x4c5550");
#endif

    switch (ctx->pc) {
        case 0x4c5580u: goto label_4c5580;
        case 0x4c5594u: goto label_4c5594;
        case 0x4c55a4u: goto label_4c55a4;
        case 0x4c55acu: goto label_4c55ac;
        case 0x4c55bcu: goto label_4c55bc;
        case 0x4c5654u: goto label_4c5654;
        case 0x4c5668u: goto label_4c5668;
        case 0x4c5684u: goto label_4c5684;
        case 0x4c5694u: goto label_4c5694;
        case 0x4c56b4u: goto label_4c56b4;
        default: break;
    }

    ctx->pc = 0x4c5550u;

    // 0x4c5550: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4c5550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4c5554: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4c5554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4c5558: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4c5558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4c555c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4c555cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5560: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4c5560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4c5564: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4c5564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4c5568: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4c5568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c556c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4c556cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4c5570: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c5570u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5574: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c5574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c5578: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x4C5578u;
    SET_GPR_U32(ctx, 31, 0x4C5580u);
    ctx->pc = 0x4C557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5578u;
    // 0x4c557c: 0xa2000016  sb          $zero, 0x16($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x4C5578u, 0x4C5580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5580u;
label_4c5580:
    // 0x4c5580: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4c5580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5584: 0x1240004f  beqz        $s2, . + 4 + (0x4F << 2)
    ctx->pc = 0x4C5584u;
    {
        const bool branch_taken_0x4c5584 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5584u;
        // 0x4c5588: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5584) {
            ctx->pc = 0x4C56C4u;
            goto label_4c56c4;
        }
    }
    ctx->pc = 0x4C558Cu;
    // 0x4c558c: 0xc13db82  jal         func_4F6E08
    ctx->pc = 0x4C558Cu;
    SET_GPR_U32(ctx, 31, 0x4C5594u);
    ctx->pc = 0x4C5590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C558Cu;
    // 0x4c5590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E08u, 0x4C558Cu, 0x4C5594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5594u;
label_4c5594:
    // 0x4c5594: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4C5594u;
    {
        const bool branch_taken_0x4c5594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5594u;
        // 0x4c5598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5594) {
            ctx->pc = 0x4C56BCu;
            goto label_4c56bc;
        }
    }
    ctx->pc = 0x4C559Cu;
    // 0x4c559c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C559Cu;
    SET_GPR_U32(ctx, 31, 0x4C55A4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C559Cu, 0x4C55A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C55A4u;
label_4c55a4:
    // 0x4c55a4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4C55A4u;
    SET_GPR_U32(ctx, 31, 0x4C55ACu);
    ctx->pc = 0x4C55A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C55A4u;
    // 0x4c55a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4C55A4u, 0x4C55ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C55ACu;
label_4c55ac:
    // 0x4c55ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c55acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c55b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c55b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c55b4: 0xc189a7e  jal         func_6269F8
    ctx->pc = 0x4C55B4u;
    SET_GPR_U32(ctx, 31, 0x4C55BCu);
    ctx->pc = 0x4C55B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C55B4u;
    // 0x4c55b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6269F8u, 0x4C55B4u, 0x4C55BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C55BCu;
label_4c55bc:
    // 0x4c55bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4c55bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c55c0: 0x8e0201e0  lw          $v0, 0x1E0($s0)
    ctx->pc = 0x4c55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x4c55c4: 0x2444ffe1  addiu       $a0, $v0, -0x1F
    ctx->pc = 0x4c55c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
    // 0x4c55c8: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x4c55c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4c55cc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C55CCu;
    {
        const bool branch_taken_0x4c55cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C55CCu;
        // 0x4c55d0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c55cc) {
            ctx->pc = 0x4C55F4u;
            goto label_4c55f4;
        }
    }
    ctx->pc = 0x4C55D4u;
    // 0x4c55d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4c55d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4c55d8: 0x24420b70  addiu       $v0, $v0, 0xB70
    ctx->pc = 0x4c55d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2928));
    // 0x4c55dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c55dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c55e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4c55e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c55e4: 0x800008  jr          $a0
    ctx->pc = 0x4C55E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4C55ECu: goto label_4c55ec;
            case 0x4C55F4u: goto label_4c55f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C55E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4C55ECu;
label_4c55ec:
    // 0x4c55ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C55ECu;
    {
        const bool branch_taken_0x4c55ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C55F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C55ECu;
        // 0x4c55f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c55ec) {
            ctx->pc = 0x4C55F8u;
            goto label_4c55f8;
        }
    }
    ctx->pc = 0x4C55F4u;
label_4c55f4:
    // 0x4c55f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4c55f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c55f8:
    // 0x4c55f8: 0x86620ba0  lh          $v0, 0xBA0($s3)
    ctx->pc = 0x4c55f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4c55fc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x4c55fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4c5600: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x4c5600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x4c5604: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4c5604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4c5608: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C5608u;
    {
        const bool branch_taken_0x4c5608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5608) {
            ctx->pc = 0x4C560Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5608u;
            // 0x4c560c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5610u;
            goto label_4c5610;
        }
    }
    ctx->pc = 0x4C5610u;
label_4c5610:
    // 0x4c5610: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4c5610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4c5614: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4c5614u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4c5618: 0x1012  mflo        $v0
    ctx->pc = 0x4c5618u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4c561c: 0x2443ffce  addiu       $v1, $v0, -0x32
    ctx->pc = 0x4c561cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x4c5620: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C5620u;
    {
        const bool branch_taken_0x4c5620 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4C5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5620u;
        // 0x4c5624: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5620) {
            ctx->pc = 0x4C563Cu;
            goto label_4c563c;
        }
    }
    ctx->pc = 0x4C5628u;
    // 0x4c5628: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x4c5628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c562c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C562Cu;
    {
        const bool branch_taken_0x4c562c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c562c) {
            ctx->pc = 0x4C5630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C562Cu;
            // 0x4c5630: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5634u;
            goto label_4c5634;
        }
    }
    ctx->pc = 0x4C5634u;
label_4c5634:
    // 0x4c5634: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C5634u;
    {
        const bool branch_taken_0x4c5634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5634u;
        // 0x4c5638: 0xc5102b  sltu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5634) {
            ctx->pc = 0x4C5644u;
            goto label_4c5644;
        }
    }
    ctx->pc = 0x4C563Cu;
label_4c563c:
    // 0x4c563c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4c563cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5640: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x4c5640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_4c5644:
    // 0x4c5644: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C5644u;
    {
        const bool branch_taken_0x4c5644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5644u;
        // 0x4c5648: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5644) {
            ctx->pc = 0x4C56C0u;
            goto label_4c56c0;
        }
    }
    ctx->pc = 0x4C564Cu;
    // 0x4c564c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C564Cu;
    SET_GPR_U32(ctx, 31, 0x4C5654u);
    ctx->pc = 0x4C5650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C564Cu;
    // 0x4c5650: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C564Cu, 0x4C5654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5654u;
label_4c5654:
    // 0x4c5654: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4c5654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4c5658: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4C5658u;
    {
        const bool branch_taken_0x4c5658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5658u;
        // 0x4c565c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5658) {
            ctx->pc = 0x4C56C4u;
            goto label_4c56c4;
        }
    }
    ctx->pc = 0x4C5660u;
    // 0x4c5660: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4C5660u;
    SET_GPR_U32(ctx, 31, 0x4C5668u);
    ctx->pc = 0x4C5664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5660u;
    // 0x4c5664: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4C5660u, 0x4C5668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5668u;
label_4c5668:
    // 0x4c5668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c5668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c566c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4c566cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5670: 0x92110186  lbu         $s1, 0x186($s0)
    ctx->pc = 0x4c5670u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 390)));
    // 0x4c5674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c5674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5678: 0xa2000186  sb          $zero, 0x186($s0)
    ctx->pc = 0x4c5678u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 390), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c567c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C567Cu;
    SET_GPR_U32(ctx, 31, 0x4C5684u);
    ctx->pc = 0x4C5680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C567Cu;
    // 0x4c5680: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C567Cu, 0x4C5684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5684u;
label_4c5684:
    // 0x4c5684: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4c5684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4c5688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c5688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c568c: 0xc189a64  jal         func_626990
    ctx->pc = 0x4C568Cu;
    SET_GPR_U32(ctx, 31, 0x4C5694u);
    ctx->pc = 0x4C5690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C568Cu;
    // 0x4c5690: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4C568Cu, 0x4C5694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5694u;
label_4c5694:
    // 0x4c5694: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4c5694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c5698: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c5698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c569c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4c569cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c56a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c56a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c56a4: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x4c56a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c56a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4c56a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c56ac: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4C56ACu;
    SET_GPR_U32(ctx, 31, 0x4C56B4u);
    ctx->pc = 0x4C56B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C56ACu;
    // 0x4c56b0: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4C56ACu, 0x4C56B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C56B4u;
label_4c56b4:
    // 0x4c56b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C56B4u;
    {
        const bool branch_taken_0x4c56b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C56B4u;
        // 0x4c56b8: 0xa2110186  sb          $s1, 0x186($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 390), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c56b4) {
            ctx->pc = 0x4C56C0u;
            goto label_4c56c0;
        }
    }
    ctx->pc = 0x4C56BCu;
label_4c56bc:
    // 0x4c56bc: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x4c56bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
label_4c56c0:
    // 0x4c56c0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4c56c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4c56c4:
    // 0x4c56c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4c56c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c56c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4c56c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c56cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4c56ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c56d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4c56d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c56d4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4c56d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c56d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c56d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c56dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4C56DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C56DCu;
        // 0x4c56e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C56DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C56E4u;
    // 0x4c56e4: 0x0  nop
    ctx->pc = 0x4c56e4u;
    // NOP
}
