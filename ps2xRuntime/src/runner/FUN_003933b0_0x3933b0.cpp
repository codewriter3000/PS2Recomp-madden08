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

// Function: FUN_003933b0
// Address: 0x3933b0 - 0x393420
void FUN_003933b0_0x3933b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003933b0_0x3933b0");
#endif

    switch (ctx->pc) {
        case 0x3933b0u: goto label_3933b0;
        case 0x3933b4u: goto label_3933b4;
        case 0x3933b8u: goto label_3933b8;
        case 0x3933bcu: goto label_3933bc;
        case 0x3933c0u: goto label_3933c0;
        case 0x3933c4u: goto label_3933c4;
        case 0x3933c8u: goto label_3933c8;
        case 0x3933ccu: goto label_3933cc;
        case 0x3933d0u: goto label_3933d0;
        case 0x3933d4u: goto label_3933d4;
        case 0x3933d8u: goto label_3933d8;
        case 0x3933dcu: goto label_3933dc;
        case 0x3933e0u: goto label_3933e0;
        case 0x3933e4u: goto label_3933e4;
        case 0x3933e8u: goto label_3933e8;
        case 0x3933ecu: goto label_3933ec;
        case 0x3933f0u: goto label_3933f0;
        case 0x3933f4u: goto label_3933f4;
        case 0x3933f8u: goto label_3933f8;
        case 0x3933fcu: goto label_3933fc;
        case 0x393400u: goto label_393400;
        case 0x393404u: goto label_393404;
        case 0x393408u: goto label_393408;
        case 0x39340cu: goto label_39340c;
        case 0x393410u: goto label_393410;
        case 0x393414u: goto label_393414;
        case 0x393418u: goto label_393418;
        case 0x39341cu: goto label_39341c;
        default: break;
    }

    ctx->pc = 0x3933b0u;

label_3933b0:
    // 0x3933b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3933b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3933b4:
    // 0x3933b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3933b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3933b8:
    // 0x3933b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3933b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3933bc:
    // 0x3933bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3933bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3933c0:
    // 0x3933c0: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x3933c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3933c4:
    // 0x3933c4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3933c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3933c8:
    // 0x3933c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3933cc:
    if (ctx->pc == 0x3933CCu) {
        ctx->pc = 0x3933CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933C8u;
        // 0x3933cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3933D0u;
        goto label_3933d0;
    }
    ctx->pc = 0x3933C8u;
    {
        const bool branch_taken_0x3933c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3933CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933C8u;
        // 0x3933cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3933c8) {
            ctx->pc = 0x39340Cu;
            goto label_39340c;
        }
    }
    ctx->pc = 0x3933D0u;
label_3933d0:
    // 0x3933d0: 0xc0e4d72  jal         func_3935C8
label_3933d4:
    if (ctx->pc == 0x3933D4u) {
        ctx->pc = 0x3933D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933D0u;
        // 0x3933d4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3933D8u;
        goto label_3933d8;
    }
    ctx->pc = 0x3933D0u;
    SET_GPR_U32(ctx, 31, 0x3933D8u);
    ctx->pc = 0x3933D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3933D0u;
    // 0x3933d4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3935C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3935C8u, 0x3933D0u, 0x3933D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3933D8u;
label_3933d8:
    // 0x3933d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3933d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3933dc:
    // 0x3933dc: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
label_3933e0:
    if (ctx->pc == 0x3933E0u) {
        ctx->pc = 0x3933E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933DCu;
        // 0x3933e0: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3933E4u;
        goto label_3933e4;
    }
    ctx->pc = 0x3933DCu;
    {
        const bool branch_taken_0x3933dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3933E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933DCu;
        // 0x3933e0: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3933dc) {
            ctx->pc = 0x3933F0u;
            goto label_3933f0;
        }
    }
    ctx->pc = 0x3933E4u;
label_3933e4:
    // 0x3933e4: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x3933e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3933e8:
    // 0x3933e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3933ec:
    if (ctx->pc == 0x3933ECu) {
        ctx->pc = 0x3933ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933E8u;
        // 0x3933ec: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3933F0u;
        goto label_3933f0;
    }
    ctx->pc = 0x3933E8u;
    {
        const bool branch_taken_0x3933e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3933ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933E8u;
        // 0x3933ec: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3933e8) {
            ctx->pc = 0x3933F4u;
            goto label_3933f4;
        }
    }
    ctx->pc = 0x3933F0u;
label_3933f0:
    // 0x3933f0: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x3933f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3933f4:
    // 0x3933f4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3933f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3933f8:
    // 0x3933f8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3933f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3933fc:
    // 0x3933fc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3933fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_393400:
    // 0x393400: 0x40f809  jalr        $v0
label_393404:
    if (ctx->pc == 0x393404u) {
        ctx->pc = 0x393404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393400u;
        // 0x393404: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393408u;
        goto label_393408;
    }
    ctx->pc = 0x393400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393408u);
        ctx->pc = 0x393404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393400u;
        // 0x393404: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393400u, 0x393408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393408u;
label_393408:
    // 0x393408: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x393408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39340c:
    // 0x39340c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39340cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_393410:
    // 0x393410: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x393410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393414:
    // 0x393414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393418:
    // 0x393418: 0x3e00008  jr          $ra
label_39341c:
    if (ctx->pc == 0x39341Cu) {
        ctx->pc = 0x39341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393418u;
        // 0x39341c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393420u;
        goto label_fallthrough_0x393418;
    }
    ctx->pc = 0x393418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393418u;
        // 0x39341c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393418:
    ctx->pc = 0x393420u;
}
