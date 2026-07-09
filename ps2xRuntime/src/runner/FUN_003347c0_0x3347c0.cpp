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

// Function: FUN_003347c0
// Address: 0x3347c0 - 0x3348a0
void FUN_003347c0_0x3347c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003347c0_0x3347c0");
#endif

    switch (ctx->pc) {
        case 0x3347c0u: goto label_3347c0;
        case 0x3347c4u: goto label_3347c4;
        case 0x3347c8u: goto label_3347c8;
        case 0x3347ccu: goto label_3347cc;
        case 0x3347d0u: goto label_3347d0;
        case 0x3347d4u: goto label_3347d4;
        case 0x3347d8u: goto label_3347d8;
        case 0x3347dcu: goto label_3347dc;
        case 0x3347e0u: goto label_3347e0;
        case 0x3347e4u: goto label_3347e4;
        case 0x3347e8u: goto label_3347e8;
        case 0x3347ecu: goto label_3347ec;
        case 0x3347f0u: goto label_3347f0;
        case 0x3347f4u: goto label_3347f4;
        case 0x3347f8u: goto label_3347f8;
        case 0x3347fcu: goto label_3347fc;
        case 0x334800u: goto label_334800;
        case 0x334804u: goto label_334804;
        case 0x334808u: goto label_334808;
        case 0x33480cu: goto label_33480c;
        case 0x334810u: goto label_334810;
        case 0x334814u: goto label_334814;
        case 0x334818u: goto label_334818;
        case 0x33481cu: goto label_33481c;
        case 0x334820u: goto label_334820;
        case 0x334824u: goto label_334824;
        case 0x334828u: goto label_334828;
        case 0x33482cu: goto label_33482c;
        case 0x334830u: goto label_334830;
        case 0x334834u: goto label_334834;
        case 0x334838u: goto label_334838;
        case 0x33483cu: goto label_33483c;
        case 0x334840u: goto label_334840;
        case 0x334844u: goto label_334844;
        case 0x334848u: goto label_334848;
        case 0x33484cu: goto label_33484c;
        case 0x334850u: goto label_334850;
        case 0x334854u: goto label_334854;
        case 0x334858u: goto label_334858;
        case 0x33485cu: goto label_33485c;
        case 0x334860u: goto label_334860;
        case 0x334864u: goto label_334864;
        case 0x334868u: goto label_334868;
        case 0x33486cu: goto label_33486c;
        case 0x334870u: goto label_334870;
        case 0x334874u: goto label_334874;
        case 0x334878u: goto label_334878;
        case 0x33487cu: goto label_33487c;
        case 0x334880u: goto label_334880;
        case 0x334884u: goto label_334884;
        case 0x334888u: goto label_334888;
        case 0x33488cu: goto label_33488c;
        case 0x334890u: goto label_334890;
        case 0x334894u: goto label_334894;
        case 0x334898u: goto label_334898;
        case 0x33489cu: goto label_33489c;
        default: break;
    }

    ctx->pc = 0x3347c0u;

label_3347c0:
    // 0x3347c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3347c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3347c4:
    // 0x3347c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3347c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3347c8:
    // 0x3347c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3347c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3347cc:
    // 0x3347cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3347ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3347d0:
    // 0x3347d0: 0xae050130  sw          $a1, 0x130($s0)
    ctx->pc = 0x3347d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 5));
label_3347d4:
    // 0x3347d4: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x3347d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_3347d8:
    // 0x3347d8: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
label_3347dc:
    if (ctx->pc == 0x3347DCu) {
        ctx->pc = 0x3347DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347D8u;
        // 0x3347dc: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3347E0u;
        goto label_3347e0;
    }
    ctx->pc = 0x3347D8u;
    {
        const bool branch_taken_0x3347d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3347DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347D8u;
        // 0x3347dc: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3347d8) {
            ctx->pc = 0x33484Cu;
            goto label_33484c;
        }
    }
    ctx->pc = 0x3347E0u;
