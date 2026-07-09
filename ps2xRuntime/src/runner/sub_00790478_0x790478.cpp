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

// Function: sub_00790478
// Address: 0x790478 - 0x790680
void sub_00790478_0x790478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00790478_0x790478");
#endif

    switch (ctx->pc) {
        case 0x7904e0u: goto label_7904e0;
        case 0x790608u: goto label_790608;
        case 0x79066cu: goto label_79066c;
        default: break;
    }

    ctx->pc = 0x790478u;

    // 0x790478: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x790478u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79047c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79047cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x790480: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x790480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x790484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790488: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x790488u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x79048c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79048cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x790490: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x790490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x790494: 0x8c8201d4  lw          $v0, 0x1D4($a0)
    ctx->pc = 0x790494u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9503CCu));
    // 0x790498: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x790498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79049c: 0x94e30024  lhu         $v1, 0x24($a3)
    ctx->pc = 0x79049cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x7904a0: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x7904a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7904a4: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x7904A4u;
    {
        const bool branch_taken_0x7904a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7904A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7904A4u;
        // 0x7904a8: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7904a4) {
            ctx->pc = 0x7905BCu;
            goto label_7905bc;
        }
    }
    ctx->pc = 0x7904ACu;
    // 0x7904ac: 0x90e20023  lbu         $v0, 0x23($a3)
    ctx->pc = 0x7904acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 35)));
    // 0x7904b0: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x7904B0u;
    {
        const bool branch_taken_0x7904b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7904B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7904B0u;
        // 0x7904b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7904b0) {
            ctx->pc = 0x79066Cu;
            goto label_79066c;
        }
    }
    ctx->pc = 0x7904B8u;
    // 0x7904b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7904b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7904bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7904bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7904c0: 0x244a5600  addiu       $t2, $v0, 0x5600
    ctx->pc = 0x7904c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x7904c4: 0x55880  sll         $t3, $a1, 2
    ctx->pc = 0x7904c4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7904c8: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x7904c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7904cc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7904ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7904d0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x7904d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7904d4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x7904d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7904d8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x7904d8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7904dc: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x7904dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_7904e0:
    // 0x7904e0: 0x8ce20064  lw          $v0, 0x64($a3)
    ctx->pc = 0x7904e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x7904e4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x7904e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x7904e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7904e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7904ec: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x7904ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7904f0: 0x0  nop
    ctx->pc = 0x7904f0u;
    // NOP
    // 0x7904f4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x7904F4u;
    {
        const bool branch_taken_0x7904f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7904F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7904F4u;
        // 0x7904f8: 0x8d420cb0  lw          $v0, 0xCB0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 3248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7904f4) {
            ctx->pc = 0x790514u;
            goto label_790514;
        }
    }
    ctx->pc = 0x7904FCu;
    // 0x7904fc: 0x24e50004  addiu       $a1, $a3, 0x4
    ctx->pc = 0x7904fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x790500: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x790500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x790504: 0xdc440000  ld          $a0, 0x0($v0)
    ctx->pc = 0x790504u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x790508: 0x691814  dsllv       $v1, $t1, $v1
    ctx->pc = 0x790508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (GPR_U32(ctx, 3) & 0x3F));
    // 0x79050c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x79050Cu;
    {
        const bool branch_taken_0x79050c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79050Cu;
        // 0x790510: 0x832025  or          $a0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79050c) {
            ctx->pc = 0x79052Cu;
            goto label_79052c;
        }
    }
    ctx->pc = 0x790514u;
label_790514:
    // 0x790514: 0x24e50004  addiu       $a1, $a3, 0x4
    ctx->pc = 0x790514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x790518: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x790518u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79051c: 0xdc440000  ld          $a0, 0x0($v0)
    ctx->pc = 0x79051cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x790520: 0x691814  dsllv       $v1, $t1, $v1
    ctx->pc = 0x790520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (GPR_U32(ctx, 3) & 0x3F));
    // 0x790524: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x790524u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x790528: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x790528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_79052c:
    // 0x79052c: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x79052cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x790530: 0x91e20041  lbu         $v0, 0x41($t7)
    ctx->pc = 0x790530u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 65)));
    // 0x790534: 0x544e0019  bnel        $v0, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x790534u;
    {
        const bool branch_taken_0x790534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x790534) {
            ctx->pc = 0x790538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790534u;
            // 0x790538: 0x90e20023  lbu         $v0, 0x23($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 35)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79059Cu;
            goto label_79059c;
        }
    }
    ctx->pc = 0x79053Cu;
    // 0x79053c: 0x8ce20064  lw          $v0, 0x64($a3)
    ctx->pc = 0x79053cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x790540: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x790540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x790544: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x790544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790548: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x790548u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79054c: 0x0  nop
    ctx->pc = 0x79054cu;
    // NOP
    // 0x790550: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x790550u;
    {
        const bool branch_taken_0x790550 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x790554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790550u;
        // 0x790554: 0xad2021  addu        $a0, $a1, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790550) {
            ctx->pc = 0x790578u;
            goto label_790578;
        }
    }
    ctx->pc = 0x790558u;
    // 0x790558: 0xac2021  addu        $a0, $a1, $t4
    ctx->pc = 0x790558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x79055c: 0x8d450cb0  lw          $a1, 0xCB0($t2)
    ctx->pc = 0x79055cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 3248)));
    // 0x790560: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x790560u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x790564: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x790564u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x790568: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x790568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x79056c: 0x491014  dsllv       $v0, $t1, $v0
    ctx->pc = 0x79056cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x790570: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x790570u;
    {
        const bool branch_taken_0x790570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790570u;
        // 0x790574: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790570) {
            ctx->pc = 0x790594u;
            goto label_790594;
        }
    }
    ctx->pc = 0x790578u;
