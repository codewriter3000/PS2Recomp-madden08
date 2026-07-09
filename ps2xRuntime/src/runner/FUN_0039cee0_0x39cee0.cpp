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

// Function: FUN_0039cee0
// Address: 0x39cee0 - 0x39cf40
void FUN_0039cee0_0x39cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cee0_0x39cee0");
#endif

    switch (ctx->pc) {
        case 0x39cee0u: goto label_39cee0;
        case 0x39cee4u: goto label_39cee4;
        case 0x39cee8u: goto label_39cee8;
        case 0x39ceecu: goto label_39ceec;
        case 0x39cef0u: goto label_39cef0;
        case 0x39cef4u: goto label_39cef4;
        case 0x39cef8u: goto label_39cef8;
        case 0x39cefcu: goto label_39cefc;
        case 0x39cf00u: goto label_39cf00;
        case 0x39cf04u: goto label_39cf04;
        case 0x39cf08u: goto label_39cf08;
        case 0x39cf0cu: goto label_39cf0c;
        case 0x39cf10u: goto label_39cf10;
        case 0x39cf14u: goto label_39cf14;
        case 0x39cf18u: goto label_39cf18;
        case 0x39cf1cu: goto label_39cf1c;
        case 0x39cf20u: goto label_39cf20;
        case 0x39cf24u: goto label_39cf24;
        case 0x39cf28u: goto label_39cf28;
        case 0x39cf2cu: goto label_39cf2c;
        case 0x39cf30u: goto label_39cf30;
        case 0x39cf34u: goto label_39cf34;
        case 0x39cf38u: goto label_39cf38;
        case 0x39cf3cu: goto label_39cf3c;
        default: break;
    }

    ctx->pc = 0x39cee0u;

label_39cee0:
    // 0x39cee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cee4:
    // 0x39cee4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cee8:
    // 0x39cee8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ceec:
    if (ctx->pc == 0x39CEECu) {
        ctx->pc = 0x39CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEE8u;
        // 0x39ceec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEF0u;
        goto label_39cef0;
    }
    ctx->pc = 0x39CEE8u;
    {
        const bool branch_taken_0x39cee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEE8u;
        // 0x39ceec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cee8) {
            ctx->pc = 0x39CF2Cu;
            goto label_39cf2c;
        }
    }
    ctx->pc = 0x39CEF0u;
label_39cef0:
    // 0x39cef0: 0xc0e94b8  jal         func_3A52E0
label_39cef4:
    if (ctx->pc == 0x39CEF4u) {
        ctx->pc = 0x39CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEF0u;
        // 0x39cef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEF8u;
        goto label_39cef8;
    }
    ctx->pc = 0x39CEF0u;
    SET_GPR_U32(ctx, 31, 0x39CEF8u);
    ctx->pc = 0x39CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CEF0u;
    // 0x39cef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CEF0u, 0x39CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CEF8u;
label_39cef8:
    // 0x39cef8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cefc:
    // 0x39cefc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cf00:
    // 0x39cf00: 0xc0e1ca4  jal         func_387290
label_39cf04:
    if (ctx->pc == 0x39CF04u) {
        ctx->pc = 0x39CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF00u;
        // 0x39cf04: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF08u;
        goto label_39cf08;
    }
    ctx->pc = 0x39CF00u;
    SET_GPR_U32(ctx, 31, 0x39CF08u);
    ctx->pc = 0x39CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF00u;
    // 0x39cf04: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CF00u, 0x39CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF08u;
label_39cf08:
    // 0x39cf08: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cf0c:
    // 0x39cf0c: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x39cf0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_39cf10:
    // 0x39cf10: 0x8c6501fc  lw          $a1, 0x1FC($v1)
    ctx->pc = 0x39cf10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_39cf14:
    // 0x39cf14: 0xa0f809  jalr        $a1
label_39cf18:
    if (ctx->pc == 0x39CF18u) {
        ctx->pc = 0x39CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF14u;
        // 0x39cf18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF1Cu;
        goto label_39cf1c;
    }
    ctx->pc = 0x39CF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CF1Cu);
        ctx->pc = 0x39CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF14u;
        // 0x39cf18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF14u, 0x39CF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CF1Cu;
label_39cf1c:
    // 0x39cf1c: 0xc0e9516  jal         func_3A5458
label_39cf20:
    if (ctx->pc == 0x39CF20u) {
        ctx->pc = 0x39CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF1Cu;
        // 0x39cf20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF24u;
        goto label_39cf24;
    }
    ctx->pc = 0x39CF1Cu;
    SET_GPR_U32(ctx, 31, 0x39CF24u);
    ctx->pc = 0x39CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF1Cu;
    // 0x39cf20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CF1Cu, 0x39CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF24u;
label_39cf24:
    // 0x39cf24: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cf28:
    if (ctx->pc == 0x39CF28u) {
        ctx->pc = 0x39CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF24u;
        // 0x39cf28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF2Cu;
        goto label_39cf2c;
    }
    ctx->pc = 0x39CF24u;
    {
        const bool branch_taken_0x39cf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF24u;
        // 0x39cf28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cf24) {
            ctx->pc = 0x39CF38u;
            goto label_39cf38;
        }
    }
    ctx->pc = 0x39CF2Cu;
label_39cf2c:
    // 0x39cf2c: 0xc0e94f0  jal         func_3A53C0
label_39cf30:
    if (ctx->pc == 0x39CF30u) {
        ctx->pc = 0x39CF34u;
        goto label_39cf34;
    }
    ctx->pc = 0x39CF2Cu;
    SET_GPR_U32(ctx, 31, 0x39CF34u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CF2Cu, 0x39CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF34u;
label_39cf34:
    // 0x39cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cf38:
    // 0x39cf38: 0x3e00008  jr          $ra
label_39cf3c:
    if (ctx->pc == 0x39CF3Cu) {
        ctx->pc = 0x39CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF38u;
        // 0x39cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF40u;
        goto label_fallthrough_0x39cf38;
    }
    ctx->pc = 0x39CF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF38u;
        // 0x39cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39cf38:
    ctx->pc = 0x39CF40u;
}
