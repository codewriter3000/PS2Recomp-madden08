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

// Function: FUN_0035d058
// Address: 0x35d058 - 0x35d0a8
void FUN_0035d058_0x35d058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d058_0x35d058");
#endif

    switch (ctx->pc) {
        case 0x35d058u: goto label_35d058;
        case 0x35d05cu: goto label_35d05c;
        case 0x35d060u: goto label_35d060;
        case 0x35d064u: goto label_35d064;
        case 0x35d068u: goto label_35d068;
        case 0x35d06cu: goto label_35d06c;
        case 0x35d070u: goto label_35d070;
        case 0x35d074u: goto label_35d074;
        case 0x35d078u: goto label_35d078;
        case 0x35d07cu: goto label_35d07c;
        case 0x35d080u: goto label_35d080;
        case 0x35d084u: goto label_35d084;
        case 0x35d088u: goto label_35d088;
        case 0x35d08cu: goto label_35d08c;
        case 0x35d090u: goto label_35d090;
        case 0x35d094u: goto label_35d094;
        case 0x35d098u: goto label_35d098;
        case 0x35d09cu: goto label_35d09c;
        case 0x35d0a0u: goto label_35d0a0;
        case 0x35d0a4u: goto label_35d0a4;
        default: break;
    }

    ctx->pc = 0x35d058u;

label_35d058:
    // 0x35d058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35d058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35d05c:
    // 0x35d05c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35d05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d060:
    // 0x35d060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d064:
    // 0x35d064: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35d064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35d068:
    // 0x35d068: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35d068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35d06c:
    // 0x35d06c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35d070:
    // 0x35d070: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35d070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35d074:
    // 0x35d074: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x35d074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35d078:
    // 0x35d078: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35d078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35d07c:
    // 0x35d07c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x35d07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_35d080:
    // 0x35d080: 0x40f809  jalr        $v0
label_35d084:
    if (ctx->pc == 0x35D084u) {
        ctx->pc = 0x35D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D080u;
        // 0x35d084: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D088u;
        goto label_35d088;
    }
    ctx->pc = 0x35D080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D088u);
        ctx->pc = 0x35D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D080u;
        // 0x35d084: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D080u, 0x35D088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D088u;
label_35d088:
    // 0x35d088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35d088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d08c:
    // 0x35d08c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35d08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d090:
    // 0x35d090: 0xc0fa90c  jal         func_3EA430
label_35d094:
    if (ctx->pc == 0x35D094u) {
        ctx->pc = 0x35D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D090u;
        // 0x35d094: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D098u;
        goto label_35d098;
    }
    ctx->pc = 0x35D090u;
    SET_GPR_U32(ctx, 31, 0x35D098u);
    ctx->pc = 0x35D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D090u;
    // 0x35d094: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x35D090u, 0x35D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D098u;
label_35d098:
    // 0x35d098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35d098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d09c:
    // 0x35d09c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d0a0:
    // 0x35d0a0: 0x3e00008  jr          $ra
label_35d0a4:
    if (ctx->pc == 0x35D0A4u) {
        ctx->pc = 0x35D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D0A0u;
        // 0x35d0a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D0A8u;
        goto label_fallthrough_0x35d0a0;
    }
    ctx->pc = 0x35D0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D0A0u;
        // 0x35d0a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35d0a0:
    ctx->pc = 0x35D0A8u;
}
