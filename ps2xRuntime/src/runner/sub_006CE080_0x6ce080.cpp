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

// Function: sub_006CE080
// Address: 0x6ce080 - 0x6ce240
void sub_006CE080_0x6ce080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CE080_0x6ce080");
#endif

    switch (ctx->pc) {
        case 0x6ce0ccu: goto label_6ce0cc;
        case 0x6ce0dcu: goto label_6ce0dc;
        case 0x6ce0f4u: goto label_6ce0f4;
        case 0x6ce104u: goto label_6ce104;
        case 0x6ce114u: goto label_6ce114;
        case 0x6ce128u: goto label_6ce128;
        case 0x6ce140u: goto label_6ce140;
        case 0x6ce168u: goto label_6ce168;
        case 0x6ce190u: goto label_6ce190;
        case 0x6ce1b8u: goto label_6ce1b8;
        case 0x6ce1d4u: goto label_6ce1d4;
        case 0x6ce1f4u: goto label_6ce1f4;
        case 0x6ce218u: goto label_6ce218;
        default: break;
    }

    ctx->pc = 0x6ce080u;

    // 0x6ce080: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6ce080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6ce084: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ce084u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ce088: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ce088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ce08c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ce08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ce090: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6ce090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ce094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ce094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ce098: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6ce098u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce09c: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x6ce09cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6ce0a0: 0x1060005f  beqz        $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x6CE0A0u;
    {
        const bool branch_taken_0x6ce0a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE0A0u;
        // 0x6ce0a4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce0a0) {
            ctx->pc = 0x6CE220u;
            goto label_6ce220;
        }
    }
    ctx->pc = 0x6CE0A8u;
    // 0x6ce0a8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ce0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ce0ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6ce0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6ce0b0: 0x24428900  addiu       $v0, $v0, -0x7700
    ctx->pc = 0x6ce0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936832));
    // 0x6ce0b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ce0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ce0b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ce0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ce0bc: 0x800008  jr          $a0
    ctx->pc = 0x6CE0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CE0C4u: goto label_6ce0c4;
            case 0x6CE0D4u: goto label_6ce0d4;
            case 0x6CE0E4u: goto label_6ce0e4;
            case 0x6CE0FCu: goto label_6ce0fc;
            case 0x6CE10Cu: goto label_6ce10c;
            case 0x6CE11Cu: goto label_6ce11c;
            case 0x6CE130u: goto label_6ce130;
            case 0x6CE148u: goto label_6ce148;
            case 0x6CE170u: goto label_6ce170;
            case 0x6CE198u: goto label_6ce198;
            case 0x6CE1C0u: goto label_6ce1c0;
            case 0x6CE1DCu: goto label_6ce1dc;
            case 0x6CE1FCu: goto label_6ce1fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE0BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CE0C4u;
label_6ce0c4:
    // 0x6ce0c4: 0xc1b3722  jal         func_6CDC88
    ctx->pc = 0x6CE0C4u;
    SET_GPR_U32(ctx, 31, 0x6CE0CCu);
    ctx->pc = 0x6CDC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDC88u, 0x6CE0C4u, 0x6CE0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE0CCu;
