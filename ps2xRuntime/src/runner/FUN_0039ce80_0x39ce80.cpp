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

// Function: FUN_0039ce80
// Address: 0x39ce80 - 0x39cee0
void FUN_0039ce80_0x39ce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ce80_0x39ce80");
#endif

    switch (ctx->pc) {
        case 0x39ce80u: goto label_39ce80;
        case 0x39ce84u: goto label_39ce84;
        case 0x39ce88u: goto label_39ce88;
        case 0x39ce8cu: goto label_39ce8c;
        case 0x39ce90u: goto label_39ce90;
        case 0x39ce94u: goto label_39ce94;
        case 0x39ce98u: goto label_39ce98;
        case 0x39ce9cu: goto label_39ce9c;
        case 0x39cea0u: goto label_39cea0;
        case 0x39cea4u: goto label_39cea4;
        case 0x39cea8u: goto label_39cea8;
        case 0x39ceacu: goto label_39ceac;
        case 0x39ceb0u: goto label_39ceb0;
        case 0x39ceb4u: goto label_39ceb4;
        case 0x39ceb8u: goto label_39ceb8;
        case 0x39cebcu: goto label_39cebc;
        case 0x39cec0u: goto label_39cec0;
        case 0x39cec4u: goto label_39cec4;
        case 0x39cec8u: goto label_39cec8;
        case 0x39ceccu: goto label_39cecc;
        case 0x39ced0u: goto label_39ced0;
        case 0x39ced4u: goto label_39ced4;
        case 0x39ced8u: goto label_39ced8;
        case 0x39cedcu: goto label_39cedc;
        default: break;
    }

    ctx->pc = 0x39ce80u;

label_39ce80:
    // 0x39ce80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ce84:
    // 0x39ce84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ce88:
    // 0x39ce88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ce8c:
    if (ctx->pc == 0x39CE8Cu) {
        ctx->pc = 0x39CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE88u;
        // 0x39ce8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE90u;
        goto label_39ce90;
    }
    ctx->pc = 0x39CE88u;
    {
        const bool branch_taken_0x39ce88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE88u;
        // 0x39ce8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce88) {
            ctx->pc = 0x39CECCu;
            goto label_39cecc;
        }
    }
    ctx->pc = 0x39CE90u;
label_39ce90:
    // 0x39ce90: 0xc0e94b8  jal         func_3A52E0
label_39ce94:
    if (ctx->pc == 0x39CE94u) {
        ctx->pc = 0x39CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE90u;
        // 0x39ce94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE98u;
        goto label_39ce98;
    }
    ctx->pc = 0x39CE90u;
    SET_GPR_U32(ctx, 31, 0x39CE98u);
    ctx->pc = 0x39CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE90u;
    // 0x39ce94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CE90u, 0x39CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE98u;
label_39ce98:
    // 0x39ce98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ce98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ce9c:
    // 0x39ce9c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cea0:
    // 0x39cea0: 0xc0e1ca4  jal         func_387290
label_39cea4:
    if (ctx->pc == 0x39CEA4u) {
        ctx->pc = 0x39CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEA0u;
        // 0x39cea4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEA8u;
        goto label_39cea8;
    }
    ctx->pc = 0x39CEA0u;
    SET_GPR_U32(ctx, 31, 0x39CEA8u);
    ctx->pc = 0x39CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CEA0u;
    // 0x39cea4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CEA0u, 0x39CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CEA8u;
label_39cea8:
    // 0x39cea8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ceac:
    // 0x39ceac: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x39ceacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_39ceb0:
    // 0x39ceb0: 0x8c65023c  lw          $a1, 0x23C($v1)
    ctx->pc = 0x39ceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_39ceb4:
    // 0x39ceb4: 0xa0f809  jalr        $a1
label_39ceb8:
    if (ctx->pc == 0x39CEB8u) {
        ctx->pc = 0x39CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEB4u;
        // 0x39ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEBCu;
        goto label_39cebc;
    }
    ctx->pc = 0x39CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CEBCu);
        ctx->pc = 0x39CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEB4u;
        // 0x39ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CEB4u, 0x39CEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CEBCu;
label_39cebc:
    // 0x39cebc: 0xc0e9516  jal         func_3A5458
label_39cec0:
    if (ctx->pc == 0x39CEC0u) {
        ctx->pc = 0x39CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEBCu;
        // 0x39cec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEC4u;
        goto label_39cec4;
    }
    ctx->pc = 0x39CEBCu;
    SET_GPR_U32(ctx, 31, 0x39CEC4u);
    ctx->pc = 0x39CEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CEBCu;
    // 0x39cec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CEBCu, 0x39CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CEC4u;
label_39cec4:
    // 0x39cec4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cec8:
    if (ctx->pc == 0x39CEC8u) {
        ctx->pc = 0x39CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEC4u;
        // 0x39cec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CECCu;
        goto label_39cecc;
    }
    ctx->pc = 0x39CEC4u;
    {
        const bool branch_taken_0x39cec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEC4u;
        // 0x39cec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cec4) {
            ctx->pc = 0x39CED8u;
            goto label_39ced8;
        }
    }
    ctx->pc = 0x39CECCu;
label_39cecc:
    // 0x39cecc: 0xc0e94f0  jal         func_3A53C0
label_39ced0:
    if (ctx->pc == 0x39CED0u) {
        ctx->pc = 0x39CED4u;
        goto label_39ced4;
    }
    ctx->pc = 0x39CECCu;
    SET_GPR_U32(ctx, 31, 0x39CED4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CECCu, 0x39CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CED4u;
label_39ced4:
    // 0x39ced4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ced4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ced8:
    // 0x39ced8: 0x3e00008  jr          $ra
label_39cedc:
    if (ctx->pc == 0x39CEDCu) {
        ctx->pc = 0x39CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CED8u;
        // 0x39cedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEE0u;
        goto label_fallthrough_0x39ced8;
    }
    ctx->pc = 0x39CED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CED8u;
        // 0x39cedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ced8:
    ctx->pc = 0x39CEE0u;
}
