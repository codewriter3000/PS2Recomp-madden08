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

// Function: FUN_00417748
// Address: 0x417748 - 0x4178f8
void FUN_00417748_0x417748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00417748_0x417748");
#endif

    switch (ctx->pc) {
        case 0x417790u: goto label_417790;
        case 0x4177a0u: goto label_4177a0;
        case 0x4177a8u: goto label_4177a8;
        case 0x417830u: goto label_417830;
        case 0x41783cu: goto label_41783c;
        case 0x417868u: goto label_417868;
        case 0x417874u: goto label_417874;
        case 0x41787cu: goto label_41787c;
        case 0x417884u: goto label_417884;
        case 0x417890u: goto label_417890;
        case 0x4178acu: goto label_4178ac;
        case 0x4178c0u: goto label_4178c0;
        default: break;
    }

    ctx->pc = 0x417748u;

    // 0x417748: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x417748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x41774c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x41774cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x417750: 0xac202fc8  sw          $zero, 0x2FC8($at)
    ctx->pc = 0x417750u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912FC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FC8u, _value); } while (0);
    // 0x417754: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x417754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x417758: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x417758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x41775c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x41775cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417760: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x417760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x417764: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x417764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417768: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x417768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x41776c: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x41776cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x417770: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x417770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x417774: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x417774u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x417778: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x417778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x41777c: 0x16b880  sll         $s7, $s6, 2
    ctx->pc = 0x41777cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x417780: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x417780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x417784: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x417784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x417788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x417788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41778c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41778cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_417790:
    // 0x417790: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x417790u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x417794: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x417794u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x417798: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x417798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41779c: 0x0  nop
    ctx->pc = 0x41779cu;
    // NOP
label_4177a0:
    // 0x4177a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4177A0u;
    SET_GPR_U32(ctx, 31, 0x4177A8u);
    ctx->pc = 0x4177A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4177A0u;
    // 0x4177a4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4177A0u, 0x4177A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4177A8u;
label_4177a8:
    // 0x4177a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4177a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4177ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4177acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4177b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4177b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4177b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4177B4u;
    {
        const bool branch_taken_0x4177b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4177B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4177B4u;
        // 0x4177b8: 0x2341818  mult        $v1, $s1, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4177b4) {
            ctx->pc = 0x4177D8u;
            goto label_4177d8;
        }
    }
    ctx->pc = 0x4177BCu;
    // 0x4177bc: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x4177bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4177c0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4177c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4177c4: 0x8c632fc8  lw          $v1, 0x2FC8($v1)
    ctx->pc = 0x4177c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FC8u));
    // 0x4177c8: 0x551004  sllv        $v0, $s5, $v0
    ctx->pc = 0x4177c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 2) & 0x1F));
    // 0x4177cc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x4177ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x4177d0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4177d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4177d4: 0xac232fc8  sw          $v1, 0x2FC8($at)
    ctx->pc = 0x4177d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912FC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FC8u, _value); } while (0);
label_4177d8:
    // 0x4177d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4177d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4177dc: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4177dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4177e0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4177E0u;
    {
        const bool branch_taken_0x4177e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4177E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4177E0u;
        // 0x4177e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4177e0) {
            ctx->pc = 0x4177A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4177a0;
        }
    }
    ctx->pc = 0x4177E8u;
    // 0x4177e8: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x4177e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4177ec: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x4177ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4177f0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x4177F0u;
    {
        const bool branch_taken_0x4177f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4177F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4177F0u;
        // 0x4177f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4177f0) {
            ctx->pc = 0x417790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_417790;
        }
    }
    ctx->pc = 0x4177F8u;
    // 0x4177f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4177f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4177fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4177fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417800: 0x24517ca0  addiu       $s1, $v0, 0x7CA0
    ctx->pc = 0x417800u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x417804: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x417804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417808: 0x26230078  addiu       $v1, $s1, 0x78
    ctx->pc = 0x417808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x41780c: 0x9222008a  lbu         $v0, 0x8A($s1)
    ctx->pc = 0x41780cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Au));
    // 0x417810: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x417810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x417814: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x417814u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x417818: 0xa222008b  sb          $v0, 0x8B($s1)
    ctx->pc = 0x417818u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x887D2Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x887D2Bu, _value); } while (0);
    // 0x41781c: 0xae360080  sw          $s6, 0x80($s1)
    ctx->pc = 0x41781cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x887D20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887D20u, _value); } while (0);
    // 0x417820: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x417820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417824: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x417824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x417828: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x417828u;
    SET_GPR_U32(ctx, 31, 0x417830u);
    ctx->pc = 0x41782Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417828u;
    // 0x41782c: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x417828u, 0x417830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417830u;
