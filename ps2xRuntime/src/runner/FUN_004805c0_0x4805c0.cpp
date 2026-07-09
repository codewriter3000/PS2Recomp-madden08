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

// Function: FUN_004805c0
// Address: 0x4805c0 - 0x480d78
void FUN_004805c0_0x4805c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004805c0_0x4805c0");
#endif

    switch (ctx->pc) {
        case 0x480634u: goto label_480634;
        case 0x480644u: goto label_480644;
        case 0x480654u: goto label_480654;
        case 0x480664u: goto label_480664;
        case 0x480674u: goto label_480674;
        case 0x480688u: goto label_480688;
        case 0x480698u: goto label_480698;
        case 0x4806a8u: goto label_4806a8;
        case 0x4806d8u: goto label_4806d8;
        case 0x4806e0u: goto label_4806e0;
        case 0x4806f4u: goto label_4806f4;
        case 0x4807f8u: goto label_4807f8;
        case 0x4808b0u: goto label_4808b0;
        case 0x4808e0u: goto label_4808e0;
        case 0x480a14u: goto label_480a14;
        case 0x480a24u: goto label_480a24;
        case 0x480a38u: goto label_480a38;
        case 0x480a4cu: goto label_480a4c;
        case 0x480adcu: goto label_480adc;
        case 0x480b0cu: goto label_480b0c;
        case 0x480b38u: goto label_480b38;
        case 0x480b50u: goto label_480b50;
        case 0x480ba4u: goto label_480ba4;
        case 0x480bc0u: goto label_480bc0;
        default: break;
    }

    ctx->pc = 0x4805c0u;

    // 0x4805c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4805c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4805c4: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x4805c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4805c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4805c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4805cc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x4805ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4805d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4805d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4805d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4805d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4805d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4805d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4805dc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x4805dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4805e0: 0x24040f8c  addiu       $a0, $zero, 0xF8C
    ctx->pc = 0x4805e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x4805e4: 0x8f918360  lw          $s1, -0x7CA0($gp)
    ctx->pc = 0x4805e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x4805e8: 0x84457d76  lh          $a1, 0x7D76($v0)
    ctx->pc = 0x4805e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x4805ec: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x4805ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4805f0: 0xa41018  mult        $v0, $a1, $a0
    ctx->pc = 0x4805f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4805f4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x4805f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4805f8: 0x2d020024  sltiu       $v0, $t0, 0x24
    ctx->pc = 0x4805f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x4805fc: 0x104001d9  beqz        $v0, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x4805FCu;
    {
        const bool branch_taken_0x4805fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x480600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4805FCu;
        // 0x480600: 0x8e271c54  lw          $a3, 0x1C54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4805fc) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480604u;
    // 0x480604: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x480604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x480608: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x480608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x48060c: 0x244287c0  addiu       $v0, $v0, -0x7840
    ctx->pc = 0x48060cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936512));
    // 0x480610: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x480610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x480614: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x480614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x480618: 0x800008  jr          $a0
    ctx->pc = 0x480618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x480620u: goto label_480620;
            case 0x48063Cu: goto label_48063c;
            case 0x48064Cu: goto label_48064c;
            case 0x48065Cu: goto label_48065c;
            case 0x48066Cu: goto label_48066c;
            case 0x48067Cu: goto label_48067c;
            case 0x480690u: goto label_480690;
            case 0x4806A0u: goto label_4806a0;
            case 0x4806B0u: goto label_4806b0;
            case 0x48070Cu: goto label_48070c;
            case 0x480740u: goto label_480740;
            case 0x480788u: goto label_480788;
            case 0x480794u: goto label_480794;
            case 0x4807E4u: goto label_4807e4;
            case 0x480800u: goto label_480800;
            case 0x48084Cu: goto label_48084c;
            case 0x480898u: goto label_480898;
            case 0x4808B8u: goto label_4808b8;
            case 0x4808E8u: goto label_4808e8;
            case 0x480938u: goto label_480938;
            case 0x480984u: goto label_480984;
            case 0x480994u: goto label_480994;
            case 0x4809DCu: goto label_4809dc;
            case 0x4809FCu: goto label_4809fc;
            case 0x480A0Cu: goto label_480a0c;
            case 0x480A1Cu: goto label_480a1c;
            case 0x480A2Cu: goto label_480a2c;
            case 0x480A40u: goto label_480a40;
            case 0x480A54u: goto label_480a54;
            case 0x480A7Cu: goto label_480a7c;
            case 0x480AB0u: goto label_480ab0;
            case 0x480B14u: goto label_480b14;
            case 0x480B58u: goto label_480b58;
            case 0x480C2Cu: goto label_480c2c;
            case 0x480C60u: goto label_480c60;
            case 0x480CF0u: goto label_480cf0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480618u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x480620u;
label_480620:
    // 0x480620: 0x92020f88  lbu         $v0, 0xF88($s0)
    ctx->pc = 0x480620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3976)));
    // 0x480624: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x480624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x480628: 0xa2020f88  sb          $v0, 0xF88($s0)
    ctx->pc = 0x480628u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3976), (uint8_t)GPR_U32(ctx, 2));
    // 0x48062c: 0xc1dbff2  jal         func_76FFC8
    ctx->pc = 0x48062Cu;
    SET_GPR_U32(ctx, 31, 0x480634u);
    ctx->pc = 0x480630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48062Cu;
    // 0x480630: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC8u, 0x48062Cu, 0x480634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480634u;
