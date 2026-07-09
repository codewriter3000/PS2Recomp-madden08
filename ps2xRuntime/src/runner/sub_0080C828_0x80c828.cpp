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

// Function: sub_0080C828
// Address: 0x80c828 - 0x80caa0
void sub_0080C828_0x80c828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080C828_0x80c828");
#endif

    switch (ctx->pc) {
        case 0x80c878u: goto label_80c878;
        case 0x80c8b8u: goto label_80c8b8;
        case 0x80c910u: goto label_80c910;
        case 0x80c92cu: goto label_80c92c;
        case 0x80c93cu: goto label_80c93c;
        case 0x80c95cu: goto label_80c95c;
        case 0x80c970u: goto label_80c970;
        case 0x80c988u: goto label_80c988;
        case 0x80c9a0u: goto label_80c9a0;
        case 0x80c9b0u: goto label_80c9b0;
        case 0x80c9d8u: goto label_80c9d8;
        case 0x80c9ecu: goto label_80c9ec;
        case 0x80ca18u: goto label_80ca18;
        case 0x80ca28u: goto label_80ca28;
        case 0x80ca44u: goto label_80ca44;
        case 0x80ca4cu: goto label_80ca4c;
        case 0x80ca64u: goto label_80ca64;
        default: break;
    }

    ctx->pc = 0x80c828u;

    // 0x80c828: 0x27bdfd10  addiu       $sp, $sp, -0x2F0
    ctx->pc = 0x80c828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966544));
    // 0x80c82c: 0x7fb002e0  sq          $s0, 0x2E0($sp)
    ctx->pc = 0x80c82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 16));
    // 0x80c830: 0x27a40220  addiu       $a0, $sp, 0x220
    ctx->pc = 0x80c830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x80c834: 0x7fb302b0  sq          $s3, 0x2B0($sp)
    ctx->pc = 0x80c834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 19));
    // 0x80c838: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x80c838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c83c: 0x7fb402a0  sq          $s4, 0x2A0($sp)
    ctx->pc = 0x80c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 20));
    // 0x80c840: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x80c840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c844: 0x7fb70270  sq          $s7, 0x270($sp)
    ctx->pc = 0x80c844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 23));
    // 0x80c848: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x80c848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c84c: 0x7fb102d0  sq          $s1, 0x2D0($sp)
    ctx->pc = 0x80c84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 17));
    // 0x80c850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80c850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c854: 0x7fb202c0  sq          $s2, 0x2C0($sp)
    ctx->pc = 0x80c854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 18));
    // 0x80c858: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x80c858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x80c85c: 0x7fb50290  sq          $s5, 0x290($sp)
    ctx->pc = 0x80c85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 21));
    // 0x80c860: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x80c860u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c864: 0x7fb60280  sq          $s6, 0x280($sp)
    ctx->pc = 0x80c864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 22));
    // 0x80c868: 0x7fbe0260  sq          $fp, 0x260($sp)
    ctx->pc = 0x80c868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 30));
    // 0x80c86c: 0xffbf0250  sd          $ra, 0x250($sp)
    ctx->pc = 0x80c86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 31));
    // 0x80c870: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x80C870u;
    SET_GPR_U32(ctx, 31, 0x80C878u);
    ctx->pc = 0x80C874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C870u;
    // 0x80c874: 0xafa70240  sw          $a3, 0x240($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80C870u, 0x80C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C878u;
label_80c878:
    // 0x80c878: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x80c878u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x80c87c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x80c87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x80c880: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x80c880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x80c884: 0x9e020000  lwu         $v0, 0x0($s0)
    ctx->pc = 0x80c884u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80c888: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x80c888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x80c88c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x80c88cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x80c890: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x80C890u;
    {
        const bool branch_taken_0x80c890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x80C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C890u;
        // 0x80c894: 0x27aa0018  addiu       $t2, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c890) {
            ctx->pc = 0x80C8F8u;
            goto label_80c8f8;
        }
    }
    ctx->pc = 0x80C898u;
    // 0x80c898: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x80c898u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x80c89c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x80c89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c8a0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x80c8a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x80c8a4: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x80c8a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x80c8a8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x80c8a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x80c8ac: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x80c8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x80c8b0: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x80c8b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c8b4: 0x0  nop
    ctx->pc = 0x80c8b4u;
    // NOP
