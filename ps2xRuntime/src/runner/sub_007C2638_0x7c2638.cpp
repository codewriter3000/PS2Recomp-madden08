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

// Function: sub_007C2638
// Address: 0x7c2638 - 0x7c2880
void sub_007C2638_0x7c2638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2638_0x7c2638");
#endif

    switch (ctx->pc) {
        case 0x7c2668u: goto label_7c2668;
        case 0x7c26e4u: goto label_7c26e4;
        case 0x7c2738u: goto label_7c2738;
        case 0x7c2854u: goto label_7c2854;
        case 0x7c2868u: goto label_7c2868;
        default: break;
    }

    ctx->pc = 0x7c2638u;

    // 0x7c2638: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7c2638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c263c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x7c263cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2640: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x7c2640u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x7c2644: 0x3c0d7fff  lui         $t5, 0x7FFF
    ctx->pc = 0x7c2644u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32767 << 16));
    // 0x7c2648: 0xa5380b  movn        $a3, $a1, $a1
    ctx->pc = 0x7c2648u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
    // 0x7c264c: 0x240c0027  addiu       $t4, $zero, 0x27
    ctx->pc = 0x7c264cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x7c2650: 0x3529f31d  ori         $t1, $t1, 0xF31D
    ctx->pc = 0x7c2650u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)62237);
    // 0x7c2654: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x7c2654u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2658: 0x241841a7  addiu       $t8, $zero, 0x41A7
    ctx->pc = 0x7c2658u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 16807));
    // 0x7c265c: 0x240f0b14  addiu       $t7, $zero, 0xB14
    ctx->pc = 0x7c265cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2836));
    // 0x7c2660: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x7c2660u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x7c2664: 0x25c500a4  addiu       $a1, $t6, 0xA4
    ctx->pc = 0x7c2664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 164));
label_7c2668:
    // 0x7c2668: 0xe9001a  div         $zero, $a3, $t1
    ctx->pc = 0x7c2668u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7c266c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7c266cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c2670: 0x51390001  beql        $t1, $t9, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C2670u;
    {
        const bool branch_taken_0x7c2670 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 25));
        if (branch_taken_0x7c2670) {
            ctx->pc = 0x7C2674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C2670u;
            // 0x7c2674: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C2678u;
            goto label_7c2678;
        }
    }
    ctx->pc = 0x7C2678u;
label_7c2678:
    // 0x7c2678: 0x298b0020  slti        $t3, $t4, 0x20
    ctx->pc = 0x7c2678u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x7c267c: 0x1812  mflo        $v1
    ctx->pc = 0x7c267cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7c2680: 0x691018  mult        $v0, $v1, $t1
    ctx->pc = 0x7c2680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7c2684: 0x6f1818  mult        $v1, $v1, $t7
    ctx->pc = 0x7c2684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7c2688: 0xe21023  subu        $v0, $a3, $v0
    ctx->pc = 0x7c2688u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7c268c: 0x581018  mult        $v0, $v0, $t8
    ctx->pc = 0x7c268cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7c2690: 0x433823  subu        $a3, $v0, $v1
    ctx->pc = 0x7c2690u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c2694: 0x87202a  slt         $a0, $a0, $a3
    ctx->pc = 0x7c2694u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7c2698: 0xed1021  addu        $v0, $a3, $t5
    ctx->pc = 0x7c2698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x7c269c: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C269Cu;
    {
        const bool branch_taken_0x7c269c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C269Cu;
        // 0x7c26a0: 0x44380a  movz        $a3, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c269c) {
            ctx->pc = 0x7C26A8u;
            goto label_7c26a8;
        }
    }
    ctx->pc = 0x7C26A4u;
    // 0x7c26a4: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x7c26a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
