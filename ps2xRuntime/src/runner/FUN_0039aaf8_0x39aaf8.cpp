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

// Function: FUN_0039aaf8
// Address: 0x39aaf8 - 0x39ab7c
void FUN_0039aaf8_0x39aaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039aaf8_0x39aaf8");
#endif

    switch (ctx->pc) {
        case 0x39aaf8u: goto label_39aaf8;
        case 0x39aafcu: goto label_39aafc;
        case 0x39ab00u: goto label_39ab00;
        case 0x39ab04u: goto label_39ab04;
        case 0x39ab08u: goto label_39ab08;
        case 0x39ab0cu: goto label_39ab0c;
        case 0x39ab10u: goto label_39ab10;
        case 0x39ab14u: goto label_39ab14;
        case 0x39ab18u: goto label_39ab18;
        case 0x39ab1cu: goto label_39ab1c;
        case 0x39ab20u: goto label_39ab20;
        case 0x39ab24u: goto label_39ab24;
        case 0x39ab28u: goto label_39ab28;
        case 0x39ab2cu: goto label_39ab2c;
        case 0x39ab30u: goto label_39ab30;
        case 0x39ab34u: goto label_39ab34;
        case 0x39ab38u: goto label_39ab38;
        case 0x39ab3cu: goto label_39ab3c;
        case 0x39ab40u: goto label_39ab40;
        case 0x39ab44u: goto label_39ab44;
        case 0x39ab48u: goto label_39ab48;
        case 0x39ab4cu: goto label_39ab4c;
        case 0x39ab50u: goto label_39ab50;
        case 0x39ab54u: goto label_39ab54;
        case 0x39ab58u: goto label_39ab58;
        case 0x39ab5cu: goto label_39ab5c;
        case 0x39ab60u: goto label_39ab60;
        case 0x39ab64u: goto label_39ab64;
        case 0x39ab68u: goto label_39ab68;
        case 0x39ab6cu: goto label_39ab6c;
        case 0x39ab70u: goto label_39ab70;
        case 0x39ab74u: goto label_39ab74;
        case 0x39ab78u: goto label_39ab78;
        default: break;
    }

    ctx->pc = 0x39aaf8u;

label_39aaf8:
    // 0x39aaf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39aaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39aafc:
    // 0x39aafc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ab00:
    // 0x39ab00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39ab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39ab04:
    // 0x39ab04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39ab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39ab08:
    // 0x39ab08: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39ab0c:
    if (ctx->pc == 0x39AB0Cu) {
        ctx->pc = 0x39AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB08u;
        // 0x39ab0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB10u;
        goto label_39ab10;
    }
    ctx->pc = 0x39AB08u;
    {
        const bool branch_taken_0x39ab08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB08u;
        // 0x39ab0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab08) {
            ctx->pc = 0x39AB60u;
            goto label_39ab60;
        }
    }
    ctx->pc = 0x39AB10u;
label_39ab10:
    // 0x39ab10: 0xc0e94d2  jal         func_3A5348
label_39ab14:
    if (ctx->pc == 0x39AB14u) {
        ctx->pc = 0x39AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB10u;
        // 0x39ab14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB18u;
        goto label_39ab18;
    }
    ctx->pc = 0x39AB10u;
    SET_GPR_U32(ctx, 31, 0x39AB18u);
    ctx->pc = 0x39AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB10u;
    // 0x39ab14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AB10u, 0x39AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB18u;
label_39ab18:
    // 0x39ab18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39ab18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ab1c:
    // 0x39ab1c: 0xc0e94d2  jal         func_3A5348
label_39ab20:
    if (ctx->pc == 0x39AB20u) {
        ctx->pc = 0x39AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB1Cu;
        // 0x39ab20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB24u;
        goto label_39ab24;
    }
    ctx->pc = 0x39AB1Cu;
    SET_GPR_U32(ctx, 31, 0x39AB24u);
    ctx->pc = 0x39AB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB1Cu;
    // 0x39ab20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AB1Cu, 0x39AB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB24u;
label_39ab24:
    // 0x39ab24: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39ab24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39ab28:
    // 0x39ab28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ab28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ab2c:
    // 0x39ab2c: 0xc0e6998  jal         func_39A660
label_39ab30:
    if (ctx->pc == 0x39AB30u) {
        ctx->pc = 0x39AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB2Cu;
        // 0x39ab30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB34u;
        goto label_39ab34;
    }
    ctx->pc = 0x39AB2Cu;
    SET_GPR_U32(ctx, 31, 0x39AB34u);
    ctx->pc = 0x39AB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB2Cu;
    // 0x39ab30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39AB2Cu, 0x39AB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB34u;
label_39ab34:
    // 0x39ab34: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39ab34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39ab38:
    // 0x39ab38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ab38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ab3c:
    // 0x39ab3c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ab40:
    // 0x39ab40: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39ab40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_39ab44:
    // 0x39ab44: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x39ab44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_39ab48:
    // 0x39ab48: 0x40f809  jalr        $v0
label_39ab4c:
    if (ctx->pc == 0x39AB4Cu) {
        ctx->pc = 0x39AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB48u;
        // 0x39ab4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB50u;
        goto label_39ab50;
    }
    ctx->pc = 0x39AB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AB50u);
        ctx->pc = 0x39AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB48u;
        // 0x39ab4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AB48u, 0x39AB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AB50u;
label_39ab50:
    // 0x39ab50: 0xc0e9506  jal         func_3A5418
label_39ab54:
    if (ctx->pc == 0x39AB54u) {
        ctx->pc = 0x39AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB50u;
        // 0x39ab54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB58u;
        goto label_39ab58;
    }
    ctx->pc = 0x39AB50u;
    SET_GPR_U32(ctx, 31, 0x39AB58u);
    ctx->pc = 0x39AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB50u;
    // 0x39ab54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39AB50u, 0x39AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB58u;
label_39ab58:
    // 0x39ab58: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ab5c:
    if (ctx->pc == 0x39AB5Cu) {
        ctx->pc = 0x39AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB58u;
        // 0x39ab5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB60u;
        goto label_39ab60;
    }
    ctx->pc = 0x39AB58u;
    {
        const bool branch_taken_0x39ab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB58u;
        // 0x39ab5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab58) {
            ctx->pc = 0x39AB6Cu;
            goto label_39ab6c;
        }
    }
    ctx->pc = 0x39AB60u;
label_39ab60:
    // 0x39ab60: 0xc0e94f0  jal         func_3A53C0
label_39ab64:
    if (ctx->pc == 0x39AB64u) {
        ctx->pc = 0x39AB68u;
        goto label_39ab68;
    }
    ctx->pc = 0x39AB60u;
    SET_GPR_U32(ctx, 31, 0x39AB68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AB60u, 0x39AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB68u;
label_39ab68:
    // 0x39ab68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39ab68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39ab6c:
    // 0x39ab6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39ab6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ab70:
    // 0x39ab70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ab70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ab74:
    // 0x39ab74: 0x3e00008  jr          $ra
label_39ab78:
    if (ctx->pc == 0x39AB78u) {
        ctx->pc = 0x39AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB74u;
        // 0x39ab78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB7Cu;
        goto label_fallthrough_0x39ab74;
    }
    ctx->pc = 0x39AB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB74u;
        // 0x39ab78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ab74:
    ctx->pc = 0x39AB7Cu;
}
