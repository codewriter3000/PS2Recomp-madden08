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

// Function: FUN_0039b060
// Address: 0x39b060 - 0x39b0bc
void FUN_0039b060_0x39b060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b060_0x39b060");
#endif

    switch (ctx->pc) {
        case 0x39b060u: goto label_39b060;
        case 0x39b064u: goto label_39b064;
        case 0x39b068u: goto label_39b068;
        case 0x39b06cu: goto label_39b06c;
        case 0x39b070u: goto label_39b070;
        case 0x39b074u: goto label_39b074;
        case 0x39b078u: goto label_39b078;
        case 0x39b07cu: goto label_39b07c;
        case 0x39b080u: goto label_39b080;
        case 0x39b084u: goto label_39b084;
        case 0x39b088u: goto label_39b088;
        case 0x39b08cu: goto label_39b08c;
        case 0x39b090u: goto label_39b090;
        case 0x39b094u: goto label_39b094;
        case 0x39b098u: goto label_39b098;
        case 0x39b09cu: goto label_39b09c;
        case 0x39b0a0u: goto label_39b0a0;
        case 0x39b0a4u: goto label_39b0a4;
        case 0x39b0a8u: goto label_39b0a8;
        case 0x39b0acu: goto label_39b0ac;
        case 0x39b0b0u: goto label_39b0b0;
        case 0x39b0b4u: goto label_39b0b4;
        case 0x39b0b8u: goto label_39b0b8;
        default: break;
    }

    ctx->pc = 0x39b060u;

label_39b060:
    // 0x39b060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b064:
    // 0x39b064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b068:
    // 0x39b068: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39b06c:
    if (ctx->pc == 0x39B06Cu) {
        ctx->pc = 0x39B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B068u;
        // 0x39b06c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B070u;
        goto label_39b070;
    }
    ctx->pc = 0x39B068u;
    {
        const bool branch_taken_0x39b068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B068u;
        // 0x39b06c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b068) {
            ctx->pc = 0x39B0A8u;
            goto label_39b0a8;
        }
    }
    ctx->pc = 0x39B070u;
label_39b070:
    // 0x39b070: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b074:
    // 0x39b074: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b078:
    // 0x39b078: 0x8c660044  lw          $a2, 0x44($v1)
    ctx->pc = 0x39b078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_39b07c:
    // 0x39b07c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39b07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39b080:
    // 0x39b080: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x39b080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_39b084:
    // 0x39b084: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x39b084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_39b088:
    // 0x39b088: 0x40f809  jalr        $v0
label_39b08c:
    if (ctx->pc == 0x39B08Cu) {
        ctx->pc = 0x39B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B088u;
        // 0x39b08c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B090u;
        goto label_39b090;
    }
    ctx->pc = 0x39B088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39B090u);
        ctx->pc = 0x39B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B088u;
        // 0x39b08c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B088u, 0x39B090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B090u;
label_39b090:
    // 0x39b090: 0xc0e9520  jal         func_3A5480
label_39b094:
    if (ctx->pc == 0x39B094u) {
        ctx->pc = 0x39B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B090u;
        // 0x39b094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B098u;
        goto label_39b098;
    }
    ctx->pc = 0x39B090u;
    SET_GPR_U32(ctx, 31, 0x39B098u);
    ctx->pc = 0x39B094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B090u;
    // 0x39b094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B090u, 0x39B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B098u;
label_39b098:
    // 0x39b098: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b098u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b09c:
    // 0x39b09c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39b0a0:
    // 0x39b0a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b0a4:
    if (ctx->pc == 0x39B0A4u) {
        ctx->pc = 0x39B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0A0u;
        // 0x39b0a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B0A8u;
        goto label_39b0a8;
    }
    ctx->pc = 0x39B0A0u;
    {
        const bool branch_taken_0x39b0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0A0u;
        // 0x39b0a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b0a0) {
            ctx->pc = 0x39B0B0u;
            goto label_39b0b0;
        }
    }
    ctx->pc = 0x39B0A8u;
label_39b0a8:
    // 0x39b0a8: 0xc0e94f0  jal         func_3A53C0
label_39b0ac:
    if (ctx->pc == 0x39B0ACu) {
        ctx->pc = 0x39B0B0u;
        goto label_39b0b0;
    }
    ctx->pc = 0x39B0A8u;
    SET_GPR_U32(ctx, 31, 0x39B0B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B0A8u, 0x39B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B0B0u;
label_39b0b0:
    // 0x39b0b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39b0b4:
    // 0x39b0b4: 0x3e00008  jr          $ra
label_39b0b8:
    if (ctx->pc == 0x39B0B8u) {
        ctx->pc = 0x39B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0B4u;
        // 0x39b0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B0BCu;
        goto label_fallthrough_0x39b0b4;
    }
    ctx->pc = 0x39B0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0B4u;
        // 0x39b0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39b0b4:
    ctx->pc = 0x39B0BCu;
}