label_3347e0:
    // 0x3347e0: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
label_3347e4:
    if (ctx->pc == 0x3347E4u) {
        ctx->pc = 0x3347E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347E0u;
        // 0x3347e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3347E8u;
        goto label_3347e8;
    }
    ctx->pc = 0x3347E0u;
    {
        const bool branch_taken_0x3347e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3347E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347E0u;
        // 0x3347e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3347e0) {
            ctx->pc = 0x33480Cu;
            goto label_33480c;
        }
    }
    ctx->pc = 0x3347E8u;
label_3347e8:
    // 0x3347e8: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3347e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3347ec:
    // 0x3347ec: 0x8e050148  lw          $a1, 0x148($s0)
    ctx->pc = 0x3347ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
label_3347f0:
    // 0x3347f0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3347f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3347f4:
    // 0x3347f4: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x3347f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_3347f8:
    // 0x3347f8: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x3347f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_3347fc:
    // 0x3347fc: 0x60f809  jalr        $v1
label_334800:
    if (ctx->pc == 0x334800u) {
        ctx->pc = 0x334800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347FCu;
        // 0x334800: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334804u;
        goto label_334804;
    }
    ctx->pc = 0x3347FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x334804u);
        ctx->pc = 0x334800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347FCu;
        // 0x334800: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3347FCu, 0x334804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334804u;
label_334804:
    // 0x334804: 0x10000023  b           . + 4 + (0x23 << 2)
label_334808:
    if (ctx->pc == 0x334808u) {
        ctx->pc = 0x334808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334804u;
        // 0x334808: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33480Cu;
        goto label_33480c;
    }
    ctx->pc = 0x334804u;
    {
        const bool branch_taken_0x334804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334804u;
        // 0x334808: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334804) {
            ctx->pc = 0x334894u;
            goto label_334894;
        }
    }
    ctx->pc = 0x33480Cu;
label_33480c:
    // 0x33480c: 0xc0cd618  jal         func_335860
label_334810:
    if (ctx->pc == 0x334810u) {
        ctx->pc = 0x334810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33480Cu;
        // 0x334810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334814u;
        goto label_334814;
    }
    ctx->pc = 0x33480Cu;
    SET_GPR_U32(ctx, 31, 0x334814u);
    ctx->pc = 0x334810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33480Cu;
    // 0x334810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x33480Cu, 0x334814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334814u;
label_334814:
    // 0x334814: 0xc0cd61c  jal         func_335870
label_334818:
    if (ctx->pc == 0x334818u) {
        ctx->pc = 0x334818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334814u;
        // 0x334818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33481Cu;
        goto label_33481c;
    }
    ctx->pc = 0x334814u;
    SET_GPR_U32(ctx, 31, 0x33481Cu);
    ctx->pc = 0x334818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334814u;
    // 0x334818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335870u, 0x334814u, 0x33481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33481Cu;
label_33481c:
    // 0x33481c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33481cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_334820:
    // 0x334820: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x334820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_334824:
    // 0x334824: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x334824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_334828:
    // 0x334828: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x334828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33482c:
    // 0x33482c: 0xae000140  sw          $zero, 0x140($s0)
    ctx->pc = 0x33482cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 0));
label_334830:
    // 0x334830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_334834:
    // 0x334834: 0xae03012c  sw          $v1, 0x12C($s0)
    ctx->pc = 0x334834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
label_334838:
    // 0x334838: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x334838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
label_33483c:
    // 0x33483c: 0xc0cd26a  jal         func_3349A8
label_334840:
    if (ctx->pc == 0x334840u) {
        ctx->pc = 0x334840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33483Cu;
        // 0x334840: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334844u;
        goto label_334844;
    }
    ctx->pc = 0x33483Cu;
    SET_GPR_U32(ctx, 31, 0x334844u);
    ctx->pc = 0x334840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33483Cu;
    // 0x334840: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3349A8u, 0x33483Cu, 0x334844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334844u;
