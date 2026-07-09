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

// Function: FUN_0039d060
// Address: 0x39d060 - 0x39d0c0
void FUN_0039d060_0x39d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d060_0x39d060");
#endif

    switch (ctx->pc) {
        case 0x39d060u: goto label_39d060;
        case 0x39d064u: goto label_39d064;
        case 0x39d068u: goto label_39d068;
        case 0x39d06cu: goto label_39d06c;
        case 0x39d070u: goto label_39d070;
        case 0x39d074u: goto label_39d074;
        case 0x39d078u: goto label_39d078;
        case 0x39d07cu: goto label_39d07c;
        case 0x39d080u: goto label_39d080;
        case 0x39d084u: goto label_39d084;
        case 0x39d088u: goto label_39d088;
        case 0x39d08cu: goto label_39d08c;
        case 0x39d090u: goto label_39d090;
        case 0x39d094u: goto label_39d094;
        case 0x39d098u: goto label_39d098;
        case 0x39d09cu: goto label_39d09c;
        case 0x39d0a0u: goto label_39d0a0;
        case 0x39d0a4u: goto label_39d0a4;
        case 0x39d0a8u: goto label_39d0a8;
        case 0x39d0acu: goto label_39d0ac;
        case 0x39d0b0u: goto label_39d0b0;
        case 0x39d0b4u: goto label_39d0b4;
        case 0x39d0b8u: goto label_39d0b8;
        case 0x39d0bcu: goto label_39d0bc;
        default: break;
    }

    ctx->pc = 0x39d060u;

label_39d060:
    // 0x39d060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d064:
    // 0x39d064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d068:
    // 0x39d068: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d06c:
    if (ctx->pc == 0x39D06Cu) {
        ctx->pc = 0x39D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D068u;
        // 0x39d06c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D070u;
        goto label_39d070;
    }
    ctx->pc = 0x39D068u;
    {
        const bool branch_taken_0x39d068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D068u;
        // 0x39d06c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d068) {
            ctx->pc = 0x39D0ACu;
            goto label_39d0ac;
        }
    }
    ctx->pc = 0x39D070u;
label_39d070:
    // 0x39d070: 0xc0e94b8  jal         func_3A52E0
label_39d074:
    if (ctx->pc == 0x39D074u) {
        ctx->pc = 0x39D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D070u;
        // 0x39d074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D078u;
        goto label_39d078;
    }
    ctx->pc = 0x39D070u;
    SET_GPR_U32(ctx, 31, 0x39D078u);
    ctx->pc = 0x39D074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D070u;
    // 0x39d074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D070u, 0x39D078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D078u;
label_39d078:
    // 0x39d078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d07c:
    // 0x39d07c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d080:
    // 0x39d080: 0xc0e1ca4  jal         func_387290
label_39d084:
    if (ctx->pc == 0x39D084u) {
        ctx->pc = 0x39D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D080u;
        // 0x39d084: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D088u;
        goto label_39d088;
    }
    ctx->pc = 0x39D080u;
    SET_GPR_U32(ctx, 31, 0x39D088u);
    ctx->pc = 0x39D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D080u;
    // 0x39d084: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D080u, 0x39D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D088u;
label_39d088:
    // 0x39d088: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d08c:
    // 0x39d08c: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x39d08cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_39d090:
    // 0x39d090: 0x8c65020c  lw          $a1, 0x20C($v1)
    ctx->pc = 0x39d090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_39d094:
    // 0x39d094: 0xa0f809  jalr        $a1
label_39d098:
    if (ctx->pc == 0x39D098u) {
        ctx->pc = 0x39D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D094u;
        // 0x39d098: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D09Cu;
        goto label_39d09c;
    }
    ctx->pc = 0x39D094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D09Cu);
        ctx->pc = 0x39D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D094u;
        // 0x39d098: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D094u, 0x39D09Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D09Cu;
label_39d09c:
    // 0x39d09c: 0xc0e9516  jal         func_3A5458
label_39d0a0:
    if (ctx->pc == 0x39D0A0u) {
        ctx->pc = 0x39D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D09Cu;
        // 0x39d0a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0A4u;
        goto label_39d0a4;
    }
    ctx->pc = 0x39D09Cu;
    SET_GPR_U32(ctx, 31, 0x39D0A4u);
    ctx->pc = 0x39D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D09Cu;
    // 0x39d0a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D09Cu, 0x39D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0A4u;
label_39d0a4:
    // 0x39d0a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d0a8:
    if (ctx->pc == 0x39D0A8u) {
        ctx->pc = 0x39D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0A4u;
        // 0x39d0a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0ACu;
        goto label_39d0ac;
    }
    ctx->pc = 0x39D0A4u;
    {
        const bool branch_taken_0x39d0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0A4u;
        // 0x39d0a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d0a4) {
            ctx->pc = 0x39D0B8u;
            goto label_39d0b8;
        }
    }
    ctx->pc = 0x39D0ACu;
label_39d0ac:
    // 0x39d0ac: 0xc0e94f0  jal         func_3A53C0
label_39d0b0:
    if (ctx->pc == 0x39D0B0u) {
        ctx->pc = 0x39D0B4u;
        goto label_39d0b4;
    }
    ctx->pc = 0x39D0ACu;
    SET_GPR_U32(ctx, 31, 0x39D0B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D0ACu, 0x39D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0B4u;
label_39d0b4:
    // 0x39d0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d0b8:
    // 0x39d0b8: 0x3e00008  jr          $ra
label_39d0bc:
    if (ctx->pc == 0x39D0BCu) {
        ctx->pc = 0x39D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0B8u;
        // 0x39d0bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0C0u;
        goto label_fallthrough_0x39d0b8;
    }
    ctx->pc = 0x39D0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0B8u;
        // 0x39d0bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d0b8:
    ctx->pc = 0x39D0C0u;
}
