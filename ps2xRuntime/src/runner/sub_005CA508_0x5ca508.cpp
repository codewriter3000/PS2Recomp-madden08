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

// Function: sub_005CA508
// Address: 0x5ca508 - 0x5ca810
void sub_005CA508_0x5ca508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CA508_0x5ca508");
#endif

    switch (ctx->pc) {
        case 0x5ca53cu: goto label_5ca53c;
        case 0x5ca548u: goto label_5ca548;
        case 0x5ca560u: goto label_5ca560;
        case 0x5ca568u: goto label_5ca568;
        case 0x5ca590u: goto label_5ca590;
        case 0x5ca5d0u: goto label_5ca5d0;
        case 0x5ca5f0u: goto label_5ca5f0;
        case 0x5ca620u: goto label_5ca620;
        case 0x5ca66cu: goto label_5ca66c;
        case 0x5ca688u: goto label_5ca688;
        default: break;
    }

    ctx->pc = 0x5ca508u;

    // 0x5ca508: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5ca508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5ca50c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5ca50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5ca510: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5ca510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5ca514: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5ca514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5ca518: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5ca518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5ca51c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5ca51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5ca520: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5ca520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5ca524: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5ca524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5ca528: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5ca528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5ca52c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5ca52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5ca530: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5ca530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5ca534: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CA534u;
    SET_GPR_U32(ctx, 31, 0x5CA53Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CA534u, 0x5CA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA53Cu;
label_5ca53c:
    // 0x5ca53c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5ca53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x5ca540: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CA540u;
    SET_GPR_U32(ctx, 31, 0x5CA548u);
    ctx->pc = 0x5CA544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA540u;
    // 0x5ca544: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CA540u, 0x5CA548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA548u;
label_5ca548:
    // 0x5ca548: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5ca548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca54c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5ca54cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca550: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5ca550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5ca554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ca554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca558: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CA558u;
    SET_GPR_U32(ctx, 31, 0x5CA560u);
    ctx->pc = 0x5CA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA558u;
    // 0x5ca55c: 0x240602d0  addiu       $a2, $zero, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CA558u, 0x5CA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA560u;
label_5ca560:
    // 0x5ca560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ca560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca564: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5ca564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_5ca568:
    // 0x5ca568: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ca568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca56c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5ca56cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ca570: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5ca570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5ca574: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x5ca574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5ca578: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x5ca578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5ca57c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5ca57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5ca580: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x5ca580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x5ca584: 0x1012  mflo        $v0
    ctx->pc = 0x5ca584u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ca588: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5ca588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5ca58c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x5ca58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_5ca590:
    // 0x5ca590: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x5ca590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5ca594: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5ca594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca598: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x5ca598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5ca59c: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x5ca59cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ca5a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ca5a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca5a4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5ca5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5ca5a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5ca5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5ca5ac: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x5ca5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5ca5b0: 0x3c1e0001  lui         $fp, 0x1
    ctx->pc = 0x5ca5b0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1 << 16));
    // 0x5ca5b4: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x5ca5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x5ca5b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5ca5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5ca5bc: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x5ca5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ca5c0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5ca5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x5ca5c4: 0x24a55948  addiu       $a1, $a1, 0x5948
    ctx->pc = 0x5ca5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22856));
    // 0x5ca5c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5ca5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5ca5cc: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5ca5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_5ca5d0:
    // 0x5ca5d0: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x5ca5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x5ca5d4: 0x327500ff  andi        $s5, $s3, 0xFF
    ctx->pc = 0x5ca5d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5ca5d8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5ca5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca5dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5ca5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca5e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ca5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ca5e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ca5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca5e8: 0xc16810a  jal         func_5A0428
    ctx->pc = 0x5CA5E8u;
    SET_GPR_U32(ctx, 31, 0x5CA5F0u);
    ctx->pc = 0x5CA5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA5E8u;
    // 0x5ca5ec: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0428u, 0x5CA5E8u, 0x5CA5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA5F0u;
label_5ca5f0:
    // 0x5ca5f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ca5f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca5f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5ca5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5ca5f8: 0x1242006b  beq         $s2, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x5CA5F8u;
    {
        const bool branch_taken_0x5ca5f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA5F8u;
        // 0x5ca5fc: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca5f8) {
            ctx->pc = 0x5CA7A8u;
            goto label_5ca7a8;
        }
    }
    ctx->pc = 0x5CA600u;
    // 0x5ca600: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca604: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5ca604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5ca608: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x5CA608u;
    {
        const bool branch_taken_0x5ca608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA608u;
        // 0x5ca60c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca608) {
            ctx->pc = 0x5CA7A4u;
            goto label_5ca7a4;
        }
    }
    ctx->pc = 0x5CA610u;
    // 0x5ca610: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x5ca610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x5ca614: 0x2636003c  addiu       $s6, $s1, 0x3C
    ctx->pc = 0x5ca614u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x5ca618: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CA618u;
    SET_GPR_U32(ctx, 31, 0x5CA620u);
    ctx->pc = 0x5CA61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA618u;
    // 0x5ca61c: 0x26340014  addiu       $s4, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CA618u, 0x5CA620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA620u;
