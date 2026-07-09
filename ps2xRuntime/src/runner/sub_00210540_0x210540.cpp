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

// Function: sub_00210540
// Address: 0x210540 - 0x210930
void sub_00210540_0x210540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210540_0x210540");
#endif

    switch (ctx->pc) {
        case 0x21057cu: goto label_21057c;
        case 0x2105b4u: goto label_2105b4;
        case 0x2106bcu: goto label_2106bc;
        case 0x2106fcu: goto label_2106fc;
        case 0x21073cu: goto label_21073c;
        case 0x210798u: goto label_210798;
        case 0x210858u: goto label_210858;
        default: break;
    }

    ctx->pc = 0x210540u;

    // 0x210540: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x210540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x210544: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x210544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x210548: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x210548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x21054c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21054cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210550: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x210550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x210554: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x210554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210558: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x210558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x21055c: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x21055cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x210560: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x210560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x210564: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x210564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210568: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x210568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x21056c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21056cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x210570: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x210570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x210574: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x210574u;
    SET_GPR_U32(ctx, 31, 0x21057Cu);
    ctx->pc = 0x210578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210574u;
    // 0x210578: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x210574u, 0x21057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21057Cu;
label_21057c:
    // 0x21057c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x21057cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210580: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x210580u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x210584: 0x8f82d93c  lw          $v0, -0x26C4($gp)
    ctx->pc = 0x210584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210588: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x210588u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x21058c: 0xa3a00022  sb          $zero, 0x22($sp)
    ctx->pc = 0x21058cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x210590: 0xa3a00023  sb          $zero, 0x23($sp)
    ctx->pc = 0x210590u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x210594: 0xa3a00024  sb          $zero, 0x24($sp)
    ctx->pc = 0x210594u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x210598: 0xa3a00025  sb          $zero, 0x25($sp)
    ctx->pc = 0x210598u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x21059c: 0xa3a00026  sb          $zero, 0x26($sp)
    ctx->pc = 0x21059cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x2105a0: 0xa3a00027  sb          $zero, 0x27($sp)
    ctx->pc = 0x2105a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x2105a4: 0x104000d7  beqz        $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x2105A4u;
    {
        const bool branch_taken_0x2105a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2105A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105A4u;
        // 0x2105a8: 0xa3a00028  sb          $zero, 0x28($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105a4) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x2105ACu;
    // 0x2105ac: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2105ACu;
    SET_GPR_U32(ctx, 31, 0x2105B4u);
    ctx->pc = 0x2105B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2105ACu;
    // 0x2105b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2105ACu, 0x2105B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2105B4u;
label_2105b4:
    // 0x2105b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2105b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2105b8: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x2105b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2105bc: 0x104000d1  beqz        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x2105BCu;
    {
        const bool branch_taken_0x2105bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2105C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105BCu;
        // 0x2105c0: 0x2ea2000e  sltiu       $v0, $s5, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105bc) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x2105C4u;
    // 0x2105c4: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x2105C4u;
    {
        const bool branch_taken_0x2105c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2105C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105C4u;
        // 0x2105c8: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105c4) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x2105CCu;
    // 0x2105cc: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x2105ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x2105d0: 0x24429250  addiu       $v0, $v0, -0x6DB0
    ctx->pc = 0x2105d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939216));
    // 0x2105d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2105d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2105d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2105d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2105dc: 0x800008  jr          $a0
    ctx->pc = 0x2105DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2105E4u: goto label_2105e4;
            case 0x2105FCu: goto label_2105fc;
            case 0x210614u: goto label_210614;
            case 0x21062Cu: goto label_21062c;
            case 0x210644u: goto label_210644;
            case 0x21065Cu: goto label_21065c;
            case 0x210674u: goto label_210674;
            case 0x21068Cu: goto label_21068c;
            case 0x2106A4u: goto label_2106a4;
            case 0x2106E4u: goto label_2106e4;
            case 0x210724u: goto label_210724;
            case 0x210764u: goto label_210764;
            case 0x21077Cu: goto label_21077c;
            case 0x210828u: goto label_210828;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2105DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2105E4u;
label_2105e4:
    // 0x2105e4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2105e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2105e8: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x2105e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2105ec: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x2105ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2105f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2105f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2105f4: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x2105F4u;
    {
        const bool branch_taken_0x2105f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2105F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105F4u;
        // 0x2105f8: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105f4) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x2105FCu;
label_2105fc:
    // 0x2105fc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2105fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210600: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210604: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x210604u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210608: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21060c: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x21060Cu;
    {
        const bool branch_taken_0x21060c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21060Cu;
        // 0x210610: 0xa0510009  sb          $s1, 0x9($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21060c) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x210614u;
label_210614:
    // 0x210614: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x210614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210618: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x21061c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x21061cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x210624: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x210624u;
    {
        const bool branch_taken_0x210624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210624u;
        // 0x210628: 0xa0510008  sb          $s1, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210624) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x21062Cu;
label_21062c:
    // 0x21062c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x21062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210630: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210634: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x210634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21063c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x21063Cu;
    {
        const bool branch_taken_0x21063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21063Cu;
        // 0x210640: 0xa051000a  sb          $s1, 0xA($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21063c) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x210644u;
label_210644:
    // 0x210644: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x210644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210648: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x21064c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x21064cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210650: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x210654: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x210654u;
    {
        const bool branch_taken_0x210654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210654u;
        // 0x210658: 0xa051000b  sb          $s1, 0xB($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210654) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x21065Cu;
label_21065c:
    // 0x21065c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x21065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210660: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210664: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x210664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21066c: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x21066Cu;
    {
        const bool branch_taken_0x21066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21066Cu;
        // 0x210670: 0xa051000c  sb          $s1, 0xC($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21066c) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x210674u;
label_210674:
    // 0x210674: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x210674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210678: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x21067c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x21067cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210680: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x210684: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x210684u;
    {
        const bool branch_taken_0x210684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210684u;
        // 0x210688: 0xa051000d  sb          $s1, 0xD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210684) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x21068Cu;
label_21068c:
    // 0x21068c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x21068cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210690: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210694: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x210694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210698: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21069c: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x21069Cu;
    {
        const bool branch_taken_0x21069c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2106A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21069Cu;
        // 0x2106a0: 0xa051000e  sb          $s1, 0xE($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21069c) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x2106A4u;
label_2106a4:
    // 0x2106a4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2106a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2106a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2106a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2106ac: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x2106acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x2106b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2106b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2106b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2106B4u;
    SET_GPR_U32(ctx, 31, 0x2106BCu);
    ctx->pc = 0x2106B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2106B4u;
    // 0x2106b8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2106B4u, 0x2106BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2106BCu;
label_2106bc:
    // 0x2106bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2106bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2106c0: 0x16400091  bnez        $s2, . + 4 + (0x91 << 2)
    ctx->pc = 0x2106C0u;
    {
        const bool branch_taken_0x2106c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2106C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2106C0u;
        // 0x2106c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2106c0) {
            ctx->pc = 0x210908u;
            goto label_210908;
        }
    }
    ctx->pc = 0x2106C8u;
    // 0x2106c8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2106c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2106cc: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x2106ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2106d0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x2106d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2106d4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x2106d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2106d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2106d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2106dc: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2106DCu;
    {
        const bool branch_taken_0x2106dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2106E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2106DCu;
        // 0x2106e0: 0xa043000f  sb          $v1, 0xF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2106dc) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x2106E4u;
label_2106e4:
    // 0x2106e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2106e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2106e8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2106e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2106ec: 0x24a568c8  addiu       $a1, $a1, 0x68C8
    ctx->pc = 0x2106ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26824));
    // 0x2106f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2106f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2106f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2106F4u;
    SET_GPR_U32(ctx, 31, 0x2106FCu);
    ctx->pc = 0x2106F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2106F4u;
    // 0x2106f8: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2106F4u, 0x2106FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2106FCu;
label_2106fc:
    // 0x2106fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2106fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210700: 0x16400081  bnez        $s2, . + 4 + (0x81 << 2)
    ctx->pc = 0x210700u;
    {
        const bool branch_taken_0x210700 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x210704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210700u;
        // 0x210704: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210700) {
            ctx->pc = 0x210908u;
            goto label_210908;
        }
    }
    ctx->pc = 0x210708u;
    // 0x210708: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x210708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21070c: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x21070cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210710: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x210710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210714: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x210714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x210718: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x210718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21071c: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x21071Cu;
    {
        const bool branch_taken_0x21071c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21071Cu;
        // 0x210720: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21071c) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x210724u;
label_210724:
    // 0x210724: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x210724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x210728: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x210728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21072c: 0x24a59120  addiu       $a1, $a1, -0x6EE0
    ctx->pc = 0x21072cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938912));
    // 0x210730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210734: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x210734u;
    SET_GPR_U32(ctx, 31, 0x21073Cu);
    ctx->pc = 0x210738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210734u;
    // 0x210738: 0x27a60021  addiu       $a2, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x210734u, 0x21073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21073Cu;
label_21073c:
    // 0x21073c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21073cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210740: 0x16400071  bnez        $s2, . + 4 + (0x71 << 2)
    ctx->pc = 0x210740u;
    {
        const bool branch_taken_0x210740 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x210744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210740u;
        // 0x210744: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210740) {
            ctx->pc = 0x210908u;
            goto label_210908;
        }
    }
    ctx->pc = 0x210748u;
    // 0x210748: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x210748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21074c: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x21074cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210750: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x210750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210754: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x210754u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x210758: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x210758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21075c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x21075Cu;
    {
        const bool branch_taken_0x21075c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21075Cu;
        // 0x210760: 0xa0430010  sb          $v1, 0x10($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21075c) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x210764u;
label_210764:
    // 0x210764: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x210764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x210768: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x21076c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x21076cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x210770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x210770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x210774: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x210774u;
    {
        const bool branch_taken_0x210774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210774u;
        // 0x210778: 0xa0510011  sb          $s1, 0x11($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210774) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x21077Cu;
label_21077c:
    // 0x21077c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21077cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x210780: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x210780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210784: 0x24a59158  addiu       $a1, $a1, -0x6EA8
    ctx->pc = 0x210784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938968));
    // 0x210788: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x210788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21078c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x21078cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x210790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x210790u;
    SET_GPR_U32(ctx, 31, 0x210798u);
    ctx->pc = 0x210794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210790u;
    // 0x210794: 0x27a70022  addiu       $a3, $sp, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x210790u, 0x210798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210798u;
label_210798:
    // 0x210798: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x210798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21079c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x21079Cu;
    {
        const bool branch_taken_0x21079c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2107A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21079Cu;
        // 0x2107a0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21079c) {
            ctx->pc = 0x2107C4u;
            goto label_2107c4;
        }
    }
    ctx->pc = 0x2107A4u;
    // 0x2107a4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2107A4u;
    {
        const bool branch_taken_0x2107a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2107A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107A4u;
        // 0x2107a8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107a4) {
            ctx->pc = 0x2107BCu;
            goto label_2107bc;
        }
    }
    ctx->pc = 0x2107ACu;
    // 0x2107ac: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2107ACu;
    {
        const bool branch_taken_0x2107ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2107B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107ACu;
        // 0x2107b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107ac) {
            ctx->pc = 0x2107BCu;
            goto label_2107bc;
        }
    }
    ctx->pc = 0x2107B4u;
    // 0x2107b4: 0x16420054  bne         $s2, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2107B4u;
    {
        const bool branch_taken_0x2107b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2107B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107B4u;
        // 0x2107b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107b4) {
            ctx->pc = 0x210908u;
            goto label_210908;
        }
    }
    ctx->pc = 0x2107BCu;
