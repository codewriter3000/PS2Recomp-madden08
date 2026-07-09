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

// Function: FUN_0039ae00
// Address: 0x39ae00 - 0x39ae5c
void FUN_0039ae00_0x39ae00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ae00_0x39ae00");
#endif

    switch (ctx->pc) {
        case 0x39ae00u: goto label_39ae00;
        case 0x39ae04u: goto label_39ae04;
        case 0x39ae08u: goto label_39ae08;
        case 0x39ae0cu: goto label_39ae0c;
        case 0x39ae10u: goto label_39ae10;
        case 0x39ae14u: goto label_39ae14;
        case 0x39ae18u: goto label_39ae18;
        case 0x39ae1cu: goto label_39ae1c;
        case 0x39ae20u: goto label_39ae20;
        case 0x39ae24u: goto label_39ae24;
        case 0x39ae28u: goto label_39ae28;
        case 0x39ae2cu: goto label_39ae2c;
        case 0x39ae30u: goto label_39ae30;
        case 0x39ae34u: goto label_39ae34;
        case 0x39ae38u: goto label_39ae38;
        case 0x39ae3cu: goto label_39ae3c;
        case 0x39ae40u: goto label_39ae40;
        case 0x39ae44u: goto label_39ae44;
        case 0x39ae48u: goto label_39ae48;
        case 0x39ae4cu: goto label_39ae4c;
        case 0x39ae50u: goto label_39ae50;
        case 0x39ae54u: goto label_39ae54;
        case 0x39ae58u: goto label_39ae58;
        default: break;
    }

    ctx->pc = 0x39ae00u;

label_39ae00:
    // 0x39ae00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39ae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39ae04:
    // 0x39ae04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ae08:
    // 0x39ae08: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39ae0c:
    if (ctx->pc == 0x39AE0Cu) {
        ctx->pc = 0x39AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE08u;
        // 0x39ae0c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE10u;
        goto label_39ae10;
    }
    ctx->pc = 0x39AE08u;
    {
        const bool branch_taken_0x39ae08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE08u;
        // 0x39ae0c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ae08) {
            ctx->pc = 0x39AE48u;
            goto label_39ae48;
        }
    }
    ctx->pc = 0x39AE10u;
label_39ae10:
    // 0x39ae10: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39ae14:
    // 0x39ae14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ae14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ae18:
    // 0x39ae18: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39ae18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39ae1c:
    // 0x39ae1c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39ae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ae20:
    // 0x39ae20: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x39ae20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_39ae24:
    // 0x39ae24: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x39ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_39ae28:
    // 0x39ae28: 0x40f809  jalr        $v0
label_39ae2c:
    if (ctx->pc == 0x39AE2Cu) {
        ctx->pc = 0x39AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE28u;
        // 0x39ae2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE30u;
        goto label_39ae30;
    }
    ctx->pc = 0x39AE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AE30u);
        ctx->pc = 0x39AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE28u;
        // 0x39ae2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AE28u, 0x39AE30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AE30u;
label_39ae30:
    // 0x39ae30: 0xc0e9520  jal         func_3A5480
label_39ae34:
    if (ctx->pc == 0x39AE34u) {
        ctx->pc = 0x39AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE30u;
        // 0x39ae34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE38u;
        goto label_39ae38;
    }
    ctx->pc = 0x39AE30u;
    SET_GPR_U32(ctx, 31, 0x39AE38u);
    ctx->pc = 0x39AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AE30u;
    // 0x39ae34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39AE30u, 0x39AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AE38u;
label_39ae38:
    // 0x39ae38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39ae38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ae3c:
    // 0x39ae3c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39ae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39ae40:
    // 0x39ae40: 0x10000003  b           . + 4 + (0x3 << 2)
label_39ae44:
    if (ctx->pc == 0x39AE44u) {
        ctx->pc = 0x39AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE40u;
        // 0x39ae44: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE48u;
        goto label_39ae48;
    }
    ctx->pc = 0x39AE40u;
    {
        const bool branch_taken_0x39ae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE40u;
        // 0x39ae44: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ae40) {
            ctx->pc = 0x39AE50u;
            goto label_39ae50;
        }
    }
    ctx->pc = 0x39AE48u;
label_39ae48:
    // 0x39ae48: 0xc0e94f0  jal         func_3A53C0
label_39ae4c:
    if (ctx->pc == 0x39AE4Cu) {
        ctx->pc = 0x39AE50u;
        goto label_39ae50;
    }
    ctx->pc = 0x39AE48u;
    SET_GPR_U32(ctx, 31, 0x39AE50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AE48u, 0x39AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AE50u;
label_39ae50:
    // 0x39ae50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39ae50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39ae54:
    // 0x39ae54: 0x3e00008  jr          $ra
label_39ae58:
    if (ctx->pc == 0x39AE58u) {
        ctx->pc = 0x39AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE54u;
        // 0x39ae58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE5Cu;
        goto label_fallthrough_0x39ae54;
    }
    ctx->pc = 0x39AE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE54u;
        // 0x39ae58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ae54:
    ctx->pc = 0x39AE5Cu;
}