label_480634:
    // 0x480634: 0x100001cc  b           . + 4 + (0x1CC << 2)
    ctx->pc = 0x480634u;
    {
        const bool branch_taken_0x480634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480634u;
        // 0x480638: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480634) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x48063Cu;
label_48063c:
    // 0x48063c: 0xc11fc0a  jal         func_47F028
    ctx->pc = 0x48063Cu;
    SET_GPR_U32(ctx, 31, 0x480644u);
    ctx->pc = 0x47F028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F028u, 0x48063Cu, 0x480644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480644u;
label_480644:
    // 0x480644: 0x100001c8  b           . + 4 + (0x1C8 << 2)
    ctx->pc = 0x480644u;
    {
        const bool branch_taken_0x480644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480644u;
        // 0x480648: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480644) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x48064Cu;
label_48064c:
    // 0x48064c: 0xc11fc20  jal         func_47F080
    ctx->pc = 0x48064Cu;
    SET_GPR_U32(ctx, 31, 0x480654u);
    ctx->pc = 0x47F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F080u, 0x48064Cu, 0x480654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480654u;
label_480654:
    // 0x480654: 0x100001c4  b           . + 4 + (0x1C4 << 2)
    ctx->pc = 0x480654u;
    {
        const bool branch_taken_0x480654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480654u;
        // 0x480658: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480654) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x48065Cu;
label_48065c:
    // 0x48065c: 0xc11fc2e  jal         func_47F0B8
    ctx->pc = 0x48065Cu;
    SET_GPR_U32(ctx, 31, 0x480664u);
    ctx->pc = 0x47F0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F0B8u, 0x48065Cu, 0x480664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480664u;
label_480664:
    // 0x480664: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x480664u;
    {
        const bool branch_taken_0x480664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480664u;
        // 0x480668: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480664) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x48066Cu;
label_48066c:
    // 0x48066c: 0xc11fd36  jal         func_47F4D8
    ctx->pc = 0x48066Cu;
    SET_GPR_U32(ctx, 31, 0x480674u);
    ctx->pc = 0x480670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48066Cu;
    // 0x480670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47F4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F4D8u, 0x48066Cu, 0x480674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480674u;
label_480674:
    // 0x480674: 0x100001bc  b           . + 4 + (0x1BC << 2)
    ctx->pc = 0x480674u;
    {
        const bool branch_taken_0x480674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480674u;
        // 0x480678: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480674) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x48067Cu;
label_48067c:
    // 0x48067c: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x48067cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x480680: 0xc11f8be  jal         func_47E2F8
    ctx->pc = 0x480680u;
    SET_GPR_U32(ctx, 31, 0x480688u);
    ctx->pc = 0x480684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480680u;
    // 0x480684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E2F8u, 0x480680u, 0x480688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480688u;
label_480688:
    // 0x480688: 0x100001b7  b           . + 4 + (0x1B7 << 2)
    ctx->pc = 0x480688u;
    {
        const bool branch_taken_0x480688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480688u;
        // 0x48068c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480688) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480690u;
label_480690:
    // 0x480690: 0xc11f802  jal         func_47E008
    ctx->pc = 0x480690u;
    SET_GPR_U32(ctx, 31, 0x480698u);
    ctx->pc = 0x47E008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E008u, 0x480690u, 0x480698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480698u;
label_480698:
    // 0x480698: 0x100001b3  b           . + 4 + (0x1B3 << 2)
    ctx->pc = 0x480698u;
    {
        const bool branch_taken_0x480698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480698u;
        // 0x48069c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480698) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x4806A0u;
label_4806a0:
    // 0x4806a0: 0xc11f850  jal         func_47E140
    ctx->pc = 0x4806A0u;
    SET_GPR_U32(ctx, 31, 0x4806A8u);
    ctx->pc = 0x47E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E140u, 0x4806A0u, 0x4806A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4806A8u;
label_4806a8:
    // 0x4806a8: 0x100001af  b           . + 4 + (0x1AF << 2)
    ctx->pc = 0x4806A8u;
    {
        const bool branch_taken_0x4806a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4806ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4806A8u;
        // 0x4806ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4806a8) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x4806B0u;
label_4806b0:
    // 0x4806b0: 0x92020f86  lbu         $v0, 0xF86($s0)
    ctx->pc = 0x4806b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3974)));
    // 0x4806b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4806b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4806b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4806b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4806bc: 0x106001a9  beqz        $v1, . + 4 + (0x1A9 << 2)
    ctx->pc = 0x4806BCu;
    {
        const bool branch_taken_0x4806bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4806C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4806BCu;
        // 0x4806c0: 0xa2020f86  sb          $v0, 0xF86($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3974), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4806bc) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x4806C4u;
    // 0x4806c4: 0x8e020f58  lw          $v0, 0xF58($s0)
    ctx->pc = 0x4806c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x4806c8: 0x504001a7  beql        $v0, $zero, . + 4 + (0x1A7 << 2)
    ctx->pc = 0x4806C8u;
    {
        const bool branch_taken_0x4806c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4806c8) {
            ctx->pc = 0x4806CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4806C8u;
            // 0x4806cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x4806D0u;
    // 0x4806d0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4806D0u;
    SET_GPR_U32(ctx, 31, 0x4806D8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4806D0u, 0x4806D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4806D8u;
label_4806d8:
    // 0x4806d8: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x4806D8u;
    SET_GPR_U32(ctx, 31, 0x4806E0u);
    ctx->pc = 0x4806DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4806D8u;
    // 0x4806dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x4806D8u, 0x4806E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4806E0u;
label_4806e0:
    // 0x4806e0: 0x8e030f58  lw          $v1, 0xF58($s0)
    ctx->pc = 0x4806e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x4806e4: 0x506201a0  beql        $v1, $v0, . + 4 + (0x1A0 << 2)
    ctx->pc = 0x4806E4u;
    {
        const bool branch_taken_0x4806e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4806e4) {
            ctx->pc = 0x4806E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4806E4u;
            // 0x4806e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x4806ECu;
    // 0x4806ec: 0xc11f144  jal         func_47C510
    ctx->pc = 0x4806ECu;
    SET_GPR_U32(ctx, 31, 0x4806F4u);
    ctx->pc = 0x4806F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4806ECu;
    // 0x4806f0: 0x8e241c54  lw          $a0, 0x1C54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C510u, 0x4806ECu, 0x4806F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4806F4u;
label_4806f4:
    // 0x4806f4: 0x8e030f58  lw          $v1, 0xF58($s0)
    ctx->pc = 0x4806f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x4806f8: 0x5062019b  beql        $v1, $v0, . + 4 + (0x19B << 2)
    ctx->pc = 0x4806F8u;
    {
        const bool branch_taken_0x4806f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4806f8) {
            ctx->pc = 0x4806FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4806F8u;
            // 0x4806fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480700u;
    // 0x480700: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x480700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x480704: 0x10000197  b           . + 4 + (0x197 << 2)
    ctx->pc = 0x480704u;
    {
        const bool branch_taken_0x480704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480704u;
        // 0x480708: 0xae020f70  sw          $v0, 0xF70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3952), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480704) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x48070Cu;
label_48070c:
    // 0x48070c: 0x3c0147b6  lui         $at, 0x47B6
    ctx->pc = 0x48070cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18358 << 16));
    // 0x480710: 0x34210b00  ori         $at, $at, 0xB00
    ctx->pc = 0x480710u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2816);
    // 0x480714: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480718: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x480718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x48071c: 0x8e020f70  lw          $v0, 0xF70($s0)
    ctx->pc = 0x48071cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3952)));
    // 0x480720: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x480720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x480724: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x480724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x480728: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x480728u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x48072c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x48072cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x480730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x480730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x480734: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x480734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x480738: 0x1000018a  b           . + 4 + (0x18A << 2)
    ctx->pc = 0x480738u;
    {
        const bool branch_taken_0x480738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480738u;
        // 0x48073c: 0xae020f70  sw          $v0, 0xF70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3952), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480738) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480740u;
label_480740:
    // 0x480740: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x480740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x480744: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x480744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x480748: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48074c: 0xc6010f74  lwc1        $f1, 0xF74($s0)
    ctx->pc = 0x48074cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480750: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x480750u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x480754: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x480754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x480758: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x480758u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x48075c: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x48075cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480760: 0x0  nop
    ctx->pc = 0x480760u;
    // NOP
    // 0x480764: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x480764u;
    {
        const bool branch_taken_0x480764 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x480768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480764u;
        // 0x480768: 0xe6010f74  swc1        $f1, 0xF74($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3956), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480764) {
            ctx->pc = 0x48077Cu;
            goto label_48077c;
        }
    }
    ctx->pc = 0x48076Cu;
    // 0x48076c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x48076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x480770: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480774: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x480774u;
    {
        const bool branch_taken_0x480774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480774u;
        // 0x480778: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480774) {
            ctx->pc = 0x480780u;
            goto label_480780;
        }
    }
    ctx->pc = 0x48077Cu;
label_48077c:
    // 0x48077c: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x48077cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_480780:
    // 0x480780: 0x10000178  b           . + 4 + (0x178 << 2)
    ctx->pc = 0x480780u;
    {
        const bool branch_taken_0x480780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480780u;
        // 0x480784: 0xe6000f74  swc1        $f0, 0xF74($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3956), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480780) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480788u;
label_480788:
    // 0x480788: 0xae000f6c  sw          $zero, 0xF6C($s0)
    ctx->pc = 0x480788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3948), GPR_U32(ctx, 0));
    // 0x48078c: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x48078Cu;
    {
        const bool branch_taken_0x48078c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48078Cu;
        // 0x480790: 0xace00018  sw          $zero, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48078c) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480794u;
label_480794:
    // 0x480794: 0x3c0147b6  lui         $at, 0x47B6
    ctx->pc = 0x480794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18358 << 16));
    // 0x480798: 0x34210b00  ori         $at, $at, 0xB00
    ctx->pc = 0x480798u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2816);
    // 0x48079c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48079cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4807a0: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x4807a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
    // 0x4807a4: 0x8e040f6c  lw          $a0, 0xF6C($s0)
    ctx->pc = 0x4807a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3948)));
    // 0x4807a8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x4807a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4807ac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4807acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4807b0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4807b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4807b4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4807b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4807b8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x4807b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4807bc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4807BCu;
    {
        const bool branch_taken_0x4807bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4807C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4807BCu;
        // 0x4807c0: 0xae040f6c  sw          $a0, 0xF6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3948), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4807bc) {
            ctx->pc = 0x4807D4u;
            goto label_4807d4;
        }
    }
    ctx->pc = 0x4807C4u;
    // 0x4807c4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4807c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4807c8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x4807c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4807cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4807CCu;
    {
        const bool branch_taken_0x4807cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4807D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4807CCu;
        // 0x4807d0: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4807cc) {
            ctx->pc = 0x4807D8u;
            goto label_4807d8;
        }
    }
    ctx->pc = 0x4807D4u;