label_2107bc:
    // 0x2107bc: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x2107BCu;
    {
        const bool branch_taken_0x2107bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2107C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107BCu;
        // 0x2107c0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107bc) {
            ctx->pc = 0x210804u;
            goto label_210804;
        }
    }
    ctx->pc = 0x2107C4u;
label_2107c4:
    // 0x2107c4: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x2107c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2107c8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2107c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2107cc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2107ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2107d0: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x2107d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2107d4: 0x8f82d93c  lw          $v0, -0x26C4($gp)
    ctx->pc = 0x2107d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2107d8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2107D8u;
    {
        const bool branch_taken_0x2107d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2107d8) {
            ctx->pc = 0x2107DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2107D8u;
            // 0x2107dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2107E0u;
            goto label_2107e0;
        }
    }
    ctx->pc = 0x2107E0u;
label_2107e0:
    // 0x2107e0: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x2107e0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2107e4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2107e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2107e8: 0x1812  mflo        $v1
    ctx->pc = 0x2107e8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2107ec: 0xa0430012  sb          $v1, 0x12($v0)
    ctx->pc = 0x2107ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x2107f0: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x2107f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2107f4: 0x93a20022  lbu         $v0, 0x22($sp)
    ctx->pc = 0x2107f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x2107f8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2107f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2107fc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2107FCu;
    {
        const bool branch_taken_0x2107fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107FCu;
        // 0x210800: 0xa0a20013  sb          $v0, 0x13($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107fc) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x210804u;
label_210804:
    // 0x210804: 0x8f82d93c  lw          $v0, -0x26C4($gp)
    ctx->pc = 0x210804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x210808: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x210808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21080c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21080cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210810: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x210810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x210814: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x210814u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x210818: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x210818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x21081c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x21081cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x210820: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x210820u;
    {
        const bool branch_taken_0x210820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210820u;
        // 0x210824: 0xa0800013  sb          $zero, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210820) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x210828u;
label_210828:
    // 0x210828: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x210828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21082c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x21082cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x210830: 0x24a591b0  addiu       $a1, $a1, -0x6E50
    ctx->pc = 0x210830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939056));
    // 0x210834: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x210834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x210838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21083c: 0x27a60023  addiu       $a2, $sp, 0x23
    ctx->pc = 0x21083cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 35));
    // 0x210840: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x210840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x210844: 0x27a80025  addiu       $t0, $sp, 0x25
    ctx->pc = 0x210844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 37));
    // 0x210848: 0x27a90026  addiu       $t1, $sp, 0x26
    ctx->pc = 0x210848u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
    // 0x21084c: 0x27aa0027  addiu       $t2, $sp, 0x27
    ctx->pc = 0x21084cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 39));
    // 0x210850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x210850u;
    SET_GPR_U32(ctx, 31, 0x210858u);
    ctx->pc = 0x210854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210850u;
    // 0x210854: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x210850u, 0x210858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210858u;
