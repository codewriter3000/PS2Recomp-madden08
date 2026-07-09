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

// Function: FUN_004af748
// Address: 0x4af748 - 0x4af960
void FUN_004af748_0x4af748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004af748_0x4af748");
#endif

    switch (ctx->pc) {
        case 0x4af7c0u: goto label_4af7c0;
        case 0x4af82cu: goto label_4af82c;
        case 0x4af83cu: goto label_4af83c;
        case 0x4af84cu: goto label_4af84c;
        case 0x4af86cu: goto label_4af86c;
        case 0x4af884u: goto label_4af884;
        case 0x4af894u: goto label_4af894;
        case 0x4af8a4u: goto label_4af8a4;
        case 0x4af8c4u: goto label_4af8c4;
        case 0x4af8dcu: goto label_4af8dc;
        case 0x4af8ecu: goto label_4af8ec;
        default: break;
    }

    ctx->pc = 0x4af748u;

    // 0x4af748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4af748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4af74c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4af74cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4af750: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4af750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4af754: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x4af754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4af758: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4af758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4af75c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4af75cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af760: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4af760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4af764: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4af764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4af768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4af768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4af76c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4af76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4af770: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x4af770u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4af774: 0x16220060  bne         $s1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x4AF774u;
    {
        const bool branch_taken_0x4af774 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AF778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF774u;
        // 0x4af778: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af774) {
            ctx->pc = 0x4AF8F8u;
            goto label_4af8f8;
        }
    }
    ctx->pc = 0x4AF77Cu;
    // 0x4af77c: 0x92030224  lbu         $v1, 0x224($s0)
    ctx->pc = 0x4af77cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
    // 0x4af780: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4af780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4af784: 0x5062006f  beql        $v1, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x4AF784u;
    {
        const bool branch_taken_0x4af784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4af784) {
            ctx->pc = 0x4AF788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF784u;
            // 0x4af788: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF78Cu;
    // 0x4af78c: 0x92030225  lbu         $v1, 0x225($s0)
    ctx->pc = 0x4af78cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x4af790: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x4af790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4af794: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF794u;
    {
        const bool branch_taken_0x4af794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF794u;
        // 0x4af798: 0x41202  srl         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af794) {
            ctx->pc = 0x4AF7ACu;
            goto label_4af7ac;
        }
    }
    ctx->pc = 0x4AF79Cu;
    // 0x4af79c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4af79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4af7a0: 0x54620068  bnel        $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x4AF7A0u;
    {
        const bool branch_taken_0x4af7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4af7a0) {
            ctx->pc = 0x4AF7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF7A0u;
            // 0x4af7a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF7A8u;
    // 0x4af7a8: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x4af7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
label_4af7ac:
    // 0x4af7ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4af7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4af7b0: 0x14450048  bne         $v0, $a1, . + 4 + (0x48 << 2)
    ctx->pc = 0x4AF7B0u;
    {
        const bool branch_taken_0x4af7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x4AF7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF7B0u;
        // 0x4af7b4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af7b0) {
            ctx->pc = 0x4AF8D4u;
            goto label_4af8d4;
        }
    }
    ctx->pc = 0x4AF7B8u;
    // 0x4af7b8: 0xc12bd94  jal         func_4AF650
    ctx->pc = 0x4AF7B8u;
    SET_GPR_U32(ctx, 31, 0x4AF7C0u);
    ctx->pc = 0x4AF7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF7B8u;
    // 0x4af7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF650u, 0x4AF7B8u, 0x4AF7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF7C0u;