label_4807d4:
    // 0x4807d4: 0x3c04ff80  lui         $a0, 0xFF80
    ctx->pc = 0x4807d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65408 << 16));
label_4807d8:
    // 0x4807d8: 0xae040f6c  sw          $a0, 0xF6C($s0)
    ctx->pc = 0x4807d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3948), GPR_U32(ctx, 4));
    // 0x4807dc: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x4807DCu;
    {
        const bool branch_taken_0x4807dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4807E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4807DCu;
        // 0x4807e0: 0xace40018  sw          $a0, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4807dc) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x4807E4u;
label_4807e4:
    // 0x4807e4: 0x92020f87  lbu         $v0, 0xF87($s0)
    ctx->pc = 0x4807e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3975)));
    // 0x4807e8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4807e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4807ec: 0xa2020f87  sb          $v0, 0xF87($s0)
    ctx->pc = 0x4807ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3975), (uint8_t)GPR_U32(ctx, 2));
    // 0x4807f0: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x4807F0u;
    SET_GPR_U32(ctx, 31, 0x4807F8u);
    ctx->pc = 0x4807F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4807F0u;
    // 0x4807f4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x4807F0u, 0x4807F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4807F8u;
label_4807f8:
    // 0x4807f8: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x4807F8u;
    {
        const bool branch_taken_0x4807f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4807FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4807F8u;
        // 0x4807fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4807f8) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480800u;
label_480800:
    // 0x480800: 0xc4e10020  lwc1        $f1, 0x20($a3)
    ctx->pc = 0x480800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480804: 0x3c013f81  lui         $at, 0x3F81
    ctx->pc = 0x480804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16257 << 16));
    // 0x480808: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x480808u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x48080c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48080cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480810: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x480810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x480814: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x480814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x480818: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x480818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x48081c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x48081cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x480820: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x480820u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480824: 0x0  nop
    ctx->pc = 0x480824u;
    // NOP
    // 0x480828: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x480828u;
    {
        const bool branch_taken_0x480828 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480828u;
        // 0x48082c: 0xe4e10020  swc1        $f1, 0x20($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480828) {
            ctx->pc = 0x480840u;
            goto label_480840;
        }
    }
    ctx->pc = 0x480830u;
    // 0x480830: 0x3c0142b0  lui         $at, 0x42B0
    ctx->pc = 0x480830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17072 << 16));
    // 0x480834: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480838: 0x0  nop
    ctx->pc = 0x480838u;
    // NOP
    // 0x48083c: 0x46000b29  min.s       $f12, $f1, $f0
    ctx->pc = 0x48083cu;
    ctx->f[12] = std::min(ctx->f[1], ctx->f[0]);
