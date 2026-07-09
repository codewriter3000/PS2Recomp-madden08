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

// Function: sub_002B0658
// Address: 0x2b0658 - 0x2b0808
void sub_002B0658_0x2b0658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0658_0x2b0658");
#endif

    switch (ctx->pc) {
        case 0x2b06a4u: goto label_2b06a4;
        case 0x2b06b4u: goto label_2b06b4;
        case 0x2b06c4u: goto label_2b06c4;
        case 0x2b06d4u: goto label_2b06d4;
        case 0x2b06f0u: goto label_2b06f0;
        case 0x2b0700u: goto label_2b0700;
        case 0x2b0710u: goto label_2b0710;
        case 0x2b0728u: goto label_2b0728;
        case 0x2b0744u: goto label_2b0744;
        case 0x2b0764u: goto label_2b0764;
        case 0x2b0788u: goto label_2b0788;
        case 0x2b07a8u: goto label_2b07a8;
        case 0x2b07b8u: goto label_2b07b8;
        case 0x2b07ccu: goto label_2b07cc;
        case 0x2b07e0u: goto label_2b07e0;
        default: break;
    }

    ctx->pc = 0x2b0658u;

    // 0x2b0658: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b0658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b065c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b065cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b0660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b0660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b0664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b0664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b0668: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b0668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b066c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b066cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b0670: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2b0670u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0674: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x2b0674u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2b0678: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x2B0678u;
    {
        const bool branch_taken_0x2b0678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0678u;
        // 0x2b067c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0678) {
            ctx->pc = 0x2B07E8u;
            goto label_2b07e8;
        }
    }
    ctx->pc = 0x2B0680u;
    // 0x2b0680: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b0680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b0684: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b0684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b0688: 0x24420f90  addiu       $v0, $v0, 0xF90
    ctx->pc = 0x2b0688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3984));
    // 0x2b068c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b068cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b0690: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b0690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b0694: 0x800008  jr          $a0
    ctx->pc = 0x2B0694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B069Cu: goto label_2b069c;
            case 0x2B06ACu: goto label_2b06ac;
            case 0x2B06BCu: goto label_2b06bc;
            case 0x2B06CCu: goto label_2b06cc;
            case 0x2B06DCu: goto label_2b06dc;
            case 0x2B06F8u: goto label_2b06f8;
            case 0x2B0708u: goto label_2b0708;
            case 0x2B0718u: goto label_2b0718;
            case 0x2B0720u: goto label_2b0720;
            case 0x2B0730u: goto label_2b0730;
            case 0x2B074Cu: goto label_2b074c;
            case 0x2B076Cu: goto label_2b076c;
            case 0x2B0790u: goto label_2b0790;
            case 0x2B07B0u: goto label_2b07b0;
            case 0x2B07C0u: goto label_2b07c0;
            case 0x2B07D4u: goto label_2b07d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0694u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B069Cu;
label_2b069c:
    // 0x2b069c: 0xc0abef0  jal         func_2AFBC0
    ctx->pc = 0x2B069Cu;
    SET_GPR_U32(ctx, 31, 0x2B06A4u);
    ctx->pc = 0x2AFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFBC0u, 0x2B069Cu, 0x2B06A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B06A4u;