label_417830:
    // 0x417830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417834: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x417834u;
    SET_GPR_U32(ctx, 31, 0x41783Cu);
    ctx->pc = 0x417838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417834u;
    // 0x417838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x417834u, 0x41783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41783Cu;
label_41783c:
    // 0x41783c: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x41783cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x417840: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x417840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x417844: 0xae0201c8  sw          $v0, 0x1C8($s0)
    ctx->pc = 0x417844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    // 0x417848: 0x2362821  addu        $a1, $s1, $s6
    ctx->pc = 0x417848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x41784c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x41784cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x417850: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x417850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x417854: 0x90a20074  lbu         $v0, 0x74($a1)
    ctx->pc = 0x417854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x417858: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x417858u;
    {
        const bool branch_taken_0x417858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x41785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417858u;
        // 0x41785c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417858) {
            ctx->pc = 0x4178C8u;
            goto label_4178c8;
        }
    }
    ctx->pc = 0x417860u;
    // 0x417860: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x417860u;
    SET_GPR_U32(ctx, 31, 0x417868u);
    ctx->pc = 0x417864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417860u;
    // 0x417864: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x417860u, 0x417868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417868u;
label_417868:
    // 0x417868: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x417868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41786c: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x41786Cu;
    SET_GPR_U32(ctx, 31, 0x417874u);
    ctx->pc = 0x417870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41786Cu;
    // 0x417870: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x41786Cu, 0x417874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417874u;
label_417874:
    // 0x417874: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x417874u;
    SET_GPR_U32(ctx, 31, 0x41787Cu);
    ctx->pc = 0x417878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417874u;
    // 0x417878: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x417874u, 0x41787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41787Cu;
label_41787c:
    // 0x41787c: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x41787Cu;
    SET_GPR_U32(ctx, 31, 0x417884u);
    ctx->pc = 0x417880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41787Cu;
    // 0x417880: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x41787Cu, 0x417884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417884u;
label_417884:
    // 0x417884: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x417884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x417888: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x417888u;
    SET_GPR_U32(ctx, 31, 0x417890u);
    ctx->pc = 0x41788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417888u;
    // 0x41788c: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x417888u, 0x417890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417890u;
label_417890:
    // 0x417890: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x417890u;
    {
        const bool branch_taken_0x417890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x417894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417890u;
        // 0x417894: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417890) {
            ctx->pc = 0x4178ACu;
            goto label_4178ac;
        }
    }
    ctx->pc = 0x417898u;
    // 0x417898: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x417898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41789c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41789cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4178a0: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x4178a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x4178a4: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x4178A4u;
    SET_GPR_U32(ctx, 31, 0x4178ACu);
    ctx->pc = 0x4178A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4178A4u;
    // 0x4178a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x4178A4u, 0x4178ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4178ACu;
label_4178ac:
    // 0x4178ac: 0x9222008c  lbu         $v0, 0x8C($s1)
    ctx->pc = 0x4178acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x4178b0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4178B0u;
    {
        const bool branch_taken_0x4178b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4178b0) {
            ctx->pc = 0x4178B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4178B0u;
            // 0x4178b4: 0xa220008a  sb          $zero, 0x8A($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 138), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4178C8u;
            goto label_4178c8;
        }
    }
    ctx->pc = 0x4178B8u;
    // 0x4178b8: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x4178B8u;
    SET_GPR_U32(ctx, 31, 0x4178C0u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x4178B8u, 0x4178C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4178C0u;
label_4178c0:
    // 0x4178c0: 0xa232008c  sb          $s2, 0x8C($s1)
    ctx->pc = 0x4178c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 140), (uint8_t)GPR_U32(ctx, 18));
    // 0x4178c4: 0xa220008a  sb          $zero, 0x8A($s1)
    ctx->pc = 0x4178c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 138), (uint8_t)GPR_U32(ctx, 0));
label_4178c8:
    // 0x4178c8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4178c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4178cc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4178ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4178d0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4178d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4178d4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4178d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4178d8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4178d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4178dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4178dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4178e0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4178e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4178e4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4178e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4178e8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x4178e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4178ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4178ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4178f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4178F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4178F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4178F0u;
        // 0x4178f4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4178F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4178F8u;
}
