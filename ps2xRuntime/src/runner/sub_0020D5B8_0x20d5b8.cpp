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

// Function: sub_0020D5B8
// Address: 0x20d5b8 - 0x20d7a0
void sub_0020D5B8_0x20d5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D5B8_0x20d5b8");
#endif

    switch (ctx->pc) {
        case 0x20d5ecu: goto label_20d5ec;
        case 0x20d604u: goto label_20d604;
        case 0x20d630u: goto label_20d630;
        case 0x20d640u: goto label_20d640;
        case 0x20d664u: goto label_20d664;
        case 0x20d72cu: goto label_20d72c;
        case 0x20d744u: goto label_20d744;
        case 0x20d758u: goto label_20d758;
        case 0x20d76cu: goto label_20d76c;
        case 0x20d77cu: goto label_20d77c;
        default: break;
    }

    ctx->pc = 0x20d5b8u;

    // 0x20d5b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20d5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20d5bc: 0x8f82d92c  lw          $v0, -0x26D4($gp)
    ctx->pc = 0x20d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957356)));
    // 0x20d5c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20d5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20d5c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20d5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20d5c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20d5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d5cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x20d5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20d5d0: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x20D5D0u;
    {
        const bool branch_taken_0x20d5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D5D0u;
        // 0x20d5d4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d5d0) {
            ctx->pc = 0x20D780u;
            goto label_20d780;
        }
    }
    ctx->pc = 0x20D5D8u;
    // 0x20d5d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x20d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x20d5dc: 0x24040132  addiu       $a0, $zero, 0x132
    ctx->pc = 0x20d5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
    // 0x20d5e0: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x20d5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x20d5e4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20D5E4u;
    SET_GPR_U32(ctx, 31, 0x20D5ECu);
    ctx->pc = 0x20D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D5E4u;
    // 0x20d5e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20D5E4u, 0x20D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D5ECu;
label_20d5ec:
    // 0x20d5ec: 0x24050132  addiu       $a1, $zero, 0x132
    ctx->pc = 0x20d5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
    // 0x20d5f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20d5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d5f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20d5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d5f8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x20d5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20d5fc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x20D5FCu;
    SET_GPR_U32(ctx, 31, 0x20D604u);
    ctx->pc = 0x20D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D5FCu;
    // 0x20d600: 0xaf82d92c  sw          $v0, -0x26D4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x20D5FCu, 0x20D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D604u;
label_20d604:
    // 0x20d604: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x20d604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x20d608: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20d608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20d60c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20d60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20d610: 0x24a58b28  addiu       $a1, $a1, -0x74D8
    ctx->pc = 0x20d610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937384));
    // 0x20d614: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x20d614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x20d618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d61c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20d61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20d620: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20d620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d624: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20d624u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20d628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D628u;
    SET_GPR_U32(ctx, 31, 0x20D630u);
    ctx->pc = 0x20D62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D628u;
    // 0x20d62c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D628u, 0x20D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D630u;
label_20d630:
    // 0x20d630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d634: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20D634u;
    {
        const bool branch_taken_0x20d634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D634u;
        // 0x20d638: 0x3c120014  lui         $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d634) {
            ctx->pc = 0x20D6E8u;
            goto label_20d6e8;
        }
    }
    ctx->pc = 0x20D63Cu;
    // 0x20d63c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x20d63cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_20d640:
    // 0x20d640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d644: 0x26458b58  addiu       $a1, $s2, -0x74A8
    ctx->pc = 0x20d644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937432));
    // 0x20d648: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20d648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d64c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x20d64cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20d650: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x20d650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20d654: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x20d654u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x20d658: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x20d658u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x20d65c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D65Cu;
    SET_GPR_U32(ctx, 31, 0x20D664u);
    ctx->pc = 0x20D660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D65Cu;
    // 0x20d660: 0x27ab0020  addiu       $t3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D65Cu, 0x20D664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D664u;
label_20d664:
    // 0x20d664: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d668: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x20D668u;
    {
        const bool branch_taken_0x20d668 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D668u;
        // 0x20d66c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d668) {
            ctx->pc = 0x20D6E8u;
            goto label_20d6e8;
        }
    }
    ctx->pc = 0x20D670u;
    // 0x20d670: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x20d670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20d674: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x20d674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20d678: 0x8f85d92c  lw          $a1, -0x26D4($gp)
    ctx->pc = 0x20d678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957356)));
    // 0x20d67c: 0x93a60018  lbu         $a2, 0x18($sp)
    ctx->pc = 0x20d67cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x20d680: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20d680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20d684: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x20d684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20d688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20d688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20d68c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20d690: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x20d690u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x20d694: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20d694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d698: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x20d698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20d69c: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x20d69cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20d6a0: 0x8f85d92c  lw          $a1, -0x26D4($gp)
    ctx->pc = 0x20d6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957356)));
    // 0x20d6a4: 0x93a6001c  lbu         $a2, 0x1C($sp)
    ctx->pc = 0x20d6a4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x20d6a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20d6ac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x20d6acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20d6b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20d6b4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20d6b8: 0xa0460001  sb          $a2, 0x1($v0)
    ctx->pc = 0x20d6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x20d6bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d6c0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x20d6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20d6c4: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x20d6c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20d6c8: 0x8f85d92c  lw          $a1, -0x26D4($gp)
    ctx->pc = 0x20d6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957356)));
    // 0x20d6cc: 0x93a60020  lbu         $a2, 0x20($sp)
    ctx->pc = 0x20d6ccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d6d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20d6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20d6d4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x20d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20d6d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20d6dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20d6e0: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x20D6E0u;
    {
        const bool branch_taken_0x20d6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6E0u;
        // 0x20d6e4: 0xa0460002  sb          $a2, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6e0) {
            ctx->pc = 0x20D640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20d640;
        }
    }
    ctx->pc = 0x20D6E8u;