label_790578:
    // 0x790578: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x790578u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79057c: 0x8d450cb0  lw          $a1, 0xCB0($t2)
    ctx->pc = 0x79057cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 3248)));
    // 0x790580: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x790580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x790584: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x790584u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x790588: 0x491014  dsllv       $v0, $t1, $v0
    ctx->pc = 0x790588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x79058c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x79058cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x790590: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x790590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_790594:
    // 0x790594: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x790594u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x790598: 0x90e20023  lbu         $v0, 0x23($a3)
    ctx->pc = 0x790598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 35)));
label_79059c:
    // 0x79059c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x79059cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7905a0: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x7905a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x7905a4: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x7905a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x7905a8: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x7905a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7905ac: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x7905ACu;
    {
        const bool branch_taken_0x7905ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7905B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7905ACu;
        // 0x7905b0: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7905ac) {
            ctx->pc = 0x7904E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7904e0;
        }
    }
    ctx->pc = 0x7905B4u;
    // 0x7905b4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x7905B4u;
    {
        const bool branch_taken_0x7905b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7905B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7905B4u;
        // 0x7905b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7905b4) {
            ctx->pc = 0x790670u;
            goto label_790670;
        }
    }
    ctx->pc = 0x7905BCu;
label_7905bc:
    // 0x7905bc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7905BCu;
    {
        const bool branch_taken_0x7905bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7905C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7905BCu;
        // 0x7905c0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7905bc) {
            ctx->pc = 0x790644u;
            goto label_790644;
        }
    }
    ctx->pc = 0x7905C4u;
    // 0x7905c4: 0x8ce30064  lw          $v1, 0x64($a3)
    ctx->pc = 0x7905c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x7905c8: 0xc4e00048  lwc1        $f0, 0x48($a3)
    ctx->pc = 0x7905c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7905cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7905ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7905d0: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x7905d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x7905d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7905d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7905d8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x7905d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7905dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7905dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7905e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7905e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7905e4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7905e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7905e8: 0x44092000  mfc1        $t1, $f4
    ctx->pc = 0x7905e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x7905ec: 0x90e20023  lbu         $v0, 0x23($a3)
    ctx->pc = 0x7905ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 35)));
    // 0x7905f0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7905F0u;
    {
        const bool branch_taken_0x7905f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7905F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7905F0u;
        // 0x7905f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7905f0) {
            ctx->pc = 0x79066Cu;
            goto label_79066c;
        }
    }
    ctx->pc = 0x7905F8u;
    // 0x7905f8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7905f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7905fc: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x7905fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790600: 0x244a5600  addiu       $t2, $v0, 0x5600
    ctx->pc = 0x790600u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x790604: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x790604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_790608:
    // 0x790608: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x790608u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79060c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x79060cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x790610: 0x9164002c  lbu         $a0, 0x2C($t3)
    ctx->pc = 0x790610u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 44)));
    // 0x790614: 0x8d430cb0  lw          $v1, 0xCB0($t2)
    ctx->pc = 0x790614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 3248)));
    // 0x790618: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x790618u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x79061c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x79061cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x790620: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x790620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x790624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x790624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x790628: 0xa06901ac  sb          $t1, 0x1AC($v1)
    ctx->pc = 0x790628u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 428), (uint8_t)GPR_U32(ctx, 9));
    // 0x79062c: 0x90e20023  lbu         $v0, 0x23($a3)
    ctx->pc = 0x79062cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 35)));
    // 0x790630: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x790630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790634: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x790634u;
    {
        const bool branch_taken_0x790634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x790638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790634u;
        // 0x790638: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790634) {
            ctx->pc = 0x790608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790608;
        }
    }
    ctx->pc = 0x79063Cu;
    // 0x79063c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79063Cu;
    {
        const bool branch_taken_0x79063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79063Cu;
        // 0x790640: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79063c) {
            ctx->pc = 0x790670u;
            goto label_790670;
        }
    }
    ctx->pc = 0x790644u;
label_790644:
    // 0x790644: 0x8ce30064  lw          $v1, 0x64($a3)
    ctx->pc = 0x790644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x790648: 0x9086002b  lbu         $a2, 0x2B($a0)
    ctx->pc = 0x790648u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 43)));
    // 0x79064c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79064cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x790650: 0xc4e00048  lwc1        $f0, 0x48($a3)
    ctx->pc = 0x790650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790654: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x790654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x790658: 0x9084002c  lbu         $a0, 0x2C($a0)
    ctx->pc = 0x790658u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x79065c: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x79065cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x790660: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x790660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x790664: 0xc1e61a4  jal         func_798690
    ctx->pc = 0x790664u;
    SET_GPR_U32(ctx, 31, 0x79066Cu);
    ctx->pc = 0x790668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790664u;
    // 0x790668: 0x1042023  subu        $a0, $t0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798690u, 0x790664u, 0x79066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79066Cu;
label_79066c:
    // 0x79066c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79066cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_790670:
    // 0x790670: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x790670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790674: 0x3e00008  jr          $ra
    ctx->pc = 0x790674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790674u;
        // 0x790678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79067Cu;
    // 0x79067c: 0x0  nop
    ctx->pc = 0x79067cu;
    // NOP
}