label_80c8b8:
    // 0x80c8b8: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x80c8b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80c8bc: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x80c8bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x80c8c0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x80c8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x80c8c4: 0x491824  and         $v1, $v0, $t1
    ctx->pc = 0x80c8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x80c8c8: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x80c8c8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80c8cc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x80c8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x80c8d0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x80c8d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x80c8d4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x80c8d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x80c8d8: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x80c8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x80c8dc: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x80c8dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x80c8e0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x80c8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x80c8e4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x80c8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x80c8e8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x80c8e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x80c8ec: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x80c8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x80c8f0: 0x1487fff1  bne         $a0, $a3, . + 4 + (-0xF << 2)
    ctx->pc = 0x80C8F0u;
    {
        const bool branch_taken_0x80c8f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        ctx->pc = 0x80C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C8F0u;
        // 0x80c8f4: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c8f0) {
            ctx->pc = 0x80C8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c8b8;
        }
    }
    ctx->pc = 0x80C8F8u;
label_80c8f8:
    // 0x80c8f8: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x80c8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x80c8fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80c900: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x80c900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x80c904: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80c904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80c908: 0xc202f86  jal         func_80BE18
    ctx->pc = 0x80C908u;
    SET_GPR_U32(ctx, 31, 0x80C910u);
    ctx->pc = 0x80C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C908u;
    // 0x80c90c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE18u, 0x80C908u, 0x80C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C910u;
label_80c910:
    // 0x80c910: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x80c910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x80c914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80c914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80c918: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80C918u;
    {
        const bool branch_taken_0x80c918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C918u;
        // 0x80c91c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c918) {
            ctx->pc = 0x80C934u;
            goto label_80c934;
        }
    }
    ctx->pc = 0x80C920u;
    // 0x80c920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80c920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c924: 0xc2024f2  jal         func_8093C8
    ctx->pc = 0x80C924u;
    SET_GPR_U32(ctx, 31, 0x80C92Cu);
    ctx->pc = 0x80C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C924u;
    // 0x80c928: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x80C924u, 0x80C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C92Cu;
label_80c92c:
    // 0x80c92c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x80C92Cu;
    {
        const bool branch_taken_0x80c92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C92Cu;
        // 0x80c930: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c92c) {
            ctx->pc = 0x80C940u;
            goto label_80c940;
        }
    }
    ctx->pc = 0x80C934u;
label_80c934:
    // 0x80c934: 0xc2025a2  jal         func_809688
    ctx->pc = 0x80C934u;
    SET_GPR_U32(ctx, 31, 0x80C93Cu);
    ctx->pc = 0x80C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C934u;
    // 0x80c938: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x80C934u, 0x80C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C93Cu;
label_80c93c:
    // 0x80c93c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c940:
    // 0x80c940: 0x56000049  bnel        $s0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x80C940u;
    {
        const bool branch_taken_0x80c940 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c940) {
            ctx->pc = 0x80C944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C940u;
            // 0x80c944: 0xae900004  sw          $s0, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CA68u;
            goto label_80ca68;
        }
    }
    ctx->pc = 0x80C948u;
    // 0x80c948: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x80c948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x80c94c: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x80c94cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x80c950: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x80c950u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c954: 0xc202d7a  jal         func_80B5E8
    ctx->pc = 0x80C954u;
    SET_GPR_U32(ctx, 31, 0x80C95Cu);
    ctx->pc = 0x80C958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C954u;
    // 0x80c958: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B5E8u, 0x80C954u, 0x80C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C95Cu;
label_80c95c:
    // 0x80c95c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c960: 0x5600003b  bnel        $s0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x80C960u;
    {
        const bool branch_taken_0x80c960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c960) {
            ctx->pc = 0x80C964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C960u;
            // 0x80c964: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CA50u;
            goto label_80ca50;
        }
    }
    ctx->pc = 0x80C968u;
    // 0x80c968: 0xc201bbe  jal         func_806EF8
    ctx->pc = 0x80C968u;
    SET_GPR_U32(ctx, 31, 0x80C970u);
    ctx->pc = 0x80C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C968u;
    // 0x80c96c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806EF8u, 0x80C968u, 0x80C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C970u;