label_20d6e8:
    // 0x20d6e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D6E8u;
    {
        const bool branch_taken_0x20d6e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6E8u;
        // 0x20d6ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6e8) {
            ctx->pc = 0x20D70Cu;
            goto label_20d70c;
        }
    }
    ctx->pc = 0x20D6F0u;
    // 0x20d6f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x20d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20d6f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D6F4u;
    {
        const bool branch_taken_0x20d6f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6F4u;
        // 0x20d6f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6f4) {
            ctx->pc = 0x20D70Cu;
            goto label_20d70c;
        }
    }
    ctx->pc = 0x20D6FCu;
    // 0x20d6fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D6FCu;
    {
        const bool branch_taken_0x20d6fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6FCu;
        // 0x20d700: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6fc) {
            ctx->pc = 0x20D70Cu;
            goto label_20d70c;
        }
    }
    ctx->pc = 0x20D704u;
    // 0x20d704: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D704u;
    {
        const bool branch_taken_0x20d704 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D704u;
        // 0x20d708: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d704) {
            ctx->pc = 0x20D714u;
            goto label_20d714;
        }
    }
    ctx->pc = 0x20D70Cu;
label_20d70c:
    // 0x20d70c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d714:
    // 0x20d714: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20D714u;
    {
        const bool branch_taken_0x20d714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D714u;
        // 0x20d718: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d714) {
            ctx->pc = 0x20D734u;
            goto label_20d734;
        }
    }
    ctx->pc = 0x20D71Cu;
    // 0x20d71c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D71Cu;
    {
        const bool branch_taken_0x20d71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D71Cu;
        // 0x20d720: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d71c) {
            ctx->pc = 0x20D744u;
            goto label_20d744;
        }
    }
    ctx->pc = 0x20D724u;
    // 0x20d724: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20D724u;
    SET_GPR_U32(ctx, 31, 0x20D72Cu);
    ctx->pc = 0x20D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D724u;
    // 0x20d728: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20D724u, 0x20D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D72Cu;
label_20d72c:
    // 0x20d72c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20D72Cu;
    {
        const bool branch_taken_0x20d72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D72Cu;
        // 0x20d730: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d72c) {
            ctx->pc = 0x20D744u;
            goto label_20d744;
        }
    }
    ctx->pc = 0x20D734u;
label_20d734:
    // 0x20d734: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D734u;
    {
        const bool branch_taken_0x20d734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d734) {
            ctx->pc = 0x20D744u;
            goto label_20d744;
        }
    }
    ctx->pc = 0x20D73Cu;
    // 0x20d73c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20D73Cu;
    SET_GPR_U32(ctx, 31, 0x20D744u);
    ctx->pc = 0x20D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D73Cu;
    // 0x20d740: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20D73Cu, 0x20D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D744u;
label_20d744:
    // 0x20d744: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D744u;
    {
        const bool branch_taken_0x20d744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D744u;
        // 0x20d748: 0x3c054550  lui         $a1, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d744) {
            ctx->pc = 0x20D760u;
            goto label_20d760;
        }
    }
    ctx->pc = 0x20D74Cu;
    // 0x20d74c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d750: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20D750u;
    SET_GPR_U32(ctx, 31, 0x20D758u);
    ctx->pc = 0x20D754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D750u;
    // 0x20d754: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20D750u, 0x20D758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D758u;
label_20d758:
    // 0x20d758: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20D758u;
    {
        const bool branch_taken_0x20d758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D758u;
        // 0x20d75c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d758) {
            ctx->pc = 0x20D76Cu;
            goto label_20d76c;
        }
    }
    ctx->pc = 0x20D760u;
label_20d760:
    // 0x20d760: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d764: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20D764u;
    SET_GPR_U32(ctx, 31, 0x20D76Cu);
    ctx->pc = 0x20D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D764u;
    // 0x20d768: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20D764u, 0x20D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D76Cu;
label_20d76c:
    // 0x20d76c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D76Cu;
    {
        const bool branch_taken_0x20d76c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D76Cu;
        // 0x20d770: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d76c) {
            ctx->pc = 0x20D784u;
            goto label_20d784;
        }
    }
    ctx->pc = 0x20D774u;
    // 0x20d774: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x20D774u;
    SET_GPR_U32(ctx, 31, 0x20D77Cu);
    ctx->pc = 0x20D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D774u;
    // 0x20d778: 0x8f84d92c  lw          $a0, -0x26D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957356)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x20D774u, 0x20D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D77Cu;
label_20d77c:
    // 0x20d77c: 0xaf80d92c  sw          $zero, -0x26D4($gp)
    ctx->pc = 0x20d77cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957356), GPR_U32(ctx, 0));
label_20d780:
    // 0x20d780: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20d780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20d784:
    // 0x20d784: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20d784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20d788: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20d788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20d78c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x20d78cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20d790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d794: 0x3e00008  jr          $ra
    ctx->pc = 0x20D794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D794u;
        // 0x20d798: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D79Cu;
    // 0x20d79c: 0x0  nop
    ctx->pc = 0x20d79cu;
    // NOP
}
