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

// Function: FUN_002550a8
// Address: 0x2550a8 - 0x255178
void FUN_002550a8_0x2550a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002550a8_0x2550a8");
#endif

    switch (ctx->pc) {
        case 0x255118u: goto label_255118;
        case 0x255128u: goto label_255128;
        case 0x255140u: goto label_255140;
        case 0x255160u: goto label_255160;
        default: break;
    }

    ctx->pc = 0x2550a8u;

    // 0x2550a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2550a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2550ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2550acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2550b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2550b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2550b4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2550b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2550b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2550b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2550bc: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2550BCu;
    {
        const bool branch_taken_0x2550bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2550C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550BCu;
        // 0x2550c0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2550bc) {
            ctx->pc = 0x255120u;
            goto label_255120;
        }
    }
    ctx->pc = 0x2550C4u;
    // 0x2550c4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2550c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2550c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2550C8u;
    {
        const bool branch_taken_0x2550c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2550c8) {
            ctx->pc = 0x2550E8u;
            goto label_2550e8;
        }
    }
    ctx->pc = 0x2550D0u;
    // 0x2550d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2550d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2550d4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2550d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2550d8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2550D8u;
    {
        const bool branch_taken_0x2550d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2550DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550D8u;
        // 0x2550dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2550d8) {
            ctx->pc = 0x255110u;
            goto label_255110;
        }
    }
    ctx->pc = 0x2550E0u;
    // 0x2550e0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2550E0u;
    {
        const bool branch_taken_0x2550e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2550E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550E0u;
        // 0x2550e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2550e0) {
            ctx->pc = 0x25516Cu;
            goto label_25516c;
        }
    }
    ctx->pc = 0x2550E8u;
label_2550e8:
    // 0x2550e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2550e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2550ec: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2550ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2550f0: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2550F0u;
    {
        const bool branch_taken_0x2550f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2550f0) {
            ctx->pc = 0x2550F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2550F0u;
            // 0x2550f4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255130u;
            goto label_255130;
        }
    }
    ctx->pc = 0x2550F8u;
    // 0x2550f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2550f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2550fc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2550fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x255100: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x255100u;
    {
        const bool branch_taken_0x255100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x255104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255100u;
        // 0x255104: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255100) {
            ctx->pc = 0x255148u;
            goto label_255148;
        }
    }
    ctx->pc = 0x255108u;
    // 0x255108: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x255108u;
    {
        const bool branch_taken_0x255108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255108u;
        // 0x25510c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255108) {
            ctx->pc = 0x25516Cu;
            goto label_25516c;
        }
    }
    ctx->pc = 0x255110u;
label_255110:
    // 0x255110: 0xc0953b8  jal         func_254EE0
    ctx->pc = 0x255110u;
    SET_GPR_U32(ctx, 31, 0x255118u);
    ctx->pc = 0x254EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254EE0u, 0x255110u, 0x255118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255118u;
label_255118:
    // 0x255118: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x255118u;
    {
        const bool branch_taken_0x255118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255118u;
        // 0x25511c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255118) {
            ctx->pc = 0x255168u;
            goto label_255168;
        }
    }
    ctx->pc = 0x255120u;
label_255120:
    // 0x255120: 0xc0953d4  jal         func_254F50
    ctx->pc = 0x255120u;
    SET_GPR_U32(ctx, 31, 0x255128u);
    ctx->pc = 0x254F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254F50u, 0x255120u, 0x255128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255128u;
label_255128:
    // 0x255128: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x255128u;
    {
        const bool branch_taken_0x255128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255128u;
        // 0x25512c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255128) {
            ctx->pc = 0x255168u;
            goto label_255168;
        }
    }
    ctx->pc = 0x255130u;
label_255130:
    // 0x255130: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x255130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255134: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x255134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x255138: 0xc095410  jal         func_255040
    ctx->pc = 0x255138u;
    SET_GPR_U32(ctx, 31, 0x255140u);
    ctx->pc = 0x25513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255138u;
    // 0x25513c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255040u, 0x255138u, 0x255140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255140u;
label_255140:
    // 0x255140: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x255140u;
    {
        const bool branch_taken_0x255140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255140u;
        // 0x255144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255140) {
            ctx->pc = 0x255168u;
            goto label_255168;
        }
    }
    ctx->pc = 0x255148u;
label_255148:
    // 0x255148: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x255148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25514c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25514cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x255150: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x255150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255154: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x255154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x255158: 0xc0953e2  jal         func_254F88
    ctx->pc = 0x255158u;
    SET_GPR_U32(ctx, 31, 0x255160u);
    ctx->pc = 0x25515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255158u;
    // 0x25515c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254F88u, 0x255158u, 0x255160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255160u;
label_255160:
    // 0x255160: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x255160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x255164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x255164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255168:
    // 0x255168: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x255168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25516c:
    // 0x25516c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25516cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255170: 0x3e00008  jr          $ra
    ctx->pc = 0x255170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255170u;
        // 0x255174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255178u;
}