label_80c970:
    // 0x80c970: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c974: 0x56000036  bnel        $s0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x80C974u;
    {
        const bool branch_taken_0x80c974 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c974) {
            ctx->pc = 0x80C978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C974u;
            // 0x80c978: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CA50u;
            goto label_80ca50;
        }
    }
    ctx->pc = 0x80C97Cu;
    // 0x80c97c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80c97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c980: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x80C980u;
    SET_GPR_U32(ctx, 31, 0x80C988u);
    ctx->pc = 0x80C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C980u;
    // 0x80c984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x80C980u, 0x80C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C988u;
label_80c988:
    // 0x80c988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c98c: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x80C98Cu;
    {
        const bool branch_taken_0x80c98c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C98Cu;
        // 0x80c990: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c98c) {
            ctx->pc = 0x80CA38u;
            goto label_80ca38;
        }
    }
    ctx->pc = 0x80C994u;
    // 0x80c994: 0x26760008  addiu       $s6, $s3, 0x8
    ctx->pc = 0x80c994u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x80c998: 0x267500f8  addiu       $s5, $s3, 0xF8
    ctx->pc = 0x80c998u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x80c99c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x80c99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_80c9a0:
    // 0x80c9a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x80c9a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c9a4: 0x26660008  addiu       $a2, $s3, 0x8
    ctx->pc = 0x80c9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x80c9a8: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x80C9A8u;
    SET_GPR_U32(ctx, 31, 0x80C9B0u);
    ctx->pc = 0x80C9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C9A8u;
    // 0x80c9ac: 0x266700f8  addiu       $a3, $s3, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x80C9A8u, 0x80C9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C9B0u;
label_80c9b0:
    // 0x80c9b0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x80c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x80c9b4: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x80C9B4u;
    {
        const bool branch_taken_0x80c9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c9b4) {
            ctx->pc = 0x80C9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C9B4u;
            // 0x80c9b8: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CA1Cu;
            goto label_80ca1c;
        }
    }
    ctx->pc = 0x80C9BCu;
    // 0x80c9bc: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x80c9bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x80c9c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x80c9c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c9c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80c9c8: 0x12e0000f  beqz        $s7, . + 4 + (0xF << 2)
    ctx->pc = 0x80C9C8u;
    {
        const bool branch_taken_0x80c9c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C9C8u;
        // 0x80c9cc: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c9c8) {
            ctx->pc = 0x80CA08u;
            goto label_80ca08;
        }
    }
    ctx->pc = 0x80C9D0u;
    // 0x80c9d0: 0x8fb00240  lw          $s0, 0x240($sp)
    ctx->pc = 0x80c9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x80c9d4: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x80c9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80c9d8:
    // 0x80c9d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x80c9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80c9dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x80c9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c9e0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x80c9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c9e4: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x80C9E4u;
    SET_GPR_U32(ctx, 31, 0x80C9ECu);
    ctx->pc = 0x80C9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C9E4u;
    // 0x80c9e8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x80C9E4u, 0x80C9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C9ECu;
label_80c9ec:
    // 0x80c9ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x80c9ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x80c9f0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x80c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x80c9f4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x80c9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x80c9f8: 0x257182b  sltu        $v1, $s2, $s7
    ctx->pc = 0x80c9f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x80c9fc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x80c9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x80ca00: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x80CA00u;
    {
        const bool branch_taken_0x80ca00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CA00u;
        // 0x80ca04: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ca00) {
            ctx->pc = 0x80C9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c9d8;
        }
    }
    ctx->pc = 0x80CA08u;
label_80ca08:
    // 0x80ca08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80ca08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ca0c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x80ca0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ca10: 0xc202dbe  jal         func_80B6F8
    ctx->pc = 0x80CA10u;
    SET_GPR_U32(ctx, 31, 0x80CA18u);
    ctx->pc = 0x80CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CA10u;
    // 0x80ca14: 0x27a60220  addiu       $a2, $sp, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B6F8u, 0x80CA10u, 0x80CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CA18u;