label_7c26a8:
    // 0x7c26a8: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x7c26a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x7c26ac: 0x581ffee  bgez        $t4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C26ACu;
    {
        const bool branch_taken_0x7c26ac = (GPR_S32(ctx, 12) >= 0);
        ctx->pc = 0x7C26B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C26ACu;
        // 0x7c26b0: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c26ac) {
            ctx->pc = 0x7C2668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2668;
        }
    }
    ctx->pc = 0x7C26B4u;
    // 0x7c26b4: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x7c26b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x7c26b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C26B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C26B8u;
        // 0x7c26bc: 0xadc20004  sw          $v0, 0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C26B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C26C0u;
    // 0x7c26c0: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x7c26c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x7c26c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7c26c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c26c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7c26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c26cc: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7C26CCu;
    {
        const bool branch_taken_0x7c26cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C26CCu;
        // 0x7c26d0: 0x34c60003  ori         $a2, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c26cc) {
            ctx->pc = 0x7C2780u;
            goto label_7c2780;
        }
    }
    ctx->pc = 0x7C26D4u;
    // 0x7c26d4: 0xa41025  or          $v0, $a1, $a0
    ctx->pc = 0x7c26d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x7c26d8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7c26d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7c26dc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C26DCu;
    {
        const bool branch_taken_0x7c26dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C26DCu;
        // 0x7c26e0: 0x24a20080  addiu       $v0, $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c26dc) {
            ctx->pc = 0x7C2738u;
            goto label_7c2738;
        }
    }
    ctx->pc = 0x7C26E4u;
label_7c26e4:
    // 0x7c26e4: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x7c26e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7c26e8: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x7c26e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7c26ec: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x7c26ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7c26f0: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x7c26f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7c26f4: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x7c26f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7c26f8: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x7c26f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7c26fc: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x7c26fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7c2700: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x7c2700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7c2704: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x7c2704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2708: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x7c2708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c270c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x7c270cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2710: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x7c2710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2714: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x7c2714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2718: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x7c2718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c271c: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x7c271cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2720: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x7c2720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2724: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x7c2724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x7c2728: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C2728u;
    {
        const bool branch_taken_0x7c2728 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2728u;
        // 0x7c272c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2728) {
            ctx->pc = 0x7C26E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c26e4;
        }
    }
    ctx->pc = 0x7C2730u;
    // 0x7c2730: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7C2730u;
    {
        const bool branch_taken_0x7c2730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c2730) {
            ctx->pc = 0x7C2764u;
            goto label_7c2764;
        }
    }
    ctx->pc = 0x7C2738u;
label_7c2738:
    // 0x7c2738: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x7c2738u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c273c: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x7c273cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c2740: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x7c2740u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7c2744: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x7c2744u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x7c2748: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x7c2748u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x7c274c: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x7c274cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x7c2750: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x7c2750u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x7c2754: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x7c2754u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x7c2758: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x7c2758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x7c275c: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7C275Cu;
    {
        const bool branch_taken_0x7c275c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C2760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C275Cu;
        // 0x7c2760: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c275c) {
            ctx->pc = 0x7C2738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2738;
        }
    }
    ctx->pc = 0x7C2764u;
label_7c2764:
    // 0x7c2764: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x7c2764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7c2768: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x7c2768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7c276c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7c276cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c2770: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x7c2770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2774: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x7c2774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2778: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c2778u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7c277c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c277cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c2780:
    // 0x7c2780: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2780u;
        // 0x7c2784: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2788u;
    // 0x7c2788: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7c2788u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c278c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7c278cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7c2790: 0x8d060088  lw          $a2, 0x88($t0)
    ctx->pc = 0x7c2790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 136)));
    // 0x7c2794: 0x3442f31d  ori         $v0, $v0, 0xF31D
    ctx->pc = 0x7c2794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62237);
    // 0x7c2798: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C2798u;
    {
        const bool branch_taken_0x7c2798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c2798) {
            ctx->pc = 0x7C279Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C2798u;
            // 0x7c279c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C27A0u;
            goto label_7c27a0;
        }
    }
    ctx->pc = 0x7C27A0u;
