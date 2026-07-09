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

// Function: sub_007E8368
// Address: 0x7e8368 - 0x7e8450
void sub_007E8368_0x7e8368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8368_0x7e8368");
#endif

    switch (ctx->pc) {
        case 0x7e83a0u: goto label_7e83a0;
        case 0x7e83e8u: goto label_7e83e8;
        case 0x7e8420u: goto label_7e8420;
        default: break;
    }

    ctx->pc = 0x7e8368u;

    // 0x7e8368: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7e8368u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7e836c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e836cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e8370: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x7e8370u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8374: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x7e8374u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x7e8378: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7e8378u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e837c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e837cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8380: 0x11200004  beqz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8380u;
    {
        const bool branch_taken_0x7e8380 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8380u;
        // 0x7e8384: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8380) {
            ctx->pc = 0x7E8394u;
            goto label_7e8394;
        }
    }
    ctx->pc = 0x7E8388u;
    // 0x7e8388: 0xa6fc2  srl         $t5, $t2, 31
    ctx->pc = 0x7e8388u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
    // 0x7e838c: 0xa1023  negu        $v0, $t2
    ctx->pc = 0x7e838cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
    // 0x7e8390: 0x4d500b  movn        $t2, $v0, $t5
    ctx->pc = 0x7e8390u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
label_7e8394:
    // 0x7e8394: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x7e8394u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7e8398: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x7e8398u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e839c: 0x0  nop
    ctx->pc = 0x7e839cu;
    // NOP
label_7e83a0:
    // 0x7e83a0: 0x149001b  divu        $zero, $t2, $t1
    ctx->pc = 0x7e83a0u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x7e83a4: 0x25430030  addiu       $v1, $t2, 0x30
    ctx->pc = 0x7e83a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x7e83a8: 0x3ab2821  addu        $a1, $sp, $t3
    ctx->pc = 0x7e83a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
    // 0x7e83ac: 0x512e0001  beql        $t1, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E83ACu;
    {
        const bool branch_taken_0x7e83ac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 14));
        if (branch_taken_0x7e83ac) {
            ctx->pc = 0x7E83B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E83ACu;
            // 0x7e83b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E83B4u;
            goto label_7e83b4;
        }
    }
    ctx->pc = 0x7E83B4u;
label_7e83b4:
    // 0x7e83b4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x7e83b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x7e83b8: 0x2012  mflo        $a0
    ctx->pc = 0x7e83b8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x7e83bc: 0x891018  mult        $v0, $a0, $t1
    ctx->pc = 0x7e83bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e83c0: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7e83c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e83c4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7e83c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e83c8: 0x1540fff5  bnez        $t2, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E83C8u;
    {
        const bool branch_taken_0x7e83c8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E83C8u;
        // 0x7e83cc: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e83c8) {
            ctx->pc = 0x7E83A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e83a0;
        }
    }
    ctx->pc = 0x7E83D0u;
    // 0x7e83d0: 0x1100000c  beqz        $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x7E83D0u;
    {
        const bool branch_taken_0x7e83d0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E83D0u;
        // 0x7e83d4: 0x10d1023  subu        $v0, $t0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e83d0) {
            ctx->pc = 0x7E8404u;
            goto label_7e8404;
        }
    }
    ctx->pc = 0x7E83D8u;
    // 0x7e83d8: 0x4b4023  subu        $t0, $v0, $t3
    ctx->pc = 0x7e83d8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x7e83dc: 0x19000009  blez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E83DCu;
    {
        const bool branch_taken_0x7e83dc = (GPR_S32(ctx, 8) <= 0);
        if (branch_taken_0x7e83dc) {
            ctx->pc = 0x7E8404u;
            goto label_7e8404;
        }
    }
    ctx->pc = 0x7E83E4u;
    // 0x7e83e4: 0x0  nop
    ctx->pc = 0x7e83e4u;
    // NOP
label_7e83e8:
    // 0x7e83e8: 0x3ab1021  addu        $v0, $sp, $t3
    ctx->pc = 0x7e83e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
    // 0x7e83ec: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x7e83ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7e83f0: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x7e83f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x7e83f4: 0x0  nop
    ctx->pc = 0x7e83f4u;
    // NOP
    // 0x7e83f8: 0x0  nop
    ctx->pc = 0x7e83f8u;
    // NOP
    // 0x7e83fc: 0x1d00fffa  bgtz        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E83FCu;
    {
        const bool branch_taken_0x7e83fc = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x7E8400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E83FCu;
        // 0x7e8400: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e83fc) {
            ctx->pc = 0x7E83E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e83e8;
        }
    }
    ctx->pc = 0x7E8404u;
label_7e8404:
    // 0x7e8404: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8404u;
    {
        const bool branch_taken_0x7e8404 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8404u;
        // 0x7e8408: 0x3ab1821  addu        $v1, $sp, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8404) {
            ctx->pc = 0x7E8418u;
            goto label_7e8418;
        }
    }
    ctx->pc = 0x7E840Cu;
    // 0x7e840c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7e840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x7e8410: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7e8410u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e8414: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x7e8414u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_7e8418:
    // 0x7e8418: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7E8418u;
    {
        const bool branch_taken_0x7e8418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8418u;
        // 0x7e841c: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8418) {
            ctx->pc = 0x7E8430u;
            goto label_7e8430;
        }
    }
    ctx->pc = 0x7E8420u;
label_7e8420:
    // 0x7e8420: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7e8420u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e8424: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x7e8424u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x7e8428: 0xa1830000  sb          $v1, 0x0($t4)
    ctx->pc = 0x7e8428u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e842c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x7e842cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_7e8430:
    // 0x7e8430: 0x5600003  bltz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8430u;
    {
        const bool branch_taken_0x7e8430 = (GPR_S32(ctx, 11) < 0);
        ctx->pc = 0x7E8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8430u;
        // 0x7e8434: 0x186102b  sltu        $v0, $t4, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8430) {
            ctx->pc = 0x7E8440u;
            goto label_7e8440;
        }
    }
    ctx->pc = 0x7E8438u;
    // 0x7e8438: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E8438u;
    {
        const bool branch_taken_0x7e8438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8438u;
        // 0x7e843c: 0x3ab1021  addu        $v0, $sp, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8438) {
            ctx->pc = 0x7E8420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8420;
        }
    }
    ctx->pc = 0x7E8440u;
label_7e8440:
    // 0x7e8440: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x7e8440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8444: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8444u;
        // 0x7e8448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E844Cu;
    // 0x7e844c: 0x0  nop
    ctx->pc = 0x7e844cu;
    // NOP
}
