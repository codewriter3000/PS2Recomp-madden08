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

// Function: FUN_00445c50
// Address: 0x445c50 - 0x445cb8
void FUN_00445c50_0x445c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445c50_0x445c50");
#endif

    switch (ctx->pc) {
        case 0x445c50u: goto label_445c50;
        case 0x445c54u: goto label_445c54;
        case 0x445c58u: goto label_445c58;
        case 0x445c5cu: goto label_445c5c;
        case 0x445c60u: goto label_445c60;
        case 0x445c64u: goto label_445c64;
        case 0x445c68u: goto label_445c68;
        case 0x445c6cu: goto label_445c6c;
        case 0x445c70u: goto label_445c70;
        case 0x445c74u: goto label_445c74;
        case 0x445c78u: goto label_445c78;
        case 0x445c7cu: goto label_445c7c;
        case 0x445c80u: goto label_445c80;
        case 0x445c84u: goto label_445c84;
        case 0x445c88u: goto label_445c88;
        case 0x445c8cu: goto label_445c8c;
        case 0x445c90u: goto label_445c90;
        case 0x445c94u: goto label_445c94;
        case 0x445c98u: goto label_445c98;
        case 0x445c9cu: goto label_445c9c;
        case 0x445ca0u: goto label_445ca0;
        case 0x445ca4u: goto label_445ca4;
        case 0x445ca8u: goto label_445ca8;
        case 0x445cacu: goto label_445cac;
        case 0x445cb0u: goto label_445cb0;
        case 0x445cb4u: goto label_445cb4;
        default: break;
    }

    ctx->pc = 0x445c50u;

label_445c50:
    // 0x445c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x445c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_445c54:
    // 0x445c54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x445c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_445c58:
    // 0x445c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x445c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_445c5c:
    // 0x445c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x445c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445c60:
    // 0x445c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445c64:
    // 0x445c64: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x445c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445c68:
    // 0x445c68: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_445c6c:
    if (ctx->pc == 0x445C6Cu) {
        ctx->pc = 0x445C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C68u;
        // 0x445c6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C70u;
        goto label_445c70;
    }
    ctx->pc = 0x445C68u;
    {
        const bool branch_taken_0x445c68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x445C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C68u;
        // 0x445c6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445c68) {
            ctx->pc = 0x445CA4u;
            goto label_445ca4;
        }
    }
    ctx->pc = 0x445C70u;
label_445c70:
    // 0x445c70: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x445c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445c74:
    // 0x445c74: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x445c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_445c78:
    // 0x445c78: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x445c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_445c7c:
    // 0x445c7c: 0x40f809  jalr        $v0
label_445c80:
    if (ctx->pc == 0x445C80u) {
        ctx->pc = 0x445C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C7Cu;
        // 0x445c80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C84u;
        goto label_445c84;
    }
    ctx->pc = 0x445C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445C84u);
        ctx->pc = 0x445C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C7Cu;
        // 0x445c80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C7Cu, 0x445C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445C84u;
label_445c84:
    // 0x445c84: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_445c88:
    if (ctx->pc == 0x445C88u) {
        ctx->pc = 0x445C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C84u;
        // 0x445c88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445C8Cu;
        goto label_445c8c;
    }
    ctx->pc = 0x445C84u;
    {
        const bool branch_taken_0x445c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C84u;
        // 0x445c88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445c84) {
            ctx->pc = 0x445CA4u;
            goto label_445ca4;
        }
    }
    ctx->pc = 0x445C8Cu;
label_445c8c:
    // 0x445c8c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x445c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445c90:
    // 0x445c90: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x445c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445c94:
    // 0x445c94: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x445c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_445c98:
    // 0x445c98: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x445c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_445c9c:
    // 0x445c9c: 0x60f809  jalr        $v1
label_445ca0:
    if (ctx->pc == 0x445CA0u) {
        ctx->pc = 0x445CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C9Cu;
        // 0x445ca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CA4u;
        goto label_445ca4;
    }
    ctx->pc = 0x445C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445CA4u);
        ctx->pc = 0x445CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445C9Cu;
        // 0x445ca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445C9Cu, 0x445CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445CA4u;
label_445ca4:
    // 0x445ca4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x445ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_445ca8:
    // 0x445ca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x445ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445cac:
    // 0x445cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445cb0:
    // 0x445cb0: 0x3e00008  jr          $ra
label_445cb4:
    if (ctx->pc == 0x445CB4u) {
        ctx->pc = 0x445CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CB0u;
        // 0x445cb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CB8u;
        goto label_fallthrough_0x445cb0;
    }
    ctx->pc = 0x445CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CB0u;
        // 0x445cb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x445cb0:
    ctx->pc = 0x445CB8u;
}
