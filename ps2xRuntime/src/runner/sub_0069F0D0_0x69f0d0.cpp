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

// Function: sub_0069F0D0
// Address: 0x69f0d0 - 0x69f2c8
void sub_0069F0D0_0x69f0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069F0D0_0x69f0d0");
#endif

    switch (ctx->pc) {
        case 0x69f128u: goto label_69f128;
        case 0x69f138u: goto label_69f138;
        case 0x69f148u: goto label_69f148;
        case 0x69f158u: goto label_69f158;
        case 0x69f168u: goto label_69f168;
        case 0x69f178u: goto label_69f178;
        case 0x69f188u: goto label_69f188;
        case 0x69f1a0u: goto label_69f1a0;
        case 0x69f1b0u: goto label_69f1b0;
        case 0x69f1d4u: goto label_69f1d4;
        case 0x69f1e4u: goto label_69f1e4;
        case 0x69f204u: goto label_69f204;
        case 0x69f238u: goto label_69f238;
        case 0x69f254u: goto label_69f254;
        case 0x69f264u: goto label_69f264;
        case 0x69f2a0u: goto label_69f2a0;
        default: break;
    }

    ctx->pc = 0x69f0d0u;

    // 0x69f0d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69f0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69f0d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69f0d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69f0d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69f0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69f0dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69f0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69f0e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69f0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69f0e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69f0e8: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x69f0e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f0ec: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x69f0ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x69f0f0: 0x1060006d  beqz        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x69F0F0u;
    {
        const bool branch_taken_0x69f0f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F0F0u;
        // 0x69f0f4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f0f0) {
            ctx->pc = 0x69F2A8u;
            goto label_69f2a8;
        }
    }
    ctx->pc = 0x69F0F8u;
    // 0x69f0f8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69f0fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69f100: 0x244201e0  addiu       $v0, $v0, 0x1E0
    ctx->pc = 0x69f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x69f104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69f104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69f108: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69f108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69f10c: 0x800008  jr          $a0
    ctx->pc = 0x69F10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69F114u: goto label_69f114;
            case 0x69F130u: goto label_69f130;
            case 0x69F140u: goto label_69f140;
            case 0x69F150u: goto label_69f150;
            case 0x69F160u: goto label_69f160;
            case 0x69F170u: goto label_69f170;
            case 0x69F180u: goto label_69f180;
            case 0x69F190u: goto label_69f190;
            case 0x69F198u: goto label_69f198;
            case 0x69F1A8u: goto label_69f1a8;
            case 0x69F1B8u: goto label_69f1b8;
            case 0x69F1DCu: goto label_69f1dc;
            case 0x69F1ECu: goto label_69f1ec;
            case 0x69F20Cu: goto label_69f20c;
            case 0x69F240u: goto label_69f240;
            case 0x69F25Cu: goto label_69f25c;
            case 0x69F26Cu: goto label_69f26c;
            case 0x69F2B0u: goto label_69f2b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F10Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69F114u;
label_69f114:
    // 0x69f114: 0x8d67000c  lw          $a3, 0xC($t3)
    ctx->pc = 0x69f114u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x69f118: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x69f118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x69f11c: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x69f11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x69f120: 0xc1a79f2  jal         func_69E7C8
    ctx->pc = 0x69F120u;
    SET_GPR_U32(ctx, 31, 0x69F128u);
    ctx->pc = 0x69F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F120u;
    // 0x69f124: 0x8d660008  lw          $a2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E7C8u, 0x69F120u, 0x69F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F128u;
label_69f128:
    // 0x69f128: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x69F128u;
    {
        const bool branch_taken_0x69f128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F128u;
        // 0x69f12c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f128) {
            ctx->pc = 0x69F2B0u;
            goto label_69f2b0;
        }
    }
    ctx->pc = 0x69F130u;
label_69f130:
    // 0x69f130: 0xc1a7a48  jal         func_69E920
    ctx->pc = 0x69F130u;
    SET_GPR_U32(ctx, 31, 0x69F138u);
    ctx->pc = 0x69F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F130u;
    // 0x69f134: 0x91640000  lbu         $a0, 0x0($t3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E920u, 0x69F130u, 0x69F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F138u;
label_69f138:
    // 0x69f138: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x69F138u;
    {
        const bool branch_taken_0x69f138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F138u;
        // 0x69f13c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f138) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F140u;
label_69f140:
    // 0x69f140: 0xc1a7b02  jal         func_69EC08
    ctx->pc = 0x69F140u;
    SET_GPR_U32(ctx, 31, 0x69F148u);
    ctx->pc = 0x69F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F140u;
    // 0x69f144: 0x8d640000  lw          $a0, 0x0($t3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69EC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69EC08u, 0x69F140u, 0x69F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F148u;
label_69f148:
    // 0x69f148: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x69F148u;
    {
        const bool branch_taken_0x69f148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F148u;
        // 0x69f14c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f148) {
            ctx->pc = 0x69F2B0u;
            goto label_69f2b0;
        }
    }
    ctx->pc = 0x69F150u;