label_480840:
    // 0x480840: 0xe4ec0020  swc1        $f12, 0x20($a3)
    ctx->pc = 0x480840u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
    // 0x480844: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x480844u;
    {
        const bool branch_taken_0x480844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480844u;
        // 0x480848: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480844) {
            ctx->pc = 0x4808A8u;
            goto label_4808a8;
        }
    }
    ctx->pc = 0x48084Cu;
label_48084c:
    // 0x48084c: 0xc4e10020  lwc1        $f1, 0x20($a3)
    ctx->pc = 0x48084cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480850: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x480850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x480854: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x480854u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x480858: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48085c: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x48085cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x480860: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x480860u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x480864: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x480864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x480868: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x480868u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x48086c: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x48086cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480870: 0x0  nop
    ctx->pc = 0x480870u;
    // NOP
    // 0x480874: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x480874u;
    {
        const bool branch_taken_0x480874 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x480878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480874u;
        // 0x480878: 0xe4e10020  swc1        $f1, 0x20($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480874) {
            ctx->pc = 0x48088Cu;
            goto label_48088c;
        }
    }
    ctx->pc = 0x48087Cu;
    // 0x48087c: 0x3c0142b0  lui         $at, 0x42B0
    ctx->pc = 0x48087cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17072 << 16));
    // 0x480880: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480884: 0x0  nop
    ctx->pc = 0x480884u;
    // NOP
    // 0x480888: 0x46000b29  min.s       $f12, $f1, $f0
    ctx->pc = 0x480888u;
    ctx->f[12] = std::min(ctx->f[1], ctx->f[0]);
label_48088c:
    // 0x48088c: 0xe4ec0020  swc1        $f12, 0x20($a3)
    ctx->pc = 0x48088cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
    // 0x480890: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x480890u;
    {
        const bool branch_taken_0x480890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480890u;
        // 0x480894: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480890) {
            ctx->pc = 0x4808A8u;
            goto label_4808a8;
        }
    }
    ctx->pc = 0x480898u;
label_480898:
    // 0x480898: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x480898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x48089c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x48089cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4808a0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x4808a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4808a4: 0xe4ec0020  swc1        $f12, 0x20($a3)
    ctx->pc = 0x4808a4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
label_4808a8:
    // 0x4808a8: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x4808A8u;
    SET_GPR_U32(ctx, 31, 0x4808B0u);
    ctx->pc = 0x4808ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4808A8u;
    // 0x4808ac: 0xc48d0024  lwc1        $f13, 0x24($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x4808A8u, 0x4808B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4808B0u;
label_4808b0:
    // 0x4808b0: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x4808B0u;
    {
        const bool branch_taken_0x4808b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4808B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4808B0u;
        // 0x4808b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4808b0) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x4808B8u;
label_4808b8:
    // 0x4808b8: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4808b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4808bc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4808bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4808c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4808c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4808c4: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x4808c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x4808c8: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x4808c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x4808cc: 0xc48c0030  lwc1        $f12, 0x30($a0)
    ctx->pc = 0x4808ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4808d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4808d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4808d4: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x4808d4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x4808d8: 0xc11f140  jal         func_47C500
    ctx->pc = 0x4808D8u;
    SET_GPR_U32(ctx, 31, 0x4808E0u);
    ctx->pc = 0x4808DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4808D8u;
    // 0x4808dc: 0x46006328  max.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C500u, 0x4808D8u, 0x4808E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4808E0u;
label_4808e0:
    // 0x4808e0: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x4808E0u;
    {
        const bool branch_taken_0x4808e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4808E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4808E0u;
        // 0x4808e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4808e0) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x4808E8u;
label_4808e8:
    // 0x4808e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4808e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4808ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4808ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4808f0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x4808f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4808f4: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x4808f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4808f8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4808f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4808fc: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x4808fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x480900: 0xc4617d40  lwc1        $f1, 0x7D40($v1)
    ctx->pc = 0x480900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480904: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x480904u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x480908: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x480908u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48090c: 0x0  nop
    ctx->pc = 0x48090cu;
    // NOP
    // 0x480910: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x480910u;
    {
        const bool branch_taken_0x480910 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x480914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480910u;
        // 0x480914: 0xe4617d40  swc1        $f1, 0x7D40($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32064), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480910) {
            ctx->pc = 0x480928u;
            goto label_480928;
        }
    }
    ctx->pc = 0x480918u;
    // 0x480918: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x480918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x48091c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48091cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x480920u;
    {
        const bool branch_taken_0x480920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480920u;
        // 0x480924: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480920) {
            ctx->pc = 0x48092Cu;
            goto label_48092c;
        }
    }
    ctx->pc = 0x480928u;
label_480928:
    // 0x480928: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x480928u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_48092c:
    // 0x48092c: 0xe4607d40  swc1        $f0, 0x7D40($v1)
    ctx->pc = 0x48092cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32064), bits); }
    // 0x480930: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x480930u;
    {
        const bool branch_taken_0x480930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480930u;
        // 0x480934: 0xa2000f68  sb          $zero, 0xF68($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3944), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480930) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480938u;
label_480938:
    // 0x480938: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x480938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x48093c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48093cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x480940: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480944: 0xc6010f7c  lwc1        $f1, 0xF7C($s0)
    ctx->pc = 0x480944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480948: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x480948u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x48094c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48094cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x480950: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x480950u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x480954: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x480954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x480958: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x480958u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x48095c: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x48095cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480960: 0x0  nop
    ctx->pc = 0x480960u;
    // NOP
    // 0x480964: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x480964u;
    {
        const bool branch_taken_0x480964 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x480968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480964u;
        // 0x480968: 0xe6010f7c  swc1        $f1, 0xF7C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3964), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480964) {
            ctx->pc = 0x48097Cu;
            goto label_48097c;
        }
    }
    ctx->pc = 0x48096Cu;
    // 0x48096c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x48096cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x480970: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480974: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x480974u;
    {
        const bool branch_taken_0x480974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480974u;
        // 0x480978: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480974) {
            ctx->pc = 0x48098Cu;
            goto label_48098c;
        }
    }
    ctx->pc = 0x48097Cu;
