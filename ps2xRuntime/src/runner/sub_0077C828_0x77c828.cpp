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

// Function: sub_0077C828
// Address: 0x77c828 - 0x77cab8
void sub_0077C828_0x77c828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077C828_0x77c828");
#endif

    switch (ctx->pc) {
        case 0x77c898u: goto label_77c898;
        case 0x77c8e8u: goto label_77c8e8;
        case 0x77c8f8u: goto label_77c8f8;
        case 0x77c920u: goto label_77c920;
        case 0x77ca18u: goto label_77ca18;
        case 0x77ca34u: goto label_77ca34;
        case 0x77ca48u: goto label_77ca48;
        default: break;
    }

    ctx->pc = 0x77c828u;

    // 0x77c828: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x77c828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x77c82c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x77c82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x77c830: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x77c830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x77c834: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x77c834u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c838: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x77c838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x77c83c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x77c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x77c840: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x77c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x77c844: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x77c844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x77c848: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x77c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x77c84c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x77c84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x77c850: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x77c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x77c854: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x77c854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x77c858: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x77c858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x77c85c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x77c85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x77c860: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x77c860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x77c864: 0x10c00087  beqz        $a2, . + 4 + (0x87 << 2)
    ctx->pc = 0x77C864u;
    {
        const bool branch_taken_0x77c864 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C864u;
        // 0x77c868: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c864) {
            ctx->pc = 0x77CA84u;
            goto label_77ca84;
        }
    }
    ctx->pc = 0x77C86Cu;
    // 0x77c86c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x77c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77c870: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x77c870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c874: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x77C874u;
    {
        const bool branch_taken_0x77c874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C874u;
        // 0x77c878: 0x8ee40008  lw          $a0, 0x8($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c874) {
            ctx->pc = 0x77CA74u;
            goto label_77ca74;
        }
    }
    ctx->pc = 0x77C87Cu;
    // 0x77c87c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77c880: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x77c880u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c884: 0x245e2b60  addiu       $fp, $v0, 0x2B60
    ctx->pc = 0x77c884u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
    // 0x77c888: 0x49880  sll         $s3, $a0, 2
    ctx->pc = 0x77c888u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x77c88c: 0x49100  sll         $s2, $a0, 4
    ctx->pc = 0x77c88cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x77c890: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x77c890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x77c894: 0x0  nop
    ctx->pc = 0x77c894u;
    // NOP
label_77c898:
    // 0x77c898: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x77c898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x77c89c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x77c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x77c8a0: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x77c8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x77c8a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x77c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77c8a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77c8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c8ac: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x77c8acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x77c8b0: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x77c8b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x77c8b4: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x77c8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x77c8b8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x77c8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x77c8bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x77c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77c8c0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x77c8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77c8c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x77c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77c8c8: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x77c8c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x77c8cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x77c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x77c8d0: 0x2463c9c0  addiu       $v1, $v1, -0x3640
    ctx->pc = 0x77c8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953408));
    // 0x77c8d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77c8d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x77c8d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77c8dc: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x77c8dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x77c8e0: 0xc206886  jal         func_81A218
    ctx->pc = 0x77C8E0u;
    SET_GPR_U32(ctx, 31, 0x77C8E8u);
    ctx->pc = 0x77C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C8E0u;
    // 0x77c8e4: 0x528c2  srl         $a1, $a1, 3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x77C8E0u, 0x77C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C8E8u;
label_77c8e8:
    // 0x77c8e8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x77c8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77c8ec: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x77c8ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c8f0: 0xc1df1ca  jal         func_77C728
    ctx->pc = 0x77C8F0u;
    SET_GPR_U32(ctx, 31, 0x77C8F8u);
    ctx->pc = 0x77C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C8F0u;
    // 0x77c8f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77C728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77C728u, 0x77C8F0u, 0x77C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C8F8u;
label_77c8f8:
    // 0x77c8f8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x77C8F8u;
    {
        const bool branch_taken_0x77c8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C8F8u;
        // 0x77c8fc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c8f8) {
            ctx->pc = 0x77C96Cu;
            goto label_77c96c;
        }
    }
    ctx->pc = 0x77C900u;
    // 0x77c900: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x77C900u;
    {
        const bool branch_taken_0x77c900 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C900u;
        // 0x77c904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c900) {
            ctx->pc = 0x77C96Cu;
            goto label_77c96c;
        }
    }
    ctx->pc = 0x77C908u;
    // 0x77c908: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77c908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77c90c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x77c90cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77c910: 0x24422b60  addiu       $v0, $v0, 0x2B60
    ctx->pc = 0x77c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
    // 0x77c914: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x77c914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c918: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x77c918u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x882B6Cu));
    // 0x77c91c: 0x0  nop
    ctx->pc = 0x77c91cu;
    // NOP
label_77c920:
    // 0x77c920: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77c920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77c924: 0x5447000d  bnel        $v0, $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x77C924u;
    {
        const bool branch_taken_0x77c924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x77c924) {
            ctx->pc = 0x77C928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C924u;
            // 0x77c928: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C95Cu;
            goto label_77c95c;
        }
    }
    ctx->pc = 0x77C92Cu;
    // 0x77c92c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x77c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x77c930: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77c930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77c934: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x77C934u;
    {
        const bool branch_taken_0x77c934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x77c934) {
            ctx->pc = 0x77C938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C934u;
            // 0x77c938: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C95Cu;
            goto label_77c95c;
        }
    }
    ctx->pc = 0x77C93Cu;
    // 0x77c93c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x77c93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x77c940: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x77c940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77c944: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C944u;
    {
        const bool branch_taken_0x77c944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x77c944) {
            ctx->pc = 0x77C948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C944u;
            // 0x77c948: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C95Cu;
            goto label_77c95c;
        }
    }
    ctx->pc = 0x77C94Cu;
    // 0x77c94c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x77c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x77c950: 0x50560005  beql        $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C950u;
    {
        const bool branch_taken_0x77c950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x77c950) {
            ctx->pc = 0x77C954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C950u;
            // 0x77c954: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C968u;
            goto label_77c968;
        }
    }
    ctx->pc = 0x77C958u;
    // 0x77c958: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x77c958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_77c95c:
    // 0x77c95c: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x77c95cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x77c960: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x77C960u;
    {
        const bool branch_taken_0x77c960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C960u;
        // 0x77c964: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c960) {
            ctx->pc = 0x77C920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c920;
        }
    }
    ctx->pc = 0x77C968u;