label_210858:
    // 0x210858: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x210858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21085c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x21085Cu;
    {
        const bool branch_taken_0x21085c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x210860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21085Cu;
        // 0x210860: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21085c) {
            ctx->pc = 0x210880u;
            goto label_210880;
        }
    }
    ctx->pc = 0x210864u;
    // 0x210864: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x210864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x210868: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210868u;
    {
        const bool branch_taken_0x210868 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x21086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210868u;
        // 0x21086c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210868) {
            ctx->pc = 0x210880u;
            goto label_210880;
        }
    }
    ctx->pc = 0x210870u;
    // 0x210870: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210870u;
    {
        const bool branch_taken_0x210870 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x210874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210870u;
        // 0x210874: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210870) {
            ctx->pc = 0x210880u;
            goto label_210880;
        }
    }
    ctx->pc = 0x210878u;
    // 0x210878: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210878u;
    {
        const bool branch_taken_0x210878 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x21087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210878u;
        // 0x21087c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210878) {
            ctx->pc = 0x210888u;
            goto label_210888;
        }
    }
    ctx->pc = 0x210880u;
label_210880:
    // 0x210880: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210888:
    // 0x210888: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x210888u;
    {
        const bool branch_taken_0x210888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210888u;
        // 0x21088c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210888) {
            ctx->pc = 0x2108F0u;
            goto label_2108f0;
        }
    }
    ctx->pc = 0x210890u;
    // 0x210890: 0x1640001d  bnez        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x210890u;
    {
        const bool branch_taken_0x210890 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x210894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210890u;
        // 0x210894: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210890) {
            ctx->pc = 0x210908u;
            goto label_210908;
        }
    }
    ctx->pc = 0x210898u;
    // 0x210898: 0x93a50024  lbu         $a1, 0x24($sp)
    ctx->pc = 0x210898u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21089c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x21089cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2108a0: 0x93a20023  lbu         $v0, 0x23($sp)
    ctx->pc = 0x2108a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    // 0x2108a4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x2108a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2108a8: 0x93a60025  lbu         $a2, 0x25($sp)
    ctx->pc = 0x2108a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 37)));
    // 0x2108ac: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x2108acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2108b0: 0x93a40026  lbu         $a0, 0x26($sp)
    ctx->pc = 0x2108b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x2108b4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2108b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2108b8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2108b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2108bc: 0x93a50027  lbu         $a1, 0x27($sp)
    ctx->pc = 0x2108bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 39)));
    // 0x2108c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2108c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2108c4: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x2108c4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2108c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2108c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2108cc: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x2108ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2108d0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2108d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2108d4: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2108D4u;
    {
        const bool branch_taken_0x2108d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2108d4) {
            ctx->pc = 0x2108D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2108D4u;
            // 0x2108d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2108DCu;
            goto label_2108dc;
        }
    }
    ctx->pc = 0x2108DCu;
label_2108dc:
    // 0x2108dc: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x2108dcu;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2108e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2108e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2108e4: 0x1012  mflo        $v0
    ctx->pc = 0x2108e4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2108e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2108E8u;
    {
        const bool branch_taken_0x2108e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2108ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2108E8u;
        // 0x2108ec: 0xa0620014  sb          $v0, 0x14($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2108e8) {
            ctx->pc = 0x210904u;
            goto label_210904;
        }
    }
    ctx->pc = 0x2108F0u;
label_2108f0:
    // 0x2108f0: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x2108f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2108f4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x2108f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2108f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2108f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2108fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2108fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x210900: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x210900u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
label_210904:
    // 0x210904: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x210904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_210908:
    // 0x210908: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x210908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21090c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x21090cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x210910: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x210910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x210914: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x210914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x210918: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x210918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21091c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21091cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x210920: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x210920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210924: 0x3e00008  jr          $ra
    ctx->pc = 0x210924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210924u;
        // 0x210928: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21092Cu;
    // 0x21092c: 0x0  nop
    ctx->pc = 0x21092cu;
    // NOP
}