label_6ce0cc:
    // 0x6ce0cc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6CE0CCu;
    {
        const bool branch_taken_0x6ce0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE0CCu;
        // 0x6ce0d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce0cc) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE0D4u;
label_6ce0d4:
    // 0x6ce0d4: 0xc1b3732  jal         func_6CDCC8
    ctx->pc = 0x6CE0D4u;
    SET_GPR_U32(ctx, 31, 0x6CE0DCu);
    ctx->pc = 0x6CDCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDCC8u, 0x6CE0D4u, 0x6CE0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE0DCu;
label_6ce0dc:
    // 0x6ce0dc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x6CE0DCu;
    {
        const bool branch_taken_0x6ce0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE0DCu;
        // 0x6ce0e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce0dc) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE0E4u;
label_6ce0e4:
    // 0x6ce0e4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6ce0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce0e8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6ce0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce0ec: 0xc1b6e98  jal         func_6DBA60
    ctx->pc = 0x6CE0ECu;
    SET_GPR_U32(ctx, 31, 0x6CE0F4u);
    ctx->pc = 0x6CE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE0ECu;
    // 0x6ce0f0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA60u, 0x6CE0ECu, 0x6CE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE0F4u;
label_6ce0f4:
    // 0x6ce0f4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6CE0F4u;
    {
        const bool branch_taken_0x6ce0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE0F4u;
        // 0x6ce0f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce0f4) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE0FCu;
label_6ce0fc:
    // 0x6ce0fc: 0xc1b373e  jal         func_6CDCF8
    ctx->pc = 0x6CE0FCu;
    SET_GPR_U32(ctx, 31, 0x6CE104u);
    ctx->pc = 0x6CDCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDCF8u, 0x6CE0FCu, 0x6CE104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE104u;
label_6ce104:
    // 0x6ce104: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6CE104u;
    {
        const bool branch_taken_0x6ce104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE104u;
        // 0x6ce108: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce104) {
            ctx->pc = 0x6CE228u;
            goto label_6ce228;
        }
    }
    ctx->pc = 0x6CE10Cu;
label_6ce10c:
    // 0x6ce10c: 0xc1b375c  jal         func_6CDD70
    ctx->pc = 0x6CE10Cu;
    SET_GPR_U32(ctx, 31, 0x6CE114u);
    ctx->pc = 0x6CE110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE10Cu;
    // 0x6ce110: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDD70u, 0x6CE10Cu, 0x6CE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE114u;
label_6ce114:
    // 0x6ce114: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6CE114u;
    {
        const bool branch_taken_0x6ce114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE114u;
        // 0x6ce118: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce114) {
            ctx->pc = 0x6CE228u;
            goto label_6ce228;
        }
    }
    ctx->pc = 0x6CE11Cu;
label_6ce11c:
    // 0x6ce11c: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x6ce11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6ce120: 0xc1b377a  jal         func_6CDDE8
    ctx->pc = 0x6CE120u;
    SET_GPR_U32(ctx, 31, 0x6CE128u);
    ctx->pc = 0x6CE124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE120u;
    // 0x6ce124: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDDE8u, 0x6CE120u, 0x6CE128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE128u;
label_6ce128:
    // 0x6ce128: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6CE128u;
    {
        const bool branch_taken_0x6ce128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE128u;
        // 0x6ce12c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce128) {
            ctx->pc = 0x6CE228u;
            goto label_6ce228;
        }
    }
    ctx->pc = 0x6CE130u;
label_6ce130:
    // 0x6ce130: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x6ce130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6ce134: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6ce134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce138: 0xc1b378a  jal         func_6CDE28
    ctx->pc = 0x6CE138u;
    SET_GPR_U32(ctx, 31, 0x6CE140u);
    ctx->pc = 0x6CE13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE138u;
    // 0x6ce13c: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDE28u, 0x6CE138u, 0x6CE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE140u;
label_6ce140:
    // 0x6ce140: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6CE140u;
    {
        const bool branch_taken_0x6ce140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE140u;
        // 0x6ce144: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce140) {
            ctx->pc = 0x6CE228u;
            goto label_6ce228;
        }
    }
    ctx->pc = 0x6CE148u;
label_6ce148:
    // 0x6ce148: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x6ce148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x6ce14c: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x6ce14cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6ce150: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6ce150u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce154: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6ce154u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ce158: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6ce158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce15c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6ce15cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6ce160: 0xc1b379c  jal         func_6CDE70
    ctx->pc = 0x6CE160u;
    SET_GPR_U32(ctx, 31, 0x6CE168u);
    ctx->pc = 0x6CE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE160u;
    // 0x6ce164: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDE70u, 0x6CE160u, 0x6CE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE168u;
