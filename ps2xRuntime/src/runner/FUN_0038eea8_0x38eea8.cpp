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

// Function: FUN_0038eea8
// Address: 0x38eea8 - 0x38eef8
void FUN_0038eea8_0x38eea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038eea8_0x38eea8");
#endif

    switch (ctx->pc) {
        case 0x38eea8u: goto label_38eea8;
        case 0x38eeacu: goto label_38eeac;
        case 0x38eeb0u: goto label_38eeb0;
        case 0x38eeb4u: goto label_38eeb4;
        case 0x38eeb8u: goto label_38eeb8;
        case 0x38eebcu: goto label_38eebc;
        case 0x38eec0u: goto label_38eec0;
        case 0x38eec4u: goto label_38eec4;
        case 0x38eec8u: goto label_38eec8;
        case 0x38eeccu: goto label_38eecc;
        case 0x38eed0u: goto label_38eed0;
        case 0x38eed4u: goto label_38eed4;
        case 0x38eed8u: goto label_38eed8;
        case 0x38eedcu: goto label_38eedc;
        case 0x38eee0u: goto label_38eee0;
        case 0x38eee4u: goto label_38eee4;
        case 0x38eee8u: goto label_38eee8;
        case 0x38eeecu: goto label_38eeec;
        case 0x38eef0u: goto label_38eef0;
        case 0x38eef4u: goto label_38eef4;
        default: break;
    }

    ctx->pc = 0x38eea8u;

label_38eea8:
    // 0x38eea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38eea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38eeac:
    // 0x38eeac: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x38eeacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_38eeb0:
    // 0x38eeb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38eeb4:
    // 0x38eeb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38eeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38eeb8:
    // 0x38eeb8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38eeb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38eebc:
    // 0x38eebc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x38eebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_38eec0:
    // 0x38eec0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38eec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38eec4:
    // 0x38eec4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38eec8:
    // 0x38eec8: 0x40f809  jalr        $v0
label_38eecc:
    if (ctx->pc == 0x38EECCu) {
        ctx->pc = 0x38EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EEC8u;
        // 0x38eecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EED0u;
        goto label_38eed0;
    }
    ctx->pc = 0x38EEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EED0u);
        ctx->pc = 0x38EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EEC8u;
        // 0x38eecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EEC8u, 0x38EED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EED0u;
label_38eed0:
    // 0x38eed0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38eed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38eed4:
    // 0x38eed4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38eed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38eed8:
    // 0x38eed8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38eed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38eedc:
    // 0x38eedc: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x38eedcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38eee0:
    // 0x38eee0: 0xc0f809  jalr        $a2
label_38eee4:
    if (ctx->pc == 0x38EEE4u) {
        ctx->pc = 0x38EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EEE0u;
        // 0x38eee4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EEE8u;
        goto label_38eee8;
    }
    ctx->pc = 0x38EEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38EEE8u);
        ctx->pc = 0x38EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EEE0u;
        // 0x38eee4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EEE0u, 0x38EEE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EEE8u;
label_38eee8:
    // 0x38eee8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38eee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38eeec:
    // 0x38eeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38eeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38eef0:
    // 0x38eef0: 0x3e00008  jr          $ra
label_38eef4:
    if (ctx->pc == 0x38EEF4u) {
        ctx->pc = 0x38EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EEF0u;
        // 0x38eef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EEF8u;
        goto label_fallthrough_0x38eef0;
    }
    ctx->pc = 0x38EEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EEF0u;
        // 0x38eef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38eef0:
    ctx->pc = 0x38EEF8u;
}