label_7c27a0:
    // 0x7c27a0: 0x240541a7  addiu       $a1, $zero, 0x41A7
    ctx->pc = 0x7c27a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16807));
    // 0x7c27a4: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x7c27a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7c27a8: 0x24040b14  addiu       $a0, $zero, 0xB14
    ctx->pc = 0x7c27a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2836));
    // 0x7c27ac: 0x1812  mflo        $v1
    ctx->pc = 0x7c27acu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7c27b0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7c27b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7c27b4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7c27b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7c27b8: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x7c27b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7c27bc: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x7c27bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7c27c0: 0x433023  subu        $a2, $v0, $v1
    ctx->pc = 0x7c27c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c27c4: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C27C4u;
    {
        const bool branch_taken_0x7c27c4 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7C27C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C27C4u;
        // 0x7c27c8: 0x8d030004  lw          $v1, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c27c4) {
            ctx->pc = 0x7C27D8u;
            goto label_7c27d8;
        }
    }
    ctx->pc = 0x7C27CCu;
    // 0x7c27cc: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x7c27ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x7c27d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c27d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c27d4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7c27d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7c27d8:
    // 0x7c27d8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C27D8u;
    {
        const bool branch_taken_0x7c27d8 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7C27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C27D8u;
        // 0x7c27dc: 0x3c0203ff  lui         $v0, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1023 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c27d8) {
            ctx->pc = 0x7C27E8u;
            goto label_7c27e8;
        }
    }
    ctx->pc = 0x7C27E0u;
    // 0x7c27e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c27e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c27e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c27e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c27e8:
    // 0x7c27e8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x7c27e8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c27ec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7c27ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7c27f0: 0x31683  sra         $v0, $v1, 26
    ctx->pc = 0x7c27f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 26));
    // 0x7c27f4: 0xc7808060  lwc1        $f0, -0x7FA0($gp)
    ctx->pc = 0x7c27f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c27f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7c27f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7c27fc: 0x25030008  addiu       $v1, $t0, 0x8
    ctx->pc = 0x7c27fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x7c2800: 0xc7828064  lwc1        $f2, -0x7F9C($gp)
    ctx->pc = 0x7c2800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c2804: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c2804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c2808: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7c2808u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c280c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c280cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c2810: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x7c2810u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c2814: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x7c2814u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x7c2818: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x7c2818u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x7c281c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7C281Cu;
    {
        const bool branch_taken_0x7c281c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C281Cu;
        // 0x7c2820: 0xad060088  sw          $a2, 0x88($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 136), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c281c) {
            ctx->pc = 0x7C2828u;
            goto label_7c2828;
        }
    }
    ctx->pc = 0x7C2824u;
    // 0x7c2824: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x7c2824u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_7c2828:
    // 0x7c2828: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2830u;
    // 0x7c2830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c2830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c2834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c2834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c2838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c283c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c283cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2840: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c2840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2844: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c2844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c2848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c284c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7C284Cu;
    SET_GPR_U32(ctx, 31, 0x7C2854u);
    ctx->pc = 0x7C2850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C284Cu;
    // 0x7c2850: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7C284Cu, 0x7C2854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2854u;
label_7c2854:
    // 0x7c2854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c2854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2858: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2858u;
    {
        const bool branch_taken_0x7c2858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2858u;
        // 0x7c285c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2858) {
            ctx->pc = 0x7C2868u;
            goto label_7c2868;
        }
    }
    ctx->pc = 0x7C2860u;
    // 0x7c2860: 0xc1f0a20  jal         func_7C2880
    ctx->pc = 0x7C2860u;
    SET_GPR_U32(ctx, 31, 0x7C2868u);
    ctx->pc = 0x7C2864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2860u;
    // 0x7c2864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2880u, 0x7C2860u, 0x7C2868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2868u;
label_7c2868:
    // 0x7c2868: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c2868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c286c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c286cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c2870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c2874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c2874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2878: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2878u;
        // 0x7c287c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2880u;
}