label_5ca620:
    // 0x5ca620: 0x92230046  lbu         $v1, 0x46($s1)
    ctx->pc = 0x5ca620u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca624: 0x240401e4  addiu       $a0, $zero, 0x1E4
    ctx->pc = 0x5ca624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    // 0x5ca628: 0x2442818  mult        $a1, $s2, $a0
    ctx->pc = 0x5ca628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5ca62c: 0x2410002c  addiu       $s0, $zero, 0x2C
    ctx->pc = 0x5ca62cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ca630: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x5ca630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x5ca634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ca634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca638: 0xa0720000  sb          $s2, 0x0($v1)
    ctx->pc = 0x5ca638u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ca63c: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x5ca63cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5ca640: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca644: 0x24a50084  addiu       $a1, $a1, 0x84
    ctx->pc = 0x5ca644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 132));
    // 0x5ca648: 0x2e52821  addu        $a1, $s7, $a1
    ctx->pc = 0x5ca648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x5ca64c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ca64cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ca650: 0xb09821  addu        $s3, $a1, $s0
    ctx->pc = 0x5ca650u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5ca654: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5ca654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5ca658: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x5ca658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x5ca65c: 0x92250046  lbu         $a1, 0x46($s1)
    ctx->pc = 0x5ca65cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca660: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5ca660u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5ca664: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CA664u;
    SET_GPR_U32(ctx, 31, 0x5CA66Cu);
    ctx->pc = 0x5CA668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA664u;
    // 0x5ca668: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CA664u, 0x5CA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA66Cu;
label_5ca66c:
    // 0x5ca66c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5ca66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5ca670: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5ca670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca674: 0x244270e0  addiu       $v0, $v0, 0x70E0
    ctx->pc = 0x5ca674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28896));
    // 0x5ca678: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5ca678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca67c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ca67cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca680: 0xc16810a  jal         func_5A0428
    ctx->pc = 0x5CA680u;
    SET_GPR_U32(ctx, 31, 0x5CA688u);
    ctx->pc = 0x5CA684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA680u;
    // 0x5ca684: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0428u, 0x5CA680u, 0x5CA688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA688u;