label_334844:
    // 0x334844: 0x10000013  b           . + 4 + (0x13 << 2)
label_334848:
    if (ctx->pc == 0x334848u) {
        ctx->pc = 0x334848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334844u;
        // 0x334848: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33484Cu;
        goto label_33484c;
    }
    ctx->pc = 0x334844u;
    {
        const bool branch_taken_0x334844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334844u;
        // 0x334848: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334844) {
            ctx->pc = 0x334894u;
            goto label_334894;
        }
    }
    ctx->pc = 0x33484Cu;
label_33484c:
    // 0x33484c: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
label_334850:
    if (ctx->pc == 0x334850u) {
        ctx->pc = 0x334850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33484Cu;
        // 0x334850: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334854u;
        goto label_334854;
    }
    ctx->pc = 0x33484Cu;
    {
        const bool branch_taken_0x33484c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33484c) {
            ctx->pc = 0x334850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33484Cu;
            // 0x334850: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334894u;
            goto label_334894;
        }
    }
    ctx->pc = 0x334854u;
label_334854:
    // 0x334854: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
label_334858:
    if (ctx->pc == 0x334858u) {
        ctx->pc = 0x334858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334854u;
        // 0x334858: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33485Cu;
        goto label_33485c;
    }
    ctx->pc = 0x334854u;
    {
        const bool branch_taken_0x334854 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x334854) {
            ctx->pc = 0x334858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334854u;
            // 0x334858: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334874u;
            goto label_334874;
        }
    }
    ctx->pc = 0x33485Cu;
label_33485c:
    // 0x33485c: 0xc0cd006  jal         func_334018
label_334860:
    if (ctx->pc == 0x334860u) {
        ctx->pc = 0x334860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33485Cu;
        // 0x334860: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334864u;
        goto label_334864;
    }
    ctx->pc = 0x33485Cu;
    SET_GPR_U32(ctx, 31, 0x334864u);
    ctx->pc = 0x334860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33485Cu;
    // 0x334860: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334018u, 0x33485Cu, 0x334864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334864u;
label_334864:
    // 0x334864: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x334864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_334868:
    // 0x334868: 0xc0cd618  jal         func_335860
label_33486c:
    if (ctx->pc == 0x33486Cu) {
        ctx->pc = 0x33486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334868u;
        // 0x33486c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334870u;
        goto label_334870;
    }
    ctx->pc = 0x334868u;
    SET_GPR_U32(ctx, 31, 0x334870u);
    ctx->pc = 0x33486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334868u;
    // 0x33486c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334868u, 0x334870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334870u;
label_334870:
    // 0x334870: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x334870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_334874:
    // 0x334874: 0x8e060130  lw          $a2, 0x130($s0)
    ctx->pc = 0x334874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
label_334878:
    // 0x334878: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x334878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33487c:
    // 0x33487c: 0x8e050148  lw          $a1, 0x148($s0)
    ctx->pc = 0x33487cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
label_334880:
    // 0x334880: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x334880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_334884:
    // 0x334884: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x334884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_334888:
    // 0x334888: 0x60f809  jalr        $v1
label_33488c:
    if (ctx->pc == 0x33488Cu) {
        ctx->pc = 0x33488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334888u;
        // 0x33488c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334890u;
        goto label_334890;
    }
    ctx->pc = 0x334888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x334890u);
        ctx->pc = 0x33488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334888u;
        // 0x33488c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334888u, 0x334890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334890u;
label_334890:
    // 0x334890: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x334890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_334894:
    // 0x334894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x334894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_334898:
    // 0x334898: 0x3e00008  jr          $ra
label_33489c:
    if (ctx->pc == 0x33489Cu) {
        ctx->pc = 0x33489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334898u;
        // 0x33489c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3348A0u;
        goto label_fallthrough_0x334898;
    }
    ctx->pc = 0x334898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334898u;
        // 0x33489c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x334898:
    ctx->pc = 0x3348A0u;
}
