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

// Function: sub_002925E8
// Address: 0x2925e8 - 0x292730
void sub_002925E8_0x2925e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002925E8_0x2925e8");
#endif

    switch (ctx->pc) {
        case 0x292624u: goto label_292624;
        case 0x292648u: goto label_292648;
        case 0x292678u: goto label_292678;
        case 0x292694u: goto label_292694;
        case 0x2926a4u: goto label_2926a4;
        case 0x2926b4u: goto label_2926b4;
        default: break;
    }

    ctx->pc = 0x2925e8u;

    // 0x2925e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2925e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2925ec: 0x8f82f908  lw          $v0, -0x6F8($gp)
    ctx->pc = 0x2925ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965512)));
    // 0x2925f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2925f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2925f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2925f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2925f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2925f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2925fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2925fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x292600: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x292600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292604: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x292604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x292608: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x292608u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29260c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29260cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x292610: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x292610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x292614: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x292614u;
    {
        const bool branch_taken_0x292614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x292618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292614u;
        // 0x292618: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292614) {
            ctx->pc = 0x2926BCu;
            goto label_2926bc;
        }
    }
    ctx->pc = 0x29261Cu;
    // 0x29261c: 0xc0a49cc  jal         func_292730
    ctx->pc = 0x29261Cu;
    SET_GPR_U32(ctx, 31, 0x292624u);
    ctx->pc = 0x292730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292730u, 0x29261Cu, 0x292624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292624u;
label_292624:
    // 0x292624: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x292624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x292628: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x292628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29262c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x29262cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x292630: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x292630u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292634: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x292634u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x292638: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x292638u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x29263c: 0x24a574d8  addiu       $a1, $a1, 0x74D8
    ctx->pc = 0x29263cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29912));
    // 0x292640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292640u;
    SET_GPR_U32(ctx, 31, 0x292648u);
    ctx->pc = 0x292644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292640u;
    // 0x292644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292640u, 0x292648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292648u;
label_292648:
    // 0x292648: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x292648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29264c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x29264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x292650: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x292650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x292654: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x292654u;
    {
        const bool branch_taken_0x292654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x292654) {
            ctx->pc = 0x292658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292654u;
            // 0x292658: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29265Cu;
            goto label_29265c;
        }
    }
    ctx->pc = 0x29265Cu;
label_29265c:
    // 0x29265c: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x29265cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x292660: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x292660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x292664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x292664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292668: 0x3012  mflo        $a2
    ctx->pc = 0x292668u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x29266c: 0x3810  mfhi        $a3
    ctx->pc = 0x29266cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x292670: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x292670u;
    SET_GPR_U32(ctx, 31, 0x292678u);
    ctx->pc = 0x292674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292670u;
    // 0x292674: 0x24a5d0b8  addiu       $a1, $a1, -0x2F48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x292670u, 0x292678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292678u;
label_292678:
    // 0x292678: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x292678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29267c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29267cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x292680: 0x2610d0c0  addiu       $s0, $s0, -0x2F40
    ctx->pc = 0x292680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955200));
    // 0x292684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x292684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292688: 0x24c600a0  addiu       $a2, $a2, 0xA0
    ctx->pc = 0x292688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    // 0x29268c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29268Cu;
    SET_GPR_U32(ctx, 31, 0x292694u);
    ctx->pc = 0x292690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29268Cu;
    // 0x292690: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29268Cu, 0x292694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292694u;
label_292694:
    // 0x292694: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x292694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x292698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x292698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29269c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29269Cu;
    SET_GPR_U32(ctx, 31, 0x2926A4u);
    ctx->pc = 0x2926A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29269Cu;
    // 0x2926a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29269Cu, 0x2926A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2926A4u;
label_2926a4:
    // 0x2926a4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x2926a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2926a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2926a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2926ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2926ACu;
    SET_GPR_U32(ctx, 31, 0x2926B4u);
    ctx->pc = 0x2926B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2926ACu;
    // 0x2926b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2926ACu, 0x2926B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2926B4u;
label_2926b4:
    // 0x2926b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2926B4u;
    {
        const bool branch_taken_0x2926b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2926B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2926B4u;
        // 0x2926b8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2926b4) {
            ctx->pc = 0x292714u;
            goto label_292714;
        }
    }
    ctx->pc = 0x2926BCu;
label_2926bc:
    // 0x2926bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2926bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2926c0: 0x2446d0b0  addiu       $a2, $v0, -0x2F50
    ctx->pc = 0x2926c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955184));
    // 0x2926c4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2926c4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D0B0u));
    // 0x2926c8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2926c8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D0B1u));
    // 0x2926cc: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x2926ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2926d0: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x2926d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2926d4: 0x2446d0b0  addiu       $a2, $v0, -0x2F50
    ctx->pc = 0x2926d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955184));
    // 0x2926d8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2926d8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D0B0u));
    // 0x2926dc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2926dcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D0B1u));
    // 0x2926e0: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x2926e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2926e4: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x2926e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2926e8: 0x2446d0b0  addiu       $a2, $v0, -0x2F50
    ctx->pc = 0x2926e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955184));
    // 0x2926ec: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2926ecu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D0B0u));
    // 0x2926f0: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2926f0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D0B1u));
    // 0x2926f4: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x2926f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2926f8: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x2926f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2926fc: 0x2446d0b0  addiu       $a2, $v0, -0x2F50
    ctx->pc = 0x2926fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955184));
    // 0x292700: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x292700u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D0B0u));
    // 0x292704: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x292704u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D0B1u));
    // 0x292708: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x292708u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x29270c: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x29270cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x292710: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x292710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_292714:
    // 0x292714: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x292714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x292718: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x292718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29271c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x29271cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x292720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x292720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x292724: 0x3e00008  jr          $ra
    ctx->pc = 0x292724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292724u;
        // 0x292728: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29272Cu;
    // 0x29272c: 0x0  nop
    ctx->pc = 0x29272cu;
    // NOP
}