label_48097c:
    // 0x48097c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x48097Cu;
    {
        const bool branch_taken_0x48097c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48097Cu;
        // 0x480980: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48097c) {
            ctx->pc = 0x48098Cu;
            goto label_48098c;
        }
    }
    ctx->pc = 0x480984u;
label_480984:
    // 0x480984: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x480984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x480988: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_48098c:
    // 0x48098c: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x48098Cu;
    {
        const bool branch_taken_0x48098c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48098Cu;
        // 0x480990: 0xe6000f7c  swc1        $f0, 0xF7C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3964), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48098c) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480994u;
label_480994:
    // 0x480994: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x480994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x480998: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x480998u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48099c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48099cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4809a0: 0xc6010f78  lwc1        $f1, 0xF78($s0)
    ctx->pc = 0x4809a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4809a4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x4809a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4809a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4809a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4809ac: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4809acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4809b0: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x4809b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4809b4: 0x0  nop
    ctx->pc = 0x4809b4u;
    // NOP
    // 0x4809b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4809B8u;
    {
        const bool branch_taken_0x4809b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4809BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4809B8u;
        // 0x4809bc: 0xe6010f78  swc1        $f1, 0xF78($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3960), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4809b8) {
            ctx->pc = 0x4809D0u;
            goto label_4809d0;
        }
    }
    ctx->pc = 0x4809C0u;
    // 0x4809c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4809c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4809c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4809c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4809c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4809C8u;
    {
        const bool branch_taken_0x4809c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4809CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4809C8u;
        // 0x4809cc: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4809c8) {
            ctx->pc = 0x4809D4u;
            goto label_4809d4;
        }
    }
    ctx->pc = 0x4809D0u;
label_4809d0:
    // 0x4809d0: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x4809d0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_4809d4:
    // 0x4809d4: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x4809D4u;
    {
        const bool branch_taken_0x4809d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4809D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4809D4u;
        // 0x4809d8: 0xe6000f78  swc1        $f0, 0xF78($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3960), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4809d4) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x4809DCu;
label_4809dc:
    // 0x4809dc: 0x92020f85  lbu         $v0, 0xF85($s0)
    ctx->pc = 0x4809dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3973)));
    // 0x4809e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4809e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4809e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4809e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4809e8: 0x2c630005  sltiu       $v1, $v1, 0x5
    ctx->pc = 0x4809e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4809ec: 0x146000dd  bnez        $v1, . + 4 + (0xDD << 2)
    ctx->pc = 0x4809ECu;
    {
        const bool branch_taken_0x4809ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4809F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4809ECu;
        // 0x4809f0: 0xa2020f85  sb          $v0, 0xF85($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3973), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4809ec) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x4809F4u;
    // 0x4809f4: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x4809F4u;
    {
        const bool branch_taken_0x4809f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4809F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4809F4u;
        // 0x4809f8: 0xa2000f85  sb          $zero, 0xF85($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3973), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4809f4) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x4809FCu;
label_4809fc:
    // 0x4809fc: 0x92020f84  lbu         $v0, 0xF84($s0)
    ctx->pc = 0x4809fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3972)));
    // 0x480a00: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x480a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x480a04: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x480A04u;
    {
        const bool branch_taken_0x480a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480A04u;
        // 0x480a08: 0xa2020f84  sb          $v0, 0xF84($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3972), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480a04) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480A0Cu;
label_480a0c:
    // 0x480a0c: 0xc11f7a4  jal         func_47DE90
    ctx->pc = 0x480A0Cu;
    SET_GPR_U32(ctx, 31, 0x480A14u);
    ctx->pc = 0x47DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47DE90u, 0x480A0Cu, 0x480A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480A14u;
label_480a14:
    // 0x480a14: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x480A14u;
    {
        const bool branch_taken_0x480a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480A14u;
        // 0x480a18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480a14) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480A1Cu;
label_480a1c:
    // 0x480a1c: 0xc11f76a  jal         func_47DDA8
    ctx->pc = 0x480A1Cu;
    SET_GPR_U32(ctx, 31, 0x480A24u);
    ctx->pc = 0x480A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480A1Cu;
    // 0x480a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47DDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47DDA8u, 0x480A1Cu, 0x480A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480A24u;
label_480a24:
    // 0x480a24: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x480A24u;
    {
        const bool branch_taken_0x480a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480A24u;
        // 0x480a28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480a24) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480A2Cu;
label_480a2c:
    // 0x480a2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x480a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480a30: 0xc11f896  jal         func_47E258
    ctx->pc = 0x480A30u;
    SET_GPR_U32(ctx, 31, 0x480A38u);
    ctx->pc = 0x480A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480A30u;
    // 0x480a34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E258u, 0x480A30u, 0x480A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480A38u;
label_480a38:
    // 0x480a38: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x480A38u;
    {
        const bool branch_taken_0x480a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480A38u;
        // 0x480a3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480a38) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480A40u;
label_480a40:
    // 0x480a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x480a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480a44: 0xc11f896  jal         func_47E258
    ctx->pc = 0x480A44u;
    SET_GPR_U32(ctx, 31, 0x480A4Cu);
    ctx->pc = 0x480A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480A44u;
    // 0x480a48: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E258u, 0x480A44u, 0x480A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480A4Cu;
label_480a4c:
    // 0x480a4c: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x480A4Cu;
    {
        const bool branch_taken_0x480a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480A4Cu;
        // 0x480a50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480a4c) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480A54u;
label_480a54:
    // 0x480a54: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480a58: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x480a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x480a5c: 0x94837d7a  lhu         $v1, 0x7D7A($a0)
    ctx->pc = 0x480a5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32122)));
    // 0x480a60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x480a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x480a64: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x480a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x480a68: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x480a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x480a6c: 0x144000bd  bnez        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x480A6Cu;
    {
        const bool branch_taken_0x480a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x480A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480A6Cu;
        // 0x480a70: 0xa4837d7a  sh          $v1, 0x7D7A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 32122), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480a6c) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480A74u;
    // 0x480a74: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x480A74u;
    {
        const bool branch_taken_0x480a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480A74u;
        // 0x480a78: 0xa4807d7a  sh          $zero, 0x7D7A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 32122), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480a74) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480A7Cu;
label_480a7c:
    // 0x480a7c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x480a7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480a80: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x480a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x480a84: 0x90827d80  lbu         $v0, 0x7D80($a0)
    ctx->pc = 0x480a84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32128)));
    // 0x480a88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x480a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x480a8c: 0xa0827d80  sb          $v0, 0x7D80($a0)
    ctx->pc = 0x480a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32128), (uint8_t)GPR_U32(ctx, 2));
    // 0x480a90: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480a94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x480a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x480a98: 0x90627d80  lbu         $v0, 0x7D80($v1)
    ctx->pc = 0x480a98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32128)));
    // 0x480a9c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x480a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x480aa0: 0x504000b0  beql        $v0, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x480AA0u;
    {
        const bool branch_taken_0x480aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x480aa0) {
            ctx->pc = 0x480AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480AA0u;
            // 0x480aa4: 0xa0607d80  sb          $zero, 0x7D80($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 32128), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480AA8u;
    // 0x480aa8: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x480AA8u;
    {
        const bool branch_taken_0x480aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480AA8u;
        // 0x480aac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480aa8) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480AB0u;
label_480ab0:
    // 0x480ab0: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x480ab0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480ab4: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x480ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x480ab8: 0x90647d80  lbu         $a0, 0x7D80($v1)
    ctx->pc = 0x480ab8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32128)));
    // 0x480abc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x480ABCu;
    {
        const bool branch_taken_0x480abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x480AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480ABCu;
        // 0x480ac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480abc) {
            ctx->pc = 0x480AD4u;
            goto label_480ad4;
        }
    }
    ctx->pc = 0x480AC4u;
    // 0x480ac4: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x480AC4u;
    {
        const bool branch_taken_0x480ac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x480ac4) {
            ctx->pc = 0x480AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480AC4u;
            // 0x480ac8: 0x90627d84  lbu         $v0, 0x7D84($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480AF4u;
            goto label_480af4;
        }
    }
    ctx->pc = 0x480ACCu;
    // 0x480acc: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x480ACCu;
    {
        const bool branch_taken_0x480acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480ACCu;
        // 0x480ad0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480acc) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480AD4u;
label_480ad4:
    // 0x480ad4: 0xc15f79e  jal         func_57DE78
    ctx->pc = 0x480AD4u;
    SET_GPR_U32(ctx, 31, 0x480ADCu);
    ctx->pc = 0x57DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE78u, 0x480AD4u, 0x480ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480ADCu;
label_480adc:
    // 0x480adc: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480ae0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x480ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x480ae4: 0x90627d83  lbu         $v0, 0x7D83($v1)
    ctx->pc = 0x480ae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32131)));
    // 0x480ae8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x480ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x480aec: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x480AECu;
    {
        const bool branch_taken_0x480aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480AECu;
        // 0x480af0: 0xa0627d83  sb          $v0, 0x7D83($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 32131), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480aec) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480AF4u;
label_480af4:
    // 0x480af4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x480af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x480af8: 0xa0627d84  sb          $v0, 0x7D84($v1)
    ctx->pc = 0x480af8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32132), (uint8_t)GPR_U32(ctx, 2));
    // 0x480afc: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480b00: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x480b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x480b04: 0xc1da48a  jal         func_769228
    ctx->pc = 0x480B04u;
    SET_GPR_U32(ctx, 31, 0x480B0Cu);
    ctx->pc = 0x480B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480B04u;
    // 0x480b08: 0x90647d84  lbu         $a0, 0x7D84($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769228u, 0x480B04u, 0x480B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480B0Cu;
