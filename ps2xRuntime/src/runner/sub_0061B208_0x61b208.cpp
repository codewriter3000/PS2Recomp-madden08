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

// Function: sub_0061B208
// Address: 0x61b208 - 0x61b350
void sub_0061B208_0x61b208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061B208_0x61b208");
#endif

    switch (ctx->pc) {
        case 0x61b22cu: goto label_61b22c;
        case 0x61b25cu: goto label_61b25c;
        case 0x61b270u: goto label_61b270;
        case 0x61b298u: goto label_61b298;
        case 0x61b2b0u: goto label_61b2b0;
        case 0x61b2b8u: goto label_61b2b8;
        case 0x61b2f4u: goto label_61b2f4;
        case 0x61b308u: goto label_61b308;
        case 0x61b330u: goto label_61b330;
        case 0x61b33cu: goto label_61b33c;
        default: break;
    }

    ctx->pc = 0x61b208u;

    // 0x61b208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61b208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61b20c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x61b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x61b210: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x61b210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x61b214: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61b218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61b218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61b21c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61B21Cu;
    {
        const bool branch_taken_0x61b21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B21Cu;
        // 0x61b220: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b21c) {
            ctx->pc = 0x61B234u;
            goto label_61b234;
        }
    }
    ctx->pc = 0x61B224u;
    // 0x61b224: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x61B224u;
    SET_GPR_U32(ctx, 31, 0x61B22Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x61B224u, 0x61B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B22Cu;
label_61b22c:
    // 0x61b22c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61B22Cu;
    {
        const bool branch_taken_0x61b22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B22Cu;
        // 0x61b230: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b22c) {
            ctx->pc = 0x61B23Cu;
            goto label_61b23c;
        }
    }
    ctx->pc = 0x61B234u;