label_80ca18:
    // 0x80ca18: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x80ca18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_80ca1c:
    // 0x80ca1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80ca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ca20: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x80CA20u;
    SET_GPR_U32(ctx, 31, 0x80CA28u);
    ctx->pc = 0x80CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CA20u;
    // 0x80ca24: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x80CA20u, 0x80CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CA28u;
label_80ca28:
    // 0x80ca28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80ca28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ca2c: 0x5200ffdc  beql        $s0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x80CA2Cu;
    {
        const bool branch_taken_0x80ca2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ca2c) {
            ctx->pc = 0x80CA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CA2Cu;
            // 0x80ca30: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c9a0;
        }
    }
    ctx->pc = 0x80CA34u;
    // 0x80ca34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80ca34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_80ca38:
    // 0x80ca38: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x80ca38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ca3c: 0xc201a9a  jal         func_806A68
    ctx->pc = 0x80CA3Cu;
    SET_GPR_U32(ctx, 31, 0x80CA44u);
    ctx->pc = 0x80CA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CA3Cu;
    // 0x80ca40: 0x27a60220  addiu       $a2, $sp, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806A68u, 0x80CA3Cu, 0x80CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CA44u;
label_80ca44:
    // 0x80ca44: 0xc201be0  jal         func_806F80
    ctx->pc = 0x80CA44u;
    SET_GPR_U32(ctx, 31, 0x80CA4Cu);
    ctx->pc = 0x80CA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CA44u;
    // 0x80ca48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806F80u, 0x80CA44u, 0x80CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CA4Cu;
label_80ca4c:
    // 0x80ca4c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x80ca4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_80ca50:
    // 0x80ca50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80CA50u;
    {
        const bool branch_taken_0x80ca50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CA50u;
        // 0x80ca54: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ca50) {
            ctx->pc = 0x80CA5Cu;
            goto label_80ca5c;
        }
    }
    ctx->pc = 0x80CA58u;
    // 0x80ca58: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x80ca58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_80ca5c:
    // 0x80ca5c: 0xc202fa2  jal         func_80BE88
    ctx->pc = 0x80CA5Cu;
    SET_GPR_U32(ctx, 31, 0x80CA64u);
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x80CA5Cu, 0x80CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CA64u;
label_80ca64:
    // 0x80ca64: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x80ca64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
label_80ca68:
    // 0x80ca68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x80ca68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ca6c: 0x7bb002e0  lq          $s0, 0x2E0($sp)
    ctx->pc = 0x80ca6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x80ca70: 0x7bb102d0  lq          $s1, 0x2D0($sp)
    ctx->pc = 0x80ca70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x80ca74: 0x7bb202c0  lq          $s2, 0x2C0($sp)
    ctx->pc = 0x80ca74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x80ca78: 0x7bb302b0  lq          $s3, 0x2B0($sp)
    ctx->pc = 0x80ca78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x80ca7c: 0x7bb402a0  lq          $s4, 0x2A0($sp)
    ctx->pc = 0x80ca7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x80ca80: 0x7bb50290  lq          $s5, 0x290($sp)
    ctx->pc = 0x80ca80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x80ca84: 0x7bb60280  lq          $s6, 0x280($sp)
    ctx->pc = 0x80ca84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x80ca88: 0x7bb70270  lq          $s7, 0x270($sp)
    ctx->pc = 0x80ca88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x80ca8c: 0x7bbe0260  lq          $fp, 0x260($sp)
    ctx->pc = 0x80ca8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x80ca90: 0xdfbf0250  ld          $ra, 0x250($sp)
    ctx->pc = 0x80ca90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x80ca94: 0x3e00008  jr          $ra
    ctx->pc = 0x80CA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CA94u;
        // 0x80ca98: 0x27bd02f0  addiu       $sp, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80CA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80CA9Cu;
    // 0x80ca9c: 0x0  nop
    ctx->pc = 0x80ca9cu;
    // NOP
}