label_480b0c:
    // 0x480b0c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x480B0Cu;
    {
        const bool branch_taken_0x480b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480B0Cu;
        // 0x480b10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480b0c) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480B14u;
label_480b14:
    // 0x480b14: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x480b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x480b18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x480b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x480b1c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x480b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x480b20: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x480b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x480b24: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x480b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x480b28: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x480b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x480b2c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x480b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x480b30: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x480B30u;
    SET_GPR_U32(ctx, 31, 0x480B38u);
    ctx->pc = 0x480B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480B30u;
    // 0x480b34: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x480B30u, 0x480B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480B38u;
label_480b38:
    // 0x480b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x480b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480b3c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x480b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x480b40: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x480b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x480b44: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x480b44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x480b48: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x480B48u;
    SET_GPR_U32(ctx, 31, 0x480B50u);
    ctx->pc = 0x480B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480B48u;
    // 0x480b4c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x480B48u, 0x480B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480B50u;
label_480b50:
    // 0x480b50: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x480B50u;
    {
        const bool branch_taken_0x480b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480B50u;
        // 0x480b54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480b50) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480B58u;
label_480b58:
    // 0x480b58: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x480b58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480b5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x480b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x480b60: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x480b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x480b64: 0x90657d81  lbu         $a1, 0x7D81($v1)
    ctx->pc = 0x480b64u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32129)));
    // 0x480b68: 0x10a70010  beq         $a1, $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x480B68u;
    {
        const bool branch_taken_0x480b68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x480B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480B68u;
        // 0x480b6c: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480b68) {
            ctx->pc = 0x480BACu;
            goto label_480bac;
        }
    }
    ctx->pc = 0x480B70u;
    // 0x480b70: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x480B70u;
    {
        const bool branch_taken_0x480b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x480b70) {
            ctx->pc = 0x480B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480B70u;
            // 0x480b74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480B88u;
            goto label_480b88;
        }
    }
    ctx->pc = 0x480B78u;
    // 0x480b78: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x480B78u;
    {
        const bool branch_taken_0x480b78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x480B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480B78u;
        // 0x480b7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480b78) {
            ctx->pc = 0x480B98u;
            goto label_480b98;
        }
    }
    ctx->pc = 0x480B80u;
    // 0x480b80: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x480B80u;
    {
        const bool branch_taken_0x480b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480B80u;
        // 0x480b84: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480b80) {
            ctx->pc = 0x480D6Cu;
            goto label_480d6c;
        }
    }
    ctx->pc = 0x480B88u;
