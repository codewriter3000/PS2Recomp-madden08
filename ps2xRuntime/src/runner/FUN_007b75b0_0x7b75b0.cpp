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

// Function: FUN_007b75b0
// Address: 0x7b75b0 - 0x7b76f0
void FUN_007b75b0_0x7b75b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b75b0_0x7b75b0");
#endif

    switch (ctx->pc) {
        case 0x7b7654u: goto label_7b7654;
        case 0x7b7670u: goto label_7b7670;
        case 0x7b76a4u: goto label_7b76a4;
        case 0x7b76c0u: goto label_7b76c0;
        case 0x7b76d0u: goto label_7b76d0;
        default: break;
    }

    ctx->pc = 0x7b75b0u;

    // 0x7b75b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b75b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b75b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b75b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b75b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b75b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b75bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b75bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b75c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b75c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b75c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b75c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b75c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b75c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b75cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b75ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b75d0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7b75d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b75d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b75d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b75d8: 0x10730006  beq         $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B75D8u;
    {
        const bool branch_taken_0x7b75d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x7B75DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B75D8u;
        // 0x7b75dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b75d8) {
            ctx->pc = 0x7B75F4u;
            goto label_7b75f4;
        }
    }
    ctx->pc = 0x7B75E0u;
    // 0x7b75e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7b75e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7b75e4: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7B75E4u;
    {
        const bool branch_taken_0x7b75e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7b75e4) {
            ctx->pc = 0x7B75E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B75E4u;
            // 0x7b75e8: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B7678u;
            goto label_7b7678;
        }
    }
    ctx->pc = 0x7B75ECu;
    // 0x7b75ec: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7B75ECu;
    {
        const bool branch_taken_0x7b75ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b75ec) {
            ctx->pc = 0x7B76C8u;
            goto label_7b76c8;
        }
    }
    ctx->pc = 0x7B75F4u;
label_7b75f4:
    // 0x7b75f4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7b75f8: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x7b75f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b75fc: 0x8f861af0  lw          $a2, 0x1AF0($gp)
    ctx->pc = 0x7b75fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7600: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x7b7600u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7604: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b7604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b7608: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7b7608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7b760c: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x7b760cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x7b7610: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7b7610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7b7614: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x7b7614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b7618: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x7b7618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b761c: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x7b761cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7b7620: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x7b7620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b7624: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7b7624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7b7628: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x7b7628u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7b762c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7b762cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b7630: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B7630u;
    {
        const bool branch_taken_0x7b7630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b7630) {
            ctx->pc = 0x7B7634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B7630u;
            // 0x7b7634: 0xae04001c  sw          $a0, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B7638u;
            goto label_7b7638;
        }
    }
    ctx->pc = 0x7B7638u;
label_7b7638:
    // 0x7b7638: 0xaf901b14  sw          $s0, 0x1B14($gp)
    ctx->pc = 0x7b7638u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6932), GPR_U32(ctx, 16));
    // 0x7b763c: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x7b763cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x7b7640: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7b7640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7b7644: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x7b7644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b7648: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x7b7648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7b764c: 0xc1edef0  jal         func_7B7BC0
    ctx->pc = 0x7B764Cu;
    SET_GPR_U32(ctx, 31, 0x7B7654u);
    ctx->pc = 0x7B7650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B764Cu;
    // 0x7b7650: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7BC0u, 0x7B764Cu, 0x7B7654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7654u;
label_7b7654:
    // 0x7b7654: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b7654u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7658: 0x641001b  bgez        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x7B7658u;
    {
        const bool branch_taken_0x7b7658 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x7b7658) {
            ctx->pc = 0x7B76C8u;
            goto label_7b76c8;
        }
    }
    ctx->pc = 0x7B7660u;
    // 0x7b7660: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7b7660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7b7664: 0x3c11000a  lui         $s1, 0xA
    ctx->pc = 0x7b7664u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)10 << 16));
    // 0x7b7668: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B7668u;
    SET_GPR_U32(ctx, 31, 0x7B7670u);
    ctx->pc = 0x7B766Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7668u;
    // 0x7b766c: 0x36310007  ori         $s1, $s1, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B7668u, 0x7B7670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7670u;
label_7b7670:
    // 0x7b7670: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7B7670u;
    {
        const bool branch_taken_0x7b7670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7670u;
        // 0x7b7674: 0x42880b  movn        $s1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7670) {
            ctx->pc = 0x7B76C8u;
            goto label_7b76c8;
        }
    }
    ctx->pc = 0x7B7678u;
label_7b7678:
    // 0x7b7678: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x7b7678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b767c: 0x8f851af0  lw          $a1, 0x1AF0($gp)
    ctx->pc = 0x7b767cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7680: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7b7680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7684: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b7684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b7688: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7b7688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7b768c: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x7b768cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x7b7690: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7b7690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7b7694: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x7b7694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b7698: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x7b7698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7b769c: 0xc1edf44  jal         func_7B7D10
    ctx->pc = 0x7B769Cu;
    SET_GPR_U32(ctx, 31, 0x7B76A4u);
    ctx->pc = 0x7B76A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B769Cu;
    // 0x7b76a0: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7D10u, 0x7B769Cu, 0x7B76A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B76A4u;
label_7b76a4:
    // 0x7b76a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b76a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b76a8: 0x6400003  bltz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B76A8u;
    {
        const bool branch_taken_0x7b76a8 = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x7b76a8) {
            ctx->pc = 0x7B76B8u;
            goto label_7b76b8;
        }
    }
    ctx->pc = 0x7B76B0u;
    // 0x7b76b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7B76B0u;
    {
        const bool branch_taken_0x7b76b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B76B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B76B0u;
        // 0x7b76b4: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b76b0) {
            ctx->pc = 0x7B76C8u;
            goto label_7b76c8;
        }
    }
    ctx->pc = 0x7B76B8u;
label_7b76b8:
    // 0x7b76b8: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B76B8u;
    SET_GPR_U32(ctx, 31, 0x7B76C0u);
    ctx->pc = 0x7B76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B76B8u;
    // 0x7b76bc: 0x3c11000a  lui         $s1, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)10 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B76B8u, 0x7B76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B76C0u;
label_7b76c0:
    // 0x7b76c0: 0x36310008  ori         $s1, $s1, 0x8
    ctx->pc = 0x7b76c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x7b76c4: 0x42880b  movn        $s1, $v0, $v0
    ctx->pc = 0x7b76c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_7b76c8:
    // 0x7b76c8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B76C8u;
    SET_GPR_U32(ctx, 31, 0x7B76D0u);
    ctx->pc = 0x7B76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B76C8u;
    // 0x7b76cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B76C8u, 0x7B76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B76D0u;
label_7b76d0:
    // 0x7b76d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b76d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b76d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b76d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b76d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b76d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b76dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b76dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b76e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b76e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b76e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b76e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b76e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B76E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B76E8u;
        // 0x7b76ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B76E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B76F0u;
}