label_4af7c0:
    // 0x4af7c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4af7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4af7c4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AF7C4u;
    {
        const bool branch_taken_0x4af7c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF7C4u;
        // 0x4af7c8: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af7c4) {
            ctx->pc = 0x4AF7D8u;
            goto label_4af7d8;
        }
    }
    ctx->pc = 0x4AF7CCu;
    // 0x4af7cc: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x4af7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x4af7d0: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x4AF7D0u;
    {
        const bool branch_taken_0x4af7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF7D0u;
        // 0x4af7d4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af7d0) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF7D8u;
label_4af7d8:
    // 0x4af7d8: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4af7d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4af7dc: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x4af7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x4af7e0: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4AF7E0u;
    {
        const bool branch_taken_0x4af7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF7E0u;
        // 0x4af7e4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af7e0) {
            ctx->pc = 0x4AF8F8u;
            goto label_4af8f8;
        }
    }
    ctx->pc = 0x4AF7E8u;
    // 0x4af7e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4af7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4af7ec: 0x2442fa90  addiu       $v0, $v0, -0x570
    ctx->pc = 0x4af7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965904));
    // 0x4af7f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4af7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4af7f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4af7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4af7f8: 0x800008  jr          $a0
    ctx->pc = 0x4AF7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AF800u: goto label_4af800;
            case 0x4AF808u: goto label_4af808;
            case 0x4AF824u: goto label_4af824;
            case 0x4AF87Cu: goto label_4af87c;
            case 0x4AF8F8u: goto label_4af8f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF7F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AF800u;
label_4af800:
    // 0x4af800: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x4AF800u;
    {
        const bool branch_taken_0x4af800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF800u;
        // 0x4af804: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af800) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF808u;
label_4af808:
    // 0x4af808: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4af808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4af80c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4af80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4af810: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x4af810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4af814: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4af814u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4af818: 0x38630012  xori        $v1, $v1, 0x12
    ctx->pc = 0x4af818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)18);
    // 0x4af81c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x4AF81Cu;
    {
        const bool branch_taken_0x4af81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF81Cu;
        // 0x4af820: 0x83280a  movz        $a1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af81c) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF824u;
label_4af824:
    // 0x4af824: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4AF824u;
    SET_GPR_U32(ctx, 31, 0x4AF82Cu);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4AF824u, 0x4AF82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF82Cu;
label_4af82c:
    // 0x4af82c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF82Cu;
    {
        const bool branch_taken_0x4af82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4af82c) {
            ctx->pc = 0x4AF844u;
            goto label_4af844;
        }
    }
    ctx->pc = 0x4AF834u;
    // 0x4af834: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4AF834u;
    SET_GPR_U32(ctx, 31, 0x4AF83Cu);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4AF834u, 0x4AF83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF83Cu;
