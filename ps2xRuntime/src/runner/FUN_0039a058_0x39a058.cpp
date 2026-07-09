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

// Function: FUN_0039a058
// Address: 0x39a058 - 0x39a0ac
void FUN_0039a058_0x39a058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a058_0x39a058");
#endif

    switch (ctx->pc) {
        case 0x39a058u: goto label_39a058;
        case 0x39a05cu: goto label_39a05c;
        case 0x39a060u: goto label_39a060;
        case 0x39a064u: goto label_39a064;
        case 0x39a068u: goto label_39a068;
        case 0x39a06cu: goto label_39a06c;
        case 0x39a070u: goto label_39a070;
        case 0x39a074u: goto label_39a074;
        case 0x39a078u: goto label_39a078;
        case 0x39a07cu: goto label_39a07c;
        case 0x39a080u: goto label_39a080;
        case 0x39a084u: goto label_39a084;
        case 0x39a088u: goto label_39a088;
        case 0x39a08cu: goto label_39a08c;
        case 0x39a090u: goto label_39a090;
        case 0x39a094u: goto label_39a094;
        case 0x39a098u: goto label_39a098;
        case 0x39a09cu: goto label_39a09c;
        case 0x39a0a0u: goto label_39a0a0;
        case 0x39a0a4u: goto label_39a0a4;
        case 0x39a0a8u: goto label_39a0a8;
        default: break;
    }

    ctx->pc = 0x39a058u;

label_39a058:
    // 0x39a058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a05c:
    // 0x39a05c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a060:
    // 0x39a060: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a064:
    if (ctx->pc == 0x39A064u) {
        ctx->pc = 0x39A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A060u;
        // 0x39a064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A068u;
        goto label_39a068;
    }
    ctx->pc = 0x39A060u;
    {
        const bool branch_taken_0x39a060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A060u;
        // 0x39a064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a060) {
            ctx->pc = 0x39A098u;
            goto label_39a098;
        }
    }
    ctx->pc = 0x39A068u;
label_39a068:
    // 0x39a068: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a06c:
    // 0x39a06c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a070:
    // 0x39a070: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a074:
    // 0x39a074: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a078:
    // 0x39a078: 0x84a40048  lh          $a0, 0x48($a1)
    ctx->pc = 0x39a078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
label_39a07c:
    // 0x39a07c: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x39a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_39a080:
    // 0x39a080: 0x40f809  jalr        $v0
label_39a084:
    if (ctx->pc == 0x39A084u) {
        ctx->pc = 0x39A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A080u;
        // 0x39a084: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A088u;
        goto label_39a088;
    }
    ctx->pc = 0x39A080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A088u);
        ctx->pc = 0x39A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A080u;
        // 0x39a084: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A080u, 0x39A088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A088u;
label_39a088:
    // 0x39a088: 0xc0e9506  jal         func_3A5418
label_39a08c:
    if (ctx->pc == 0x39A08Cu) {
        ctx->pc = 0x39A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A088u;
        // 0x39a08c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A090u;
        goto label_39a090;
    }
    ctx->pc = 0x39A088u;
    SET_GPR_U32(ctx, 31, 0x39A090u);
    ctx->pc = 0x39A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A088u;
    // 0x39a08c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A088u, 0x39A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A090u;
label_39a090:
    // 0x39a090: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a094:
    if (ctx->pc == 0x39A094u) {
        ctx->pc = 0x39A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A090u;
        // 0x39a094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A098u;
        goto label_39a098;
    }
    ctx->pc = 0x39A090u;
    {
        const bool branch_taken_0x39a090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A090u;
        // 0x39a094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a090) {
            ctx->pc = 0x39A0A4u;
            goto label_39a0a4;
        }
    }
    ctx->pc = 0x39A098u;
label_39a098:
    // 0x39a098: 0xc0e94f0  jal         func_3A53C0
label_39a09c:
    if (ctx->pc == 0x39A09Cu) {
        ctx->pc = 0x39A0A0u;
        goto label_39a0a0;
    }
    ctx->pc = 0x39A098u;
    SET_GPR_U32(ctx, 31, 0x39A0A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A098u, 0x39A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A0A0u;
label_39a0a0:
    // 0x39a0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a0a4:
    // 0x39a0a4: 0x3e00008  jr          $ra
label_39a0a8:
    if (ctx->pc == 0x39A0A8u) {
        ctx->pc = 0x39A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0A4u;
        // 0x39a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0ACu;
        goto label_fallthrough_0x39a0a4;
    }
    ctx->pc = 0x39A0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0A4u;
        // 0x39a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a0a4:
    ctx->pc = 0x39A0ACu;
}