label_6ce168:
    // 0x6ce168: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6CE168u;
    {
        const bool branch_taken_0x6ce168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE168u;
        // 0x6ce16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce168) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE170u;
label_6ce170:
    // 0x6ce170: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x6ce170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x6ce174: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x6ce174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6ce178: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6ce178u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce17c: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6ce17cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ce180: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6ce180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce184: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6ce184u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6ce188: 0xc1b37b6  jal         func_6CDED8
    ctx->pc = 0x6CE188u;
    SET_GPR_U32(ctx, 31, 0x6CE190u);
    ctx->pc = 0x6CE18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE188u;
    // 0x6ce18c: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDED8u, 0x6CE188u, 0x6CE190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE190u;
label_6ce190:
    // 0x6ce190: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6CE190u;
    {
        const bool branch_taken_0x6ce190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE190u;
        // 0x6ce194: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce190) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE198u;
label_6ce198:
    // 0x6ce198: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x6ce198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x6ce19c: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x6ce19cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6ce1a0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6ce1a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce1a4: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6ce1a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ce1a8: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6ce1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce1ac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6ce1acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6ce1b0: 0xc1b37d0  jal         func_6CDF40
    ctx->pc = 0x6CE1B0u;
    SET_GPR_U32(ctx, 31, 0x6CE1B8u);
    ctx->pc = 0x6CE1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE1B0u;
    // 0x6ce1b4: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDF40u, 0x6CE1B0u, 0x6CE1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE1B8u;
label_6ce1b8:
    // 0x6ce1b8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6CE1B8u;
    {
        const bool branch_taken_0x6ce1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE1B8u;
        // 0x6ce1bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce1b8) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE1C0u;
label_6ce1c0:
    // 0x6ce1c0: 0x8d27000c  lw          $a3, 0xC($t1)
    ctx->pc = 0x6ce1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x6ce1c4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6ce1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce1c8: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x6ce1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6ce1cc: 0xc1b37ea  jal         func_6CDFA8
    ctx->pc = 0x6CE1CCu;
    SET_GPR_U32(ctx, 31, 0x6CE1D4u);
    ctx->pc = 0x6CE1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE1CCu;
    // 0x6ce1d0: 0x8d260008  lw          $a2, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDFA8u, 0x6CE1CCu, 0x6CE1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE1D4u;
label_6ce1d4:
    // 0x6ce1d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6CE1D4u;
    {
        const bool branch_taken_0x6ce1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE1D4u;
        // 0x6ce1d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce1d4) {
            ctx->pc = 0x6CE228u;
            goto label_6ce228;
        }
    }
    ctx->pc = 0x6CE1DCu;
label_6ce1dc:
    // 0x6ce1dc: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6ce1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6ce1e0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6ce1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce1e4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6ce1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce1e8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6ce1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ce1ec: 0xc1b3806  jal         func_6CE018
    ctx->pc = 0x6CE1ECu;
    SET_GPR_U32(ctx, 31, 0x6CE1F4u);
    ctx->pc = 0x6CE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE1ECu;
    // 0x6ce1f0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE018u, 0x6CE1ECu, 0x6CE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE1F4u;
label_6ce1f4:
    // 0x6ce1f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6CE1F4u;
    {
        const bool branch_taken_0x6ce1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE1F4u;
        // 0x6ce1f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce1f4) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE1FCu;
label_6ce1fc:
    // 0x6ce1fc: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x6ce1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6ce200: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x6ce200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6ce204: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6ce204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce208: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6ce208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ce20c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6ce20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6ce210: 0xc1b3812  jal         func_6CE048
    ctx->pc = 0x6CE210u;
    SET_GPR_U32(ctx, 31, 0x6CE218u);
    ctx->pc = 0x6CE214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE210u;
    // 0x6ce214: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE048u, 0x6CE210u, 0x6CE218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE218u;
label_6ce218:
    // 0x6ce218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CE218u;
    {
        const bool branch_taken_0x6ce218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE218u;
        // 0x6ce21c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce218) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE220u;
label_6ce220:
    // 0x6ce220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CE220u;
    {
        const bool branch_taken_0x6ce220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE220u;
        // 0x6ce224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce220) {
            ctx->pc = 0x6CE22Cu;
            goto label_6ce22c;
        }
    }
    ctx->pc = 0x6CE228u;
label_6ce228:
    // 0x6ce228: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ce228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ce22c:
    // 0x6ce22c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ce22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ce230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce234: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE234u;
        // 0x6ce238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE23Cu;
    // 0x6ce23c: 0x0  nop
    ctx->pc = 0x6ce23cu;
    // NOP
}