label_5ca688:
    // 0x5ca688: 0x92230046  lbu         $v1, 0x46($s1)
    ctx->pc = 0x5ca688u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca68c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ca68cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca690: 0x240401e4  addiu       $a0, $zero, 0x1E4
    ctx->pc = 0x5ca690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    // 0x5ca694: 0x26270041  addiu       $a3, $s1, 0x41
    ctx->pc = 0x5ca694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 65));
    // 0x5ca698: 0x2441018  mult        $v0, $s2, $a0
    ctx->pc = 0x5ca698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ca69c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x5ca69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5ca6a0: 0xa0720000  sb          $s2, 0x0($v1)
    ctx->pc = 0x5ca6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ca6a4: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x5ca6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x5ca6a8: 0x92240046  lbu         $a0, 0x46($s1)
    ctx->pc = 0x5ca6a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca6ac: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x5ca6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x5ca6b0: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5ca6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5ca6b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5ca6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5ca6b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5ca6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5ca6bc: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x5ca6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5ca6c0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5ca6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5ca6c4: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x5ca6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ca6c8: 0x50a00034  beql        $a1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x5CA6C8u;
    {
        const bool branch_taken_0x5ca6c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ca6c8) {
            ctx->pc = 0x5CA6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA6C8u;
            // 0x5ca6cc: 0x92220046  lbu         $v0, 0x46($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA79Cu;
            goto label_5ca79c;
        }
    }
    ctx->pc = 0x5CA6D0u;
    // 0x5ca6d0: 0x9662001e  lhu         $v0, 0x1E($s3)
    ctx->pc = 0x5ca6d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 30)));
    // 0x5ca6d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5ca6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5ca6d8: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x5CA6D8u;
    {
        const bool branch_taken_0x5ca6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ca6d8) {
            ctx->pc = 0x5CA6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA6D8u;
            // 0x5ca6dc: 0x92220046  lbu         $v0, 0x46($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA79Cu;
            goto label_5ca79c;
        }
    }
    ctx->pc = 0x5CA6E0u;
    // 0x5ca6e0: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca6e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca6e4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5CA6E4u;
    {
        const bool branch_taken_0x5ca6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA6E4u;
        // 0x5ca6e8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca6e4) {
            ctx->pc = 0x5CA798u;
            goto label_5ca798;
        }
    }
    ctx->pc = 0x5CA6ECu;
    // 0x5ca6ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ca6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ca6f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ca6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ca6f4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5ca6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5ca6f8: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x5ca6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x5ca6fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5ca6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ca700: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x5ca700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x5ca704: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x5ca704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x5ca708: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca70c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5ca70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5ca710: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ca710u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca714: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ca714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ca718: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ca718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ca71c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5ca71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5ca720: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5ca720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5ca724: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5ca724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ca728: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x5ca728u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x5ca72c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x5ca72cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x5ca730: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca730u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca734: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x5ca734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x5ca738: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ca738u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca73c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ca73cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ca740: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ca740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ca744: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5ca744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5ca748: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x5ca748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x5ca74c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5ca74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ca750: 0xae240028  sw          $a0, 0x28($s1)
    ctx->pc = 0x5ca750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 4));
    // 0x5ca754: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x5ca754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x5ca758: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca75c: 0x9232003c  lbu         $s2, 0x3C($s1)
    ctx->pc = 0x5ca75cu;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x5ca760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ca760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca764: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x5ca764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5ca768: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x5ca768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x5ca76c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ca76cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ca770: 0xa223003c  sb          $v1, 0x3C($s1)
    ctx->pc = 0x5ca770u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ca774: 0xa0920000  sb          $s2, 0x0($a0)
    ctx->pc = 0x5ca774u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ca778: 0x92320041  lbu         $s2, 0x41($s1)
    ctx->pc = 0x5ca778u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 65)));
    // 0x5ca77c: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca77cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x5ca780: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ca780u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca784: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x5ca784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x5ca788: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x5ca788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5ca78c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5ca78cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ca790: 0xa2240041  sb          $a0, 0x41($s1)
    ctx->pc = 0x5ca790u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 65), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ca794: 0xa0720000  sb          $s2, 0x0($v1)
    ctx->pc = 0x5ca794u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 18));
label_5ca798:
    // 0x5ca798: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x5ca798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
label_5ca79c:
    // 0x5ca79c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ca79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ca7a0: 0xa2220046  sb          $v0, 0x46($s1)
    ctx->pc = 0x5ca7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 2));
label_5ca7a4:
    // 0x5ca7a4: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x5ca7a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_5ca7a8:
    // 0x5ca7a8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5ca7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5ca7ac: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x5ca7acu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5ca7b0: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x5ca7b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ca7b4: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
    ctx->pc = 0x5CA7B4u;
    {
        const bool branch_taken_0x5ca7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA7B4u;
        // 0x5ca7b8: 0x3c3f021  addu        $fp, $fp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca7b4) {
            ctx->pc = 0x5CA5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca5d0;
        }
    }
    ctx->pc = 0x5CA7BCu;
    // 0x5ca7bc: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x5ca7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5ca7c0: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x5ca7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5ca7c4: 0x1440ff72  bnez        $v0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x5CA7C4u;
    {
        const bool branch_taken_0x5ca7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CA7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA7C4u;
        // 0x5ca7c8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca7c4) {
            ctx->pc = 0x5CA590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca590;
        }
    }
    ctx->pc = 0x5CA7CCu;
    // 0x5ca7cc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x5ca7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca7d0: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x5ca7d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ca7d4: 0x5440ff64  bnel        $v0, $zero, . + 4 + (-0x9C << 2)
    ctx->pc = 0x5CA7D4u;
    {
        const bool branch_taken_0x5ca7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ca7d4) {
            ctx->pc = 0x5CA7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA7D4u;
            // 0x5ca7d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca568;
        }
    }
    ctx->pc = 0x5CA7DCu;
    // 0x5ca7dc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5ca7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5ca7e0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5ca7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ca7e4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5ca7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ca7e8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5ca7e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ca7ec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5ca7ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ca7f0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5ca7f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ca7f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5ca7f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ca7f8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5ca7f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ca7fc: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5ca7fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ca800: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5ca800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ca804: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA804u;
        // 0x5ca808: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA80Cu;
    // 0x5ca80c: 0x0  nop
    ctx->pc = 0x5ca80cu;
    // NOP
}