label_480b88:
    // 0x480b88: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x480B88u;
    {
        const bool branch_taken_0x480b88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x480B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480B88u;
        // 0x480b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480b88) {
            ctx->pc = 0x480BC8u;
            goto label_480bc8;
        }
    }
    ctx->pc = 0x480B90u;
    // 0x480b90: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x480B90u;
    {
        const bool branch_taken_0x480b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480B90u;
        // 0x480b94: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480b90) {
            ctx->pc = 0x480D6Cu;
            goto label_480d6c;
        }
    }
    ctx->pc = 0x480B98u;
label_480b98:
    // 0x480b98: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x480b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x480b9c: 0xc1d3c92  jal         func_74F248
    ctx->pc = 0x480B9Cu;
    SET_GPR_U32(ctx, 31, 0x480BA4u);
    ctx->pc = 0x480BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480B9Cu;
    // 0x480ba0: 0x24848798  addiu       $a0, $a0, -0x7868 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F248u, 0x480B9Cu, 0x480BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480BA4u;
label_480ba4:
    // 0x480ba4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x480BA4u;
    {
        const bool branch_taken_0x480ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480BA4u;
        // 0x480ba8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480ba4) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480BACu;
label_480bac:
    // 0x480bac: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x480bacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x480bb0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x480bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x480bb4: 0x24c687a8  addiu       $a2, $a2, -0x7858
    ctx->pc = 0x480bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936488));
    // 0x480bb8: 0xc120858  jal         func_482160
    ctx->pc = 0x480BB8u;
    SET_GPR_U32(ctx, 31, 0x480BC0u);
    ctx->pc = 0x480BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480BB8u;
    // 0x480bbc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482160u, 0x480BB8u, 0x480BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480BC0u;
label_480bc0:
    // 0x480bc0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x480BC0u;
    {
        const bool branch_taken_0x480bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480BC0u;
        // 0x480bc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480bc0) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480BC8u;
label_480bc8:
    // 0x480bc8: 0x90627d85  lbu         $v0, 0x7D85($v1)
    ctx->pc = 0x480bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32133)));
    // 0x480bcc: 0x54400067  bnel        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x480BCCu;
    {
        const bool branch_taken_0x480bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x480bcc) {
            ctx->pc = 0x480BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480BCCu;
            // 0x480bd0: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480D6Cu;
            goto label_480d6c;
        }
    }
    ctx->pc = 0x480BD4u;
    // 0x480bd4: 0xa0677d85  sb          $a3, 0x7D85($v1)
    ctx->pc = 0x480bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32133), (uint8_t)GPR_U32(ctx, 7));
    // 0x480bd8: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x480bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480bdc: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x480bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x480be0: 0xaca07d64  sw          $zero, 0x7D64($a1)
    ctx->pc = 0x480be0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32100), GPR_U32(ctx, 0));
    // 0x480be4: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x480be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x480be8: 0x8c820098  lw          $v0, 0x98($a0)
    ctx->pc = 0x480be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x480bec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x480BECu;
    {
        const bool branch_taken_0x480bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x480bec) {
            ctx->pc = 0x480BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480BECu;
            // 0x480bf0: 0x8c820038  lw          $v0, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480C04u;
            goto label_480c04;
        }
    }
    ctx->pc = 0x480BF4u;
    // 0x480bf4: 0x50470009  beql        $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x480BF4u;
    {
        const bool branch_taken_0x480bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x480bf4) {
            ctx->pc = 0x480BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480BF4u;
            // 0x480bf8: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480C1Cu;
            goto label_480c1c;
        }
    }
    ctx->pc = 0x480BFCu;
    // 0x480bfc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x480BFCu;
    {
        const bool branch_taken_0x480bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480BFCu;
        // 0x480c00: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480bfc) {
            ctx->pc = 0x480D6Cu;
            goto label_480d6c;
        }
    }
    ctx->pc = 0x480C04u;
label_480c04:
    // 0x480c04: 0xaca27d68  sw          $v0, 0x7D68($a1)
    ctx->pc = 0x480c04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32104), GPR_U32(ctx, 2));
    // 0x480c08: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x480c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x480c0c: 0xaca37d6c  sw          $v1, 0x7D6C($a1)
    ctx->pc = 0x480c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32108), GPR_U32(ctx, 3));
    // 0x480c10: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x480c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x480c14: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x480C14u;
    {
        const bool branch_taken_0x480c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480C14u;
        // 0x480c18: 0xaca27d70  sw          $v0, 0x7D70($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480c14) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480C1Cu;
label_480c1c:
    // 0x480c1c: 0xaca27d68  sw          $v0, 0x7D68($a1)
    ctx->pc = 0x480c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32104), GPR_U32(ctx, 2));
    // 0x480c20: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x480c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x480c24: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x480C24u;
    {
        const bool branch_taken_0x480c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480C24u;
        // 0x480c28: 0xaca37d6c  sw          $v1, 0x7D6C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480c24) {
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480C2Cu;
label_480c2c:
    // 0x480c2c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x480c2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480c30: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x480c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x480c34: 0x90827d81  lbu         $v0, 0x7D81($a0)
    ctx->pc = 0x480c34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32129)));
    // 0x480c38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x480c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x480c3c: 0xa0827d81  sb          $v0, 0x7D81($a0)
    ctx->pc = 0x480c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32129), (uint8_t)GPR_U32(ctx, 2));
    // 0x480c40: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480c44: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x480c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x480c48: 0x90627d81  lbu         $v0, 0x7D81($v1)
    ctx->pc = 0x480c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32129)));
    // 0x480c4c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x480c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x480c50: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x480C50u;
    {
        const bool branch_taken_0x480c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x480c50) {
            ctx->pc = 0x480C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480C50u;
            // 0x480c54: 0xa0607d81  sb          $zero, 0x7D81($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 32129), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480C58u;
    // 0x480c58: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x480C58u;
    {
        const bool branch_taken_0x480c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480C58u;
        // 0x480c5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480c58) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480C60u;
label_480c60:
    // 0x480c60: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480c64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x480c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x480c68: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x480c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x480c6c: 0x90437d81  lbu         $v1, 0x7D81($v0)
    ctx->pc = 0x480c6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32129)));
    // 0x480c70: 0x1464003d  bne         $v1, $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x480C70u;
    {
        const bool branch_taken_0x480c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x480C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480C70u;
        // 0x480c74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480c70) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480C78u;
    // 0x480c78: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x480c78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x480c7c: 0x0  nop
    ctx->pc = 0x480c7cu;
    // NOP
    // 0x480c80: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x480c80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480c84: 0x0  nop
    ctx->pc = 0x480c84u;
    // NOP
    // 0x480c88: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x480C88u;
    {
        const bool branch_taken_0x480c88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x480c88) {
            ctx->pc = 0x480CB4u;
            goto label_480cb4;
        }
    }
    ctx->pc = 0x480C90u;
    // 0x480c90: 0xc4407d5c  lwc1        $f0, 0x7D5C($v0)
    ctx->pc = 0x480c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x480c94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x480c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x480c98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x480c98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x480c9c: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x480c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x480ca0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x480ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x480ca4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x480ca4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x480ca8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x480ca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480cac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x480CACu;
    {
        const bool branch_taken_0x480cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480CACu;
        // 0x480cb0: 0xe4407d5c  swc1        $f0, 0x7D5C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32092), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480cac) {
            ctx->pc = 0x480CE0u;
            goto label_480ce0;
        }
    }
    ctx->pc = 0x480CB4u;
