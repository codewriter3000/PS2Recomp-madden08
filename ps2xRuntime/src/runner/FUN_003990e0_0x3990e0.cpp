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

// Function: FUN_003990e0
// Address: 0x3990e0 - 0x399138
void FUN_003990e0_0x3990e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003990e0_0x3990e0");
#endif

    switch (ctx->pc) {
        case 0x3990e0u: goto label_3990e0;
        case 0x3990e4u: goto label_3990e4;
        case 0x3990e8u: goto label_3990e8;
        case 0x3990ecu: goto label_3990ec;
        case 0x3990f0u: goto label_3990f0;
        case 0x3990f4u: goto label_3990f4;
        case 0x3990f8u: goto label_3990f8;
        case 0x3990fcu: goto label_3990fc;
        case 0x399100u: goto label_399100;
        case 0x399104u: goto label_399104;
        case 0x399108u: goto label_399108;
        case 0x39910cu: goto label_39910c;
        case 0x399110u: goto label_399110;
        case 0x399114u: goto label_399114;
        case 0x399118u: goto label_399118;
        case 0x39911cu: goto label_39911c;
        case 0x399120u: goto label_399120;
        case 0x399124u: goto label_399124;
        case 0x399128u: goto label_399128;
        case 0x39912cu: goto label_39912c;
        case 0x399130u: goto label_399130;
        case 0x399134u: goto label_399134;
        default: break;
    }

    ctx->pc = 0x3990e0u;

label_3990e0:
    // 0x3990e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3990e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3990e4:
    // 0x3990e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3990e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3990e8:
    // 0x3990e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3990ec:
    if (ctx->pc == 0x3990ECu) {
        ctx->pc = 0x3990ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990E8u;
        // 0x3990ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990F0u;
        goto label_3990f0;
    }
    ctx->pc = 0x3990E8u;
    {
        const bool branch_taken_0x3990e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3990ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990E8u;
        // 0x3990ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3990e8) {
            ctx->pc = 0x399124u;
            goto label_399124;
        }
    }
    ctx->pc = 0x3990F0u;
label_3990f0:
    // 0x3990f0: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x3990f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_3990f4:
    // 0x3990f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3990f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3990f8:
    // 0x3990f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3990f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3990fc:
    // 0x3990fc: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x3990fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_399100:
    // 0x399100: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x399100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_399104:
    // 0x399104: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x399104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_399108:
    // 0x399108: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x399108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39910c:
    // 0x39910c: 0x40f809  jalr        $v0
label_399110:
    if (ctx->pc == 0x399110u) {
        ctx->pc = 0x399110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39910Cu;
        // 0x399110: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399114u;
        goto label_399114;
    }
    ctx->pc = 0x39910Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x399114u);
        ctx->pc = 0x399110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39910Cu;
        // 0x399110: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39910Cu, 0x399114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399114u;
label_399114:
    // 0x399114: 0xc0e9506  jal         func_3A5418
label_399118:
    if (ctx->pc == 0x399118u) {
        ctx->pc = 0x399118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399114u;
        // 0x399118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39911Cu;
        goto label_39911c;
    }
    ctx->pc = 0x399114u;
    SET_GPR_U32(ctx, 31, 0x39911Cu);
    ctx->pc = 0x399118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399114u;
    // 0x399118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399114u, 0x39911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39911Cu;
label_39911c:
    // 0x39911c: 0x10000004  b           . + 4 + (0x4 << 2)
label_399120:
    if (ctx->pc == 0x399120u) {
        ctx->pc = 0x399120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39911Cu;
        // 0x399120: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399124u;
        goto label_399124;
    }
    ctx->pc = 0x39911Cu;
    {
        const bool branch_taken_0x39911c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39911Cu;
        // 0x399120: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39911c) {
            ctx->pc = 0x399130u;
            goto label_399130;
        }
    }
    ctx->pc = 0x399124u;
label_399124:
    // 0x399124: 0xc0e94f0  jal         func_3A53C0
label_399128:
    if (ctx->pc == 0x399128u) {
        ctx->pc = 0x39912Cu;
        goto label_39912c;
    }
    ctx->pc = 0x399124u;
    SET_GPR_U32(ctx, 31, 0x39912Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399124u, 0x39912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39912Cu;
label_39912c:
    // 0x39912c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39912cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399130:
    // 0x399130: 0x3e00008  jr          $ra
label_399134:
    if (ctx->pc == 0x399134u) {
        ctx->pc = 0x399134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399130u;
        // 0x399134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399138u;
        goto label_fallthrough_0x399130;
    }
    ctx->pc = 0x399130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399130u;
        // 0x399134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x399130:
    ctx->pc = 0x399138u;
}