label_61b234:
    // 0x61b234: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x61b234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b238: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x61b238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_61b23c:
    // 0x61b23c: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x61B23Cu;
    {
        const bool branch_taken_0x61b23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61b23c) {
            ctx->pc = 0x61B240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B23Cu;
            // 0x61b240: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B244u;
    // 0x61b244: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x61b244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x61b248: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x61b248u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x61b24c: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x61B24Cu;
    {
        const bool branch_taken_0x61b24c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x61b24c) {
            ctx->pc = 0x61B250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B24Cu;
            // 0x61b250: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B254u;
    // 0x61b254: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x61B254u;
    SET_GPR_U32(ctx, 31, 0x61B25Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x61B254u, 0x61B25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B25Cu;
label_61b25c:
    // 0x61b25c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x61b25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61b260: 0x50430037  beql        $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x61B260u;
    {
        const bool branch_taken_0x61b260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x61b260) {
            ctx->pc = 0x61B264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B260u;
            // 0x61b264: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B268u;
    // 0x61b268: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x61B268u;
    SET_GPR_U32(ctx, 31, 0x61B270u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x61B268u, 0x61B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B270u;
label_61b270:
    // 0x61b270: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61b270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b274: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x61b274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61b278: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61B278u;
    {
        const bool branch_taken_0x61b278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B278u;
        // 0x61b27c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b278) {
            ctx->pc = 0x61B290u;
            goto label_61b290;
        }
    }
    ctx->pc = 0x61B280u;
    // 0x61b280: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x61B280u;
    {
        const bool branch_taken_0x61b280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61b280) {
            ctx->pc = 0x61B2ECu;
            goto label_61b2ec;
        }
    }
    ctx->pc = 0x61B288u;
    // 0x61b288: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x61B288u;
    {
        const bool branch_taken_0x61b288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B288u;
        // 0x61b28c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b288) {
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B290u;
label_61b290:
    // 0x61b290: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x61B290u;
    SET_GPR_U32(ctx, 31, 0x61B298u);
    ctx->pc = 0x61B294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B290u;
    // 0x61b294: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x61B290u, 0x61B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B298u;
label_61b298:
    // 0x61b298: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x61b298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x61b29c: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x61B29Cu;
    {
        const bool branch_taken_0x61b29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b29c) {
            ctx->pc = 0x61B2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B29Cu;
            // 0x61b2a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B2A4u;
    // 0x61b2a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61b2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b2a8: 0xc178416  jal         func_5E1058
    ctx->pc = 0x61B2A8u;
    SET_GPR_U32(ctx, 31, 0x61B2B0u);
    ctx->pc = 0x61B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B2A8u;
    // 0x61b2ac: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x61B2A8u, 0x61B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B2B0u;
label_61b2b0:
    // 0x61b2b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61B2B0u;
    SET_GPR_U32(ctx, 31, 0x61B2B8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61B2B0u, 0x61B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B2B8u;
label_61b2b8:
    // 0x61b2b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x61B2B8u;
    {
        const bool branch_taken_0x61b2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B2B8u;
        // 0x61b2bc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b2b8) {
            ctx->pc = 0x61B2CCu;
            goto label_61b2cc;
        }
    }
    ctx->pc = 0x61B2C0u;
    // 0x61b2c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x61b2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61b2c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61B2C4u;
    {
        const bool branch_taken_0x61b2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B2C4u;
        // 0x61b2c8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b2c4) {
            ctx->pc = 0x61B2D0u;
            goto label_61b2d0;
        }
    }
    ctx->pc = 0x61B2CCu;
label_61b2cc:
    // 0x61b2cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x61b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_61b2d0:
    // 0x61b2d0: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x61b2d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x61b2d4: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x61B2D4u;
    {
        const bool branch_taken_0x61b2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61b2d4) {
            ctx->pc = 0x61B2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B2D4u;
            // 0x61b2d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B2DCu;
    // 0x61b2dc: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x61b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x61b2e0: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x61b2e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x61b2e4: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x61B2E4u;
    {
        const bool branch_taken_0x61b2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b2e4) {
            ctx->pc = 0x61B2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B2E4u;
            // 0x61b2e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B2ECu;
label_61b2ec:
    // 0x61b2ec: 0xc187750  jal         func_61DD40
    ctx->pc = 0x61B2ECu;
    SET_GPR_U32(ctx, 31, 0x61B2F4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x61B2ECu, 0x61B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B2F4u;
label_61b2f4:
    // 0x61b2f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x61b2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61b2f8: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x61B2F8u;
    {
        const bool branch_taken_0x61b2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x61b2f8) {
            ctx->pc = 0x61B2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B2F8u;
            // 0x61b2fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B340u;
            goto label_61b340;
        }
    }
    ctx->pc = 0x61B300u;
    // 0x61b300: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x61B300u;
    SET_GPR_U32(ctx, 31, 0x61B308u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x61B300u, 0x61B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B308u;
label_61b308:
    // 0x61b308: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x61b308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61b30c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x61B30Cu;
    {
        const bool branch_taken_0x61b30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B30Cu;
        // 0x61b310: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b30c) {
            ctx->pc = 0x61B33Cu;
            goto label_61b33c;
        }
    }
    ctx->pc = 0x61B314u;
    // 0x61b314: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x61b314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x61b318: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x61b318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x61b31c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x61b31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x61b320: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x61b320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x61b324: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x61b324u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x61b328: 0xc187908  jal         func_61E420
    ctx->pc = 0x61B328u;
    SET_GPR_U32(ctx, 31, 0x61B330u);
    ctx->pc = 0x61B32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B328u;
    // 0x61b32c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x61B328u, 0x61B330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B330u;
label_61b330:
    // 0x61b330: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x61b330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x61b334: 0xc1d400e  jal         func_750038
    ctx->pc = 0x61B334u;
    SET_GPR_U32(ctx, 31, 0x61B33Cu);
    ctx->pc = 0x61B338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B334u;
    // 0x61b338: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x61B334u, 0x61B33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B33Cu;
label_61b33c:
    // 0x61b33c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61b33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_61b340:
    // 0x61b340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61b340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61b344: 0x3e00008  jr          $ra
    ctx->pc = 0x61B344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B344u;
        // 0x61b348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B34Cu;
    // 0x61b34c: 0x0  nop
    ctx->pc = 0x61b34cu;
    // NOP
}