label_77c968:
    // 0x77c968: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x77c968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_77c96c:
    // 0x77c96c: 0x12a20005  beq         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C96Cu;
    {
        const bool branch_taken_0x77c96c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x77C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C96Cu;
        // 0x77c970: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c96c) {
            ctx->pc = 0x77C984u;
            goto label_77c984;
        }
    }
    ctx->pc = 0x77C974u;
    // 0x77c974: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x77c974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x77c978: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x77c978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77c97c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x77C97Cu;
    {
        const bool branch_taken_0x77c97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C97Cu;
        // 0x77c980: 0xac550000  sw          $s5, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c97c) {
            ctx->pc = 0x77CA5Cu;
            goto label_77ca5c;
        }
    }
    ctx->pc = 0x77C984u;
label_77c984:
    // 0x77c984: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x77c984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x77c988: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x77c988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x77c98c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x77c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77c990: 0x2486edb8  addiu       $a2, $a0, -0x1248
    ctx->pc = 0x77c990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962616));
    // 0x77c994: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x77c994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x77c998: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x77c998u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x77c99c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x77c99cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x77c9a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x77c9a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c9a4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77c9a8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x77c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x77c9ac: 0x2447edc8  addiu       $a3, $v0, -0x1238
    ctx->pc = 0x77c9acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962632));
    // 0x77c9b0: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x77c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x77c9b4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x77c9b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x77c9b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x77c9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x77c9bc: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x77c9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x77c9c0: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x77c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x77c9c4: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x77c9c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77c9c8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x77c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x77c9cc: 0xac480004  sw          $t0, 0x4($v0)
    ctx->pc = 0x77c9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 8));
    // 0x77c9d0: 0x8fc3000c  lw          $v1, 0xC($fp)
    ctx->pc = 0x77c9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x77c9d4: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x77c9d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77c9d8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x77c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x77c9dc: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x77c9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x77c9e0: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x77c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x77c9e4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x77c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x77c9e8: 0xac56000c  sw          $s6, 0xC($v0)
    ctx->pc = 0x77c9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 22));
    // 0x77c9ec: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x77c9ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x77c9f0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x77c9f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77c9f4: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x77c9f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x77c9f8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x77c9f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77c9fc: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x77c9fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x77ca00: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x77ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77ca04: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x77ca04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x77ca08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x77ca08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x77ca0c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x77ca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x77ca10: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x77CA10u;
    SET_GPR_U32(ctx, 31, 0x77CA18u);
    ctx->pc = 0x77CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CA10u;
    // 0x77ca14: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x77CA10u, 0x77CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CA18u;
label_77ca18:
    // 0x77ca18: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x77ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x77ca1c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x77ca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x77ca20: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x77ca20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x77ca24: 0x8ee2000c  lw          $v0, 0xC($s7)
    ctx->pc = 0x77ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x77ca28: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x77ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x77ca2c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x77CA2Cu;
    SET_GPR_U32(ctx, 31, 0x77CA34u);
    ctx->pc = 0x77CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CA2Cu;
    // 0x77ca30: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x77CA2Cu, 0x77CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CA34u;
label_77ca34:
    // 0x77ca34: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x77ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x77ca38: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x77ca38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x77ca3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x77ca3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77ca40: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x77CA40u;
    SET_GPR_U32(ctx, 31, 0x77CA48u);
    ctx->pc = 0x77CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CA40u;
    // 0x77ca44: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x77CA40u, 0x77CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CA48u;
label_77ca48:
    // 0x77ca48: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x77ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x77ca4c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x77ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77ca50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x77ca50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77ca54: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x77ca54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x77ca58: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x77ca58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_77ca5c:
    // 0x77ca5c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x77ca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x77ca60: 0x8fb10034  lw          $s1, 0x34($sp)
    ctx->pc = 0x77ca60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x77ca64: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77ca68: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x77ca68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77ca6c: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x77CA6Cu;
    {
        const bool branch_taken_0x77ca6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CA6Cu;
        // 0x77ca70: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ca6c) {
            ctx->pc = 0x77C898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c898;
        }
    }
    ctx->pc = 0x77CA74u;
label_77ca74:
    // 0x77ca74: 0x8ee20008  lw          $v0, 0x8($s7)
    ctx->pc = 0x77ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x77ca78: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x77ca78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x77ca7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77ca80: 0xaee20008  sw          $v0, 0x8($s7)
    ctx->pc = 0x77ca80u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
label_77ca84:
    // 0x77ca84: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x77ca84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x77ca88: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x77ca88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77ca8c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x77ca8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77ca90: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x77ca90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77ca94: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x77ca94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77ca98: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x77ca98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77ca9c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x77ca9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77caa0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x77caa0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77caa4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x77caa4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77caa8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x77caa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77caac: 0x3e00008  jr          $ra
    ctx->pc = 0x77CAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CAACu;
        // 0x77cab0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77CAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77CAB4u;
    // 0x77cab4: 0x0  nop
    ctx->pc = 0x77cab4u;
    // NOP
}