label_480cb4:
    // 0x480cb4: 0x46026034  c.lt.s      $f12, $f2
    ctx->pc = 0x480cb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480cb8: 0x0  nop
    ctx->pc = 0x480cb8u;
    // NOP
    // 0x480cbc: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x480CBCu;
    {
        const bool branch_taken_0x480cbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x480CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480CBCu;
        // 0x480cc0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480cbc) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480CC4u;
    // 0x480cc4: 0xc4407d5c  lwc1        $f0, 0x7D5C($v0)
    ctx->pc = 0x480cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x480cc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x480cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x480ccc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x480cccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x480cd0: 0x0  nop
    ctx->pc = 0x480cd0u;
    // NOP
    // 0x480cd4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x480cd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x480cd8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x480cd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480cdc: 0xe4407d5c  swc1        $f0, 0x7D5C($v0)
    ctx->pc = 0x480cdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32092), bits); }
label_480ce0:
    // 0x480ce0: 0x45030020  bc1tl       . + 4 + (0x20 << 2)
    ctx->pc = 0x480CE0u;
    {
        const bool branch_taken_0x480ce0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x480ce0) {
            ctx->pc = 0x480CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480CE0u;
            // 0x480ce4: 0xe4427d5c  swc1        $f2, 0x7D5C($v0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32092), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x480D64u;
            goto label_480d64;
        }
    }
    ctx->pc = 0x480CE8u;
    // 0x480ce8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x480CE8u;
    {
        const bool branch_taken_0x480ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480CE8u;
        // 0x480cec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480ce8) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480CF0u;
label_480cf0:
    // 0x480cf0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480cf4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x480cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x480cf8: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x480cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x480cfc: 0x90a37d81  lbu         $v1, 0x7D81($a1)
    ctx->pc = 0x480cfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32129)));
    // 0x480d00: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x480D00u;
    {
        const bool branch_taken_0x480d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x480D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480D00u;
        // 0x480d04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480d00) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480D08u;
    // 0x480d08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x480d08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480d0c: 0x0  nop
    ctx->pc = 0x480d0cu;
    // NOP
    // 0x480d10: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x480d10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480d14: 0x0  nop
    ctx->pc = 0x480d14u;
    // NOP
    // 0x480d18: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x480D18u;
    {
        const bool branch_taken_0x480d18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x480d18) {
            ctx->pc = 0x480D3Cu;
            goto label_480d3c;
        }
    }
    ctx->pc = 0x480D20u;
    // 0x480d20: 0x8ca27d60  lw          $v0, 0x7D60($a1)
    ctx->pc = 0x480d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32096)));
    // 0x480d24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x480d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x480d28: 0x2c432710  sltiu       $v1, $v0, 0x2710
    ctx->pc = 0x480d28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
    // 0x480d2c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x480D2Cu;
    {
        const bool branch_taken_0x480d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x480D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480D2Cu;
        // 0x480d30: 0xaca27d60  sw          $v0, 0x7D60($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32096), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480d2c) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480D34u;
    // 0x480d34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x480D34u;
    {
        const bool branch_taken_0x480d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480D34u;
        // 0x480d38: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480d34) {
            ctx->pc = 0x480D60u;
            goto label_480d60;
        }
    }
    ctx->pc = 0x480D3Cu;
label_480d3c:
    // 0x480d3c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x480d3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x480d40: 0x0  nop
    ctx->pc = 0x480d40u;
    // NOP
    // 0x480d44: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x480D44u;
    {
        const bool branch_taken_0x480d44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x480D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480D44u;
        // 0x480d48: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480d44) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480D4Cu;
    // 0x480d4c: 0x8ca27d60  lw          $v0, 0x7D60($a1)
    ctx->pc = 0x480d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32096)));
    // 0x480d50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x480d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x480d54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x480D54u;
    {
        const bool branch_taken_0x480d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x480D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480D54u;
        // 0x480d58: 0xaca27d60  sw          $v0, 0x7D60($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32096), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480d54) {
            ctx->pc = 0x480D68u;
            goto label_480d68;
        }
    }
    ctx->pc = 0x480D5Cu;
    // 0x480d5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x480d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_480d60:
    // 0x480d60: 0xaca27d60  sw          $v0, 0x7D60($a1)
    ctx->pc = 0x480d60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32096), GPR_U32(ctx, 2));
label_480d64:
    // 0x480d64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x480d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_480d68:
    // 0x480d68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x480d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_480d6c:
    // 0x480d6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x480d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x480d70: 0x3e00008  jr          $ra
    ctx->pc = 0x480D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480D70u;
        // 0x480d74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480D78u;
}