label_4af83c:
    // 0x4af83c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4AF83Cu;
    {
        const bool branch_taken_0x4af83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF83Cu;
        // 0x4af840: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af83c) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF844u;
label_4af844:
    // 0x4af844: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4AF844u;
    SET_GPR_U32(ctx, 31, 0x4AF84Cu);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4AF844u, 0x4AF84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF84Cu;
label_4af84c:
    // 0x4af84c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4AF84Cu;
    {
        const bool branch_taken_0x4af84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF84Cu;
        // 0x4af850: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af84c) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF854u;
    // 0x4af854: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4af854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4af858: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4af858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4af85c: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x4AF85Cu;
    {
        const bool branch_taken_0x4af85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4af85c) {
            ctx->pc = 0x4AF860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF85Cu;
            // 0x4af860: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF948u;
            goto label_4af948;
        }
    }
    ctx->pc = 0x4AF864u;
    // 0x4af864: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AF864u;
    SET_GPR_U32(ctx, 31, 0x4AF86Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AF864u, 0x4AF86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF86Cu;
label_4af86c:
    // 0x4af86c: 0x10500035  beq         $v0, $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4AF86Cu;
    {
        const bool branch_taken_0x4af86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4AF870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF86Cu;
        // 0x4af870: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af86c) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF874u;
    // 0x4af874: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4AF874u;
    {
        const bool branch_taken_0x4af874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF874u;
        // 0x4af878: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af874) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF87Cu;
label_4af87c:
    // 0x4af87c: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4AF87Cu;
    SET_GPR_U32(ctx, 31, 0x4AF884u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4AF87Cu, 0x4AF884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF884u;
label_4af884:
    // 0x4af884: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF884u;
    {
        const bool branch_taken_0x4af884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4af884) {
            ctx->pc = 0x4AF89Cu;
            goto label_4af89c;
        }
    }
    ctx->pc = 0x4AF88Cu;
    // 0x4af88c: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4AF88Cu;
    SET_GPR_U32(ctx, 31, 0x4AF894u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4AF88Cu, 0x4AF894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF894u;
label_4af894:
    // 0x4af894: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4AF894u;
    {
        const bool branch_taken_0x4af894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF894u;
        // 0x4af898: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af894) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF89Cu;
label_4af89c:
    // 0x4af89c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4AF89Cu;
    SET_GPR_U32(ctx, 31, 0x4AF8A4u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4AF89Cu, 0x4AF8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF8A4u;
label_4af8a4:
    // 0x4af8a4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4AF8A4u;
    {
        const bool branch_taken_0x4af8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF8A4u;
        // 0x4af8a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af8a4) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF8ACu;
    // 0x4af8ac: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4af8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4af8b0: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4af8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4af8b4: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x4AF8B4u;
    {
        const bool branch_taken_0x4af8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4af8b4) {
            ctx->pc = 0x4AF8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF8B4u;
            // 0x4af8b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF948u;
            goto label_4af948;
        }
    }
    ctx->pc = 0x4AF8BCu;
    // 0x4af8bc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AF8BCu;
    SET_GPR_U32(ctx, 31, 0x4AF8C4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AF8BCu, 0x4AF8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF8C4u;
label_4af8c4:
    // 0x4af8c4: 0x1050001f  beq         $v0, $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4AF8C4u;
    {
        const bool branch_taken_0x4af8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4AF8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF8C4u;
        // 0x4af8c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af8c4) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF8CCu;
    // 0x4af8cc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4AF8CCu;
    {
        const bool branch_taken_0x4af8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF8CCu;
        // 0x4af8d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af8cc) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF8D4u;
label_4af8d4:
    // 0x4af8d4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4AF8D4u;
    SET_GPR_U32(ctx, 31, 0x4AF8DCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4AF8D4u, 0x4AF8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF8DCu;
label_4af8dc:
    // 0x4af8dc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AF8DCu;
    {
        const bool branch_taken_0x4af8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4af8dc) {
            ctx->pc = 0x4AF8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF8DCu;
            // 0x4af8e0: 0x8e030400  lw          $v1, 0x400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF900u;
            goto label_4af900;
        }
    }
    ctx->pc = 0x4AF8E4u;
    // 0x4af8e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4AF8E4u;
    SET_GPR_U32(ctx, 31, 0x4AF8ECu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4AF8E4u, 0x4AF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF8ECu;
label_4af8ec:
    // 0x4af8ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4af8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4af8f0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AF8F0u;
    {
        const bool branch_taken_0x4af8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4af8f0) {
            ctx->pc = 0x4AF8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF8F0u;
            // 0x4af8f4: 0x8e030400  lw          $v1, 0x400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF900u;
            goto label_4af900;
        }
    }
    ctx->pc = 0x4AF8F8u;
label_4af8f8:
    // 0x4af8f8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4AF8F8u;
    {
        const bool branch_taken_0x4af8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF8F8u;
        // 0x4af8fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af8f8) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF900u;
label_4af900:
    // 0x4af900: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4af900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4af904: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AF904u;
    {
        const bool branch_taken_0x4af904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4af904) {
            ctx->pc = 0x4AF908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF904u;
            // 0x4af908: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF914u;
            goto label_4af914;
        }
    }
    ctx->pc = 0x4AF90Cu;
    // 0x4af90c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4AF90Cu;
    {
        const bool branch_taken_0x4af90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF90Cu;
        // 0x4af910: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af90c) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF914u;
label_4af914:
    // 0x4af914: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x4af914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4af918: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4af918u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4af91c: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AF91Cu;
    {
        const bool branch_taken_0x4af91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4AF920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF91Cu;
        // 0x4af920: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af91c) {
            ctx->pc = 0x4AF944u;
            goto label_4af944;
        }
    }
    ctx->pc = 0x4AF924u;
    // 0x4af924: 0x92040b30  lbu         $a0, 0xB30($s0)
    ctx->pc = 0x4af924u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4af928: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x4af928u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x4af92c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AF92Cu;
    {
        const bool branch_taken_0x4af92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF92Cu;
        // 0x4af930: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af92c) {
            ctx->pc = 0x4AF948u;
            goto label_4af948;
        }
    }
    ctx->pc = 0x4AF934u;
    // 0x4af934: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4af934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4af938: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4af938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4af93c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4af93cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4af940: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x4af940u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_4af944:
    // 0x4af944: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4af944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4af948:
    // 0x4af948: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4af948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af94c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4af94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af950: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4af950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4af954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4af958: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF958u;
        // 0x4af95c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF960u;
}