label_2b06a4:
    // 0x2b06a4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2B06A4u;
    {
        const bool branch_taken_0x2b06a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B06A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06A4u;
        // 0x2b06a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b06a4) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B06ACu;
label_2b06ac:
    // 0x2b06ac: 0xc0abf02  jal         func_2AFC08
    ctx->pc = 0x2B06ACu;
    SET_GPR_U32(ctx, 31, 0x2B06B4u);
    ctx->pc = 0x2AFC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFC08u, 0x2B06ACu, 0x2B06B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B06B4u;
label_2b06b4:
    // 0x2b06b4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2B06B4u;
    {
        const bool branch_taken_0x2b06b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06B4u;
        // 0x2b06b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b06b4) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B06BCu;
label_2b06bc:
    // 0x2b06bc: 0xc0abf9a  jal         func_2AFE68
    ctx->pc = 0x2B06BCu;
    SET_GPR_U32(ctx, 31, 0x2B06C4u);
    ctx->pc = 0x2AFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFE68u, 0x2B06BCu, 0x2B06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B06C4u;
label_2b06c4:
    // 0x2b06c4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2B06C4u;
    {
        const bool branch_taken_0x2b06c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06C4u;
        // 0x2b06c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b06c4) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B06CCu;
label_2b06cc:
    // 0x2b06cc: 0xc0abf9c  jal         func_2AFE70
    ctx->pc = 0x2B06CCu;
    SET_GPR_U32(ctx, 31, 0x2B06D4u);
    ctx->pc = 0x2AFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFE70u, 0x2B06CCu, 0x2B06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B06D4u;
label_2b06d4:
    // 0x2b06d4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2B06D4u;
    {
        const bool branch_taken_0x2b06d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06D4u;
        // 0x2b06d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b06d4) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B06DCu;
label_2b06dc:
    // 0x2b06dc: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2b06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b06e0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b06e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b06e4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b06e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b06e8: 0xc0abfca  jal         func_2AFF28
    ctx->pc = 0x2B06E8u;
    SET_GPR_U32(ctx, 31, 0x2B06F0u);
    ctx->pc = 0x2B06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B06E8u;
    // 0x2b06ec: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF28u, 0x2B06E8u, 0x2B06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B06F0u;
label_2b06f0:
    // 0x2b06f0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2B06F0u;
    {
        const bool branch_taken_0x2b06f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06F0u;
        // 0x2b06f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b06f0) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B06F8u;
label_2b06f8:
    // 0x2b06f8: 0xc0abffa  jal         func_2AFFE8
    ctx->pc = 0x2B06F8u;
    SET_GPR_U32(ctx, 31, 0x2B0700u);
    ctx->pc = 0x2AFFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFE8u, 0x2B06F8u, 0x2B0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0700u;
label_2b0700:
    // 0x2b0700: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2B0700u;
    {
        const bool branch_taken_0x2b0700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0700u;
        // 0x2b0704: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0700) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B0708u;
label_2b0708:
    // 0x2b0708: 0xc0abffc  jal         func_2AFFF0
    ctx->pc = 0x2B0708u;
    SET_GPR_U32(ctx, 31, 0x2B0710u);
    ctx->pc = 0x2AFFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFF0u, 0x2B0708u, 0x2B0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0710u;
label_2b0710:
    // 0x2b0710: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B0710u;
    {
        const bool branch_taken_0x2b0710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0710u;
        // 0x2b0714: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0710) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B0718u;
label_2b0718:
    // 0x2b0718: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2B0718u;
    {
        const bool branch_taken_0x2b0718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0718u;
        // 0x2b071c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0718) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B0720u;
label_2b0720:
    // 0x2b0720: 0xc0ac0f2  jal         func_2B03C8
    ctx->pc = 0x2B0720u;
    SET_GPR_U32(ctx, 31, 0x2B0728u);
    ctx->pc = 0x2B0724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0720u;
    // 0x2b0724: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B03C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B03C8u, 0x2B0720u, 0x2B0728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0728u;
label_2b0728:
    // 0x2b0728: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B0728u;
    {
        const bool branch_taken_0x2b0728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0728u;
        // 0x2b072c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0728) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B0730u;
label_2b0730:
    // 0x2b0730: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2b0730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b0734: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b0734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b0738: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b0738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b073c: 0xc0abffe  jal         func_2AFFF8
    ctx->pc = 0x2B073Cu;
    SET_GPR_U32(ctx, 31, 0x2B0744u);
    ctx->pc = 0x2B0740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B073Cu;
    // 0x2b0740: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFF8u, 0x2B073Cu, 0x2B0744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0744u;
label_2b0744:
    // 0x2b0744: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2B0744u;
    {
        const bool branch_taken_0x2b0744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0744u;
        // 0x2b0748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0744) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B074Cu;
label_2b074c:
    // 0x2b074c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2b074cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b0750: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b0750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b0754: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b0754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b0758: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b0758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b075c: 0xc0ac00a  jal         func_2B0028
    ctx->pc = 0x2B075Cu;
    SET_GPR_U32(ctx, 31, 0x2B0764u);
    ctx->pc = 0x2B0760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B075Cu;
    // 0x2b0760: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0028u, 0x2B075Cu, 0x2B0764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0764u;
label_2b0764:
    // 0x2b0764: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2B0764u;
    {
        const bool branch_taken_0x2b0764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0764u;
        // 0x2b0768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0764) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B076Cu;
label_2b076c:
    // 0x2b076c: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x2b076cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b0770: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x2b0770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b0774: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b0774u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b0778: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b0778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b077c: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b077cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b0780: 0xc0ac030  jal         func_2B00C0
    ctx->pc = 0x2B0780u;
    SET_GPR_U32(ctx, 31, 0x2B0788u);
    ctx->pc = 0x2B0784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0780u;
    // 0x2b0784: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B00C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B00C0u, 0x2B0780u, 0x2B0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0788u;
label_2b0788:
    // 0x2b0788: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2B0788u;
    {
        const bool branch_taken_0x2b0788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0788u;
        // 0x2b078c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0788) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B0790u;
label_2b0790:
    // 0x2b0790: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2b0790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b0794: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b0794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b0798: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b0798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b079c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b079cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b07a0: 0xc0ac15c  jal         func_2B0570
    ctx->pc = 0x2B07A0u;
    SET_GPR_U32(ctx, 31, 0x2B07A8u);
    ctx->pc = 0x2B07A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07A0u;
    // 0x2b07a4: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0570u, 0x2B07A0u, 0x2B07A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B07A8u;
label_2b07a8:
    // 0x2b07a8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B07A8u;
    {
        const bool branch_taken_0x2b07a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07A8u;
        // 0x2b07ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b07a8) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B07B0u;
label_2b07b0:
    // 0x2b07b0: 0xc0ac10a  jal         func_2B0428
    ctx->pc = 0x2B07B0u;
    SET_GPR_U32(ctx, 31, 0x2B07B8u);
    ctx->pc = 0x2B07B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07B0u;
    // 0x2b07b4: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0428u, 0x2B07B0u, 0x2B07B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B07B8u;
label_2b07b8:
    // 0x2b07b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B07B8u;
    {
        const bool branch_taken_0x2b07b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07B8u;
        // 0x2b07bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b07b8) {
            ctx->pc = 0x2B07F0u;
            goto label_2b07f0;
        }
    }
    ctx->pc = 0x2B07C0u;
label_2b07c0:
    // 0x2b07c0: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b07c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b07c4: 0xc0ac134  jal         func_2B04D0
    ctx->pc = 0x2B07C4u;
    SET_GPR_U32(ctx, 31, 0x2B07CCu);
    ctx->pc = 0x2B07C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07C4u;
    // 0x2b07c8: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B04D0u, 0x2B07C4u, 0x2B07CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B07CCu;
label_2b07cc:
    // 0x2b07cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B07CCu;
    {
        const bool branch_taken_0x2b07cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B07D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07CCu;
        // 0x2b07d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b07cc) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B07D4u;
label_2b07d4:
    // 0x2b07d4: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b07d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b07d8: 0xc0ac11a  jal         func_2B0468
    ctx->pc = 0x2B07D8u;
    SET_GPR_U32(ctx, 31, 0x2B07E0u);
    ctx->pc = 0x2B07DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07D8u;
    // 0x2b07dc: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0468u, 0x2B07D8u, 0x2B07E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B07E0u;
label_2b07e0:
    // 0x2b07e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B07E0u;
    {
        const bool branch_taken_0x2b07e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07E0u;
        // 0x2b07e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b07e0) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B07E8u;
label_2b07e8:
    // 0x2b07e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B07E8u;
    {
        const bool branch_taken_0x2b07e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07E8u;
        // 0x2b07ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b07e8) {
            ctx->pc = 0x2B07F4u;
            goto label_2b07f4;
        }
    }
    ctx->pc = 0x2B07F0u;
label_2b07f0:
    // 0x2b07f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b07f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b07f4:
    // 0x2b07f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b07f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b07f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b07f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b07fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B07FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07FCu;
        // 0x2b0800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B07FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0804u;
    // 0x2b0804: 0x0  nop
    ctx->pc = 0x2b0804u;
    // NOP
}