label_69f150:
    // 0x69f150: 0xc1a7b48  jal         func_69ED20
    ctx->pc = 0x69F150u;
    SET_GPR_U32(ctx, 31, 0x69F158u);
    ctx->pc = 0x69ED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69ED20u, 0x69F150u, 0x69F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F158u;
label_69f158:
    // 0x69f158: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x69F158u;
    {
        const bool branch_taken_0x69f158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F158u;
        // 0x69f15c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f158) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F160u;
label_69f160:
    // 0x69f160: 0xc1a7b40  jal         func_69ED00
    ctx->pc = 0x69F160u;
    SET_GPR_U32(ctx, 31, 0x69F168u);
    ctx->pc = 0x69ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69ED00u, 0x69F160u, 0x69F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F168u;
label_69f168:
    // 0x69f168: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x69F168u;
    {
        const bool branch_taken_0x69f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F168u;
        // 0x69f16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f168) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F170u;
label_69f170:
    // 0x69f170: 0xc1a7b50  jal         func_69ED40
    ctx->pc = 0x69F170u;
    SET_GPR_U32(ctx, 31, 0x69F178u);
    ctx->pc = 0x69ED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69ED40u, 0x69F170u, 0x69F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F178u;
label_69f178:
    // 0x69f178: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x69F178u;
    {
        const bool branch_taken_0x69f178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F178u;
        // 0x69f17c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f178) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F180u;
label_69f180:
    // 0x69f180: 0xc1a7b58  jal         func_69ED60
    ctx->pc = 0x69F180u;
    SET_GPR_U32(ctx, 31, 0x69F188u);
    ctx->pc = 0x69ED60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69ED60u, 0x69F180u, 0x69F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F188u;
label_69f188:
    // 0x69f188: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x69F188u;
    {
        const bool branch_taken_0x69f188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F188u;
        // 0x69f18c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f188) {
            ctx->pc = 0x69F2B0u;
            goto label_69f2b0;
        }
    }
    ctx->pc = 0x69F190u;
label_69f190:
    // 0x69f190: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x69F190u;
    {
        const bool branch_taken_0x69f190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F190u;
        // 0x69f194: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f190) {
            ctx->pc = 0x69F2B0u;
            goto label_69f2b0;
        }
    }
    ctx->pc = 0x69F198u;
label_69f198:
    // 0x69f198: 0xc1a7b70  jal         func_69EDC0
    ctx->pc = 0x69F198u;
    SET_GPR_U32(ctx, 31, 0x69F1A0u);
    ctx->pc = 0x69EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69EDC0u, 0x69F198u, 0x69F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F1A0u;
label_69f1a0:
    // 0x69f1a0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x69F1A0u;
    {
        const bool branch_taken_0x69f1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F1A0u;
        // 0x69f1a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f1a0) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F1A8u;
label_69f1a8:
    // 0x69f1a8: 0xc1a79e0  jal         func_69E780
    ctx->pc = 0x69F1A8u;
    SET_GPR_U32(ctx, 31, 0x69F1B0u);
    ctx->pc = 0x69E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E780u, 0x69F1A8u, 0x69F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F1B0u;
label_69f1b0:
    // 0x69f1b0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x69F1B0u;
    {
        const bool branch_taken_0x69f1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F1B0u;
        // 0x69f1b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f1b0) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F1B8u;
label_69f1b8:
    // 0x69f1b8: 0x8d690014  lw          $t1, 0x14($t3)
    ctx->pc = 0x69f1b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x69f1bc: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x69f1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x69f1c0: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x69f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x69f1c4: 0x8d660008  lw          $a2, 0x8($t3)
    ctx->pc = 0x69f1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x69f1c8: 0x8d67000c  lw          $a3, 0xC($t3)
    ctx->pc = 0x69f1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x69f1cc: 0xc1a7a5e  jal         func_69E978
    ctx->pc = 0x69F1CCu;
    SET_GPR_U32(ctx, 31, 0x69F1D4u);
    ctx->pc = 0x69F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F1CCu;
    // 0x69f1d0: 0x8d680010  lw          $t0, 0x10($t3) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E978u, 0x69F1CCu, 0x69F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F1D4u;
label_69f1d4:
    // 0x69f1d4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x69F1D4u;
    {
        const bool branch_taken_0x69f1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F1D4u;
        // 0x69f1d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f1d4) {
            ctx->pc = 0x69F2B0u;
            goto label_69f2b0;
        }
    }
    ctx->pc = 0x69F1DCu;
label_69f1dc:
    // 0x69f1dc: 0xc1a7b68  jal         func_69EDA0
    ctx->pc = 0x69F1DCu;
    SET_GPR_U32(ctx, 31, 0x69F1E4u);
    ctx->pc = 0x69F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F1DCu;
    // 0x69f1e0: 0x8d640000  lw          $a0, 0x0($t3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69EDA0u, 0x69F1DCu, 0x69F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F1E4u;
label_69f1e4:
    // 0x69f1e4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x69F1E4u;
    {
        const bool branch_taken_0x69f1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F1E4u;
        // 0x69f1e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f1e4) {
            ctx->pc = 0x69F2B0u;
            goto label_69f2b0;
        }
    }
    ctx->pc = 0x69F1ECu;
label_69f1ec:
    // 0x69f1ec: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x69f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x69f1f0: 0x8d660004  lw          $a2, 0x4($t3)
    ctx->pc = 0x69f1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x69f1f4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69f1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69f1f8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x69f1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69f1fc: 0xc1a7b78  jal         func_69EDE0
    ctx->pc = 0x69F1FCu;
    SET_GPR_U32(ctx, 31, 0x69F204u);
    ctx->pc = 0x69F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F1FCu;
    // 0x69f200: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69EDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69EDE0u, 0x69F1FCu, 0x69F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F204u;
label_69f204:
    // 0x69f204: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x69F204u;
    {
        const bool branch_taken_0x69f204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F204u;
        // 0x69f208: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f204) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F20Cu;
label_69f20c:
    // 0x69f20c: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x69f20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x69f210: 0x8d63000c  lw          $v1, 0xC($t3)
    ctx->pc = 0x69f210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x69f214: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x69f214u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69f218: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x69f218u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x69f21c: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x69f21cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x69f220: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x69f220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x69f224: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x69f224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69f228: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x69f228u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x69f22c: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x69f22cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69f230: 0xc1a7b9c  jal         func_69EE70
    ctx->pc = 0x69F230u;
    SET_GPR_U32(ctx, 31, 0x69F238u);
    ctx->pc = 0x69F234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F230u;
    // 0x69f234: 0x8d640000  lw          $a0, 0x0($t3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69EE70u, 0x69F230u, 0x69F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F238u;
label_69f238:
    // 0x69f238: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x69F238u;
    {
        const bool branch_taken_0x69f238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F238u;
        // 0x69f23c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f238) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F240u;
label_69f240:
    // 0x69f240: 0x8d67000c  lw          $a3, 0xC($t3)
    ctx->pc = 0x69f240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x69f244: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x69f244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x69f248: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x69f248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x69f24c: 0xc1a7bee  jal         func_69EFB8
    ctx->pc = 0x69F24Cu;
    SET_GPR_U32(ctx, 31, 0x69F254u);
    ctx->pc = 0x69F250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F24Cu;
    // 0x69f250: 0x8d660008  lw          $a2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69EFB8u, 0x69F24Cu, 0x69F254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F254u;
label_69f254:
    // 0x69f254: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x69F254u;
    {
        const bool branch_taken_0x69f254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F254u;
        // 0x69f258: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f254) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F25Cu;
label_69f25c:
    // 0x69f25c: 0xc1a7bf6  jal         func_69EFD8
    ctx->pc = 0x69F25Cu;
    SET_GPR_U32(ctx, 31, 0x69F264u);
    ctx->pc = 0x69EFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69EFD8u, 0x69F25Cu, 0x69F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F264u;
label_69f264:
    // 0x69f264: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x69F264u;
    {
        const bool branch_taken_0x69f264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F264u;
        // 0x69f268: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f264) {
            ctx->pc = 0x69F2B0u;
            goto label_69f2b0;
        }
    }
    ctx->pc = 0x69F26Cu;
label_69f26c:
    // 0x69f26c: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x69f26cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x69f270: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x69f270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x69f274: 0x8d630004  lw          $v1, 0x4($t3)
    ctx->pc = 0x69f274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x69f278: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69f278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69f27c: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x69f27cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x69f280: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x69f280u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x69f284: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x69f284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x69f288: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x69f288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69f28c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x69f28cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x69f290: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x69f290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69f294: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x69f294u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x69f298: 0xc1a7c14  jal         func_69F050
    ctx->pc = 0x69F298u;
    SET_GPR_U32(ctx, 31, 0x69F2A0u);
    ctx->pc = 0x69F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F298u;
    // 0x69f29c: 0x8d480008  lw          $t0, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F050u, 0x69F298u, 0x69F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F2A0u;
label_69f2a0:
    // 0x69f2a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69F2A0u;
    {
        const bool branch_taken_0x69f2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F2A0u;
        // 0x69f2a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f2a0) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F2A8u;
label_69f2a8:
    // 0x69f2a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69F2A8u;
    {
        const bool branch_taken_0x69f2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F2A8u;
        // 0x69f2ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f2a8) {
            ctx->pc = 0x69F2B4u;
            goto label_69f2b4;
        }
    }
    ctx->pc = 0x69F2B0u;
label_69f2b0:
    // 0x69f2b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69f2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69f2b4:
    // 0x69f2b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69f2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f2b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x69F2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F2BCu;
        // 0x69f2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F2C4u;
    // 0x69f2c4: 0x0  nop
    ctx->pc = 0x69f2c4u;
    // NOP
}
