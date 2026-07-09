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

// Function: FUN_0032ae88
// Address: 0x32ae88 - 0x32af3c
void FUN_0032ae88_0x32ae88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ae88_0x32ae88");
#endif

    switch (ctx->pc) {
        case 0x32ae88u: goto label_32ae88;
        case 0x32ae8cu: goto label_32ae8c;
        case 0x32ae90u: goto label_32ae90;
        case 0x32ae94u: goto label_32ae94;
        case 0x32ae98u: goto label_32ae98;
        case 0x32ae9cu: goto label_32ae9c;
        case 0x32aea0u: goto label_32aea0;
        case 0x32aea4u: goto label_32aea4;
        case 0x32aea8u: goto label_32aea8;
        case 0x32aeacu: goto label_32aeac;
        case 0x32aeb0u: goto label_32aeb0;
        case 0x32aeb4u: goto label_32aeb4;
        case 0x32aeb8u: goto label_32aeb8;
        case 0x32aebcu: goto label_32aebc;
        case 0x32aec0u: goto label_32aec0;
        case 0x32aec4u: goto label_32aec4;
        case 0x32aec8u: goto label_32aec8;
        case 0x32aeccu: goto label_32aecc;
        case 0x32aed0u: goto label_32aed0;
        case 0x32aed4u: goto label_32aed4;
        case 0x32aed8u: goto label_32aed8;
        case 0x32aedcu: goto label_32aedc;
        case 0x32aee0u: goto label_32aee0;
        case 0x32aee4u: goto label_32aee4;
        case 0x32aee8u: goto label_32aee8;
        case 0x32aeecu: goto label_32aeec;
        case 0x32aef0u: goto label_32aef0;
        case 0x32aef4u: goto label_32aef4;
        case 0x32aef8u: goto label_32aef8;
        case 0x32aefcu: goto label_32aefc;
        case 0x32af00u: goto label_32af00;
        case 0x32af04u: goto label_32af04;
        case 0x32af08u: goto label_32af08;
        case 0x32af0cu: goto label_32af0c;
        case 0x32af10u: goto label_32af10;
        case 0x32af14u: goto label_32af14;
        case 0x32af18u: goto label_32af18;
        case 0x32af1cu: goto label_32af1c;
        case 0x32af20u: goto label_32af20;
        case 0x32af24u: goto label_32af24;
        case 0x32af28u: goto label_32af28;
        case 0x32af2cu: goto label_32af2c;
        case 0x32af30u: goto label_32af30;
        case 0x32af34u: goto label_32af34;
        case 0x32af38u: goto label_32af38;
        default: break;
    }

    ctx->pc = 0x32ae88u;

label_32ae88:
    // 0x32ae88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ae88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32ae8c:
    // 0x32ae8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ae8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32ae90:
    // 0x32ae90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32ae90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ae94:
    // 0x32ae94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32ae98:
    // 0x32ae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ae9c:
    // 0x32ae9c: 0xc0cb2d0  jal         func_32CB40
label_32aea0:
    if (ctx->pc == 0x32AEA0u) {
        ctx->pc = 0x32AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE9Cu;
        // 0x32aea0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AEA4u;
        goto label_32aea4;
    }
    ctx->pc = 0x32AE9Cu;
    SET_GPR_U32(ctx, 31, 0x32AEA4u);
    ctx->pc = 0x32AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE9Cu;
    // 0x32aea0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AE9Cu, 0x32AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AEA4u;
label_32aea4:
    // 0x32aea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32aea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32aea8:
    // 0x32aea8: 0xc0cb352  jal         func_32CD48
label_32aeac:
    if (ctx->pc == 0x32AEACu) {
        ctx->pc = 0x32AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEA8u;
        // 0x32aeac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AEB0u;
        goto label_32aeb0;
    }
    ctx->pc = 0x32AEA8u;
    SET_GPR_U32(ctx, 31, 0x32AEB0u);
    ctx->pc = 0x32AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AEA8u;
    // 0x32aeac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CD48u, 0x32AEA8u, 0x32AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AEB0u;
label_32aeb0:
    // 0x32aeb0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_32aeb4:
    if (ctx->pc == 0x32AEB4u) {
        ctx->pc = 0x32AEB8u;
        goto label_32aeb8;
    }
    ctx->pc = 0x32AEB0u;
    {
        const bool branch_taken_0x32aeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aeb0) {
            ctx->pc = 0x32AF00u;
            goto label_32af00;
        }
    }
    ctx->pc = 0x32AEB8u;
label_32aeb8:
    // 0x32aeb8: 0xc0cc292  jal         func_330A48
label_32aebc:
    if (ctx->pc == 0x32AEBCu) {
        ctx->pc = 0x32AEC0u;
        goto label_32aec0;
    }
    ctx->pc = 0x32AEB8u;
    SET_GPR_U32(ctx, 31, 0x32AEC0u);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AEB8u, 0x32AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AEC0u;
label_32aec0:
    // 0x32aec0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32aec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32aec4:
    // 0x32aec4: 0xc0cc35a  jal         func_330D68
label_32aec8:
    if (ctx->pc == 0x32AEC8u) {
        ctx->pc = 0x32AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEC4u;
        // 0x32aec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AECCu;
        goto label_32aecc;
    }
    ctx->pc = 0x32AEC4u;
    SET_GPR_U32(ctx, 31, 0x32AECCu);
    ctx->pc = 0x32AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AEC4u;
    // 0x32aec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330D68u, 0x32AEC4u, 0x32AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AECCu;
label_32aecc:
    // 0x32aecc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_32aed0:
    if (ctx->pc == 0x32AED0u) {
        ctx->pc = 0x32AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AECCu;
        // 0x32aed0: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AED4u;
        goto label_32aed4;
    }
    ctx->pc = 0x32AECCu;
    {
        const bool branch_taken_0x32aecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AECCu;
        // 0x32aed0: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aecc) {
            ctx->pc = 0x32AF00u;
            goto label_32af00;
        }
    }
    ctx->pc = 0x32AED4u;
label_32aed4:
    // 0x32aed4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32aed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32aed8:
    // 0x32aed8: 0x8c822f50  lw          $v0, 0x2F50($a0)
    ctx->pc = 0x32aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12112)));
label_32aedc:
    // 0x32aedc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32aedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32aee0:
    // 0x32aee0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x32aee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32aee4:
    // 0x32aee4: 0x8ce60060  lw          $a2, 0x60($a3)
    ctx->pc = 0x32aee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32aee8:
    // 0x32aee8: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x32aee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_32aeec:
    // 0x32aeec: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x32aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_32aef0:
    // 0x32aef0: 0x40f809  jalr        $v0
label_32aef4:
    if (ctx->pc == 0x32AEF4u) {
        ctx->pc = 0x32AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEF0u;
        // 0x32aef4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AEF8u;
        goto label_32aef8;
    }
    ctx->pc = 0x32AEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AEF8u);
        ctx->pc = 0x32AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEF0u;
        // 0x32aef4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AEF0u, 0x32AEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AEF8u;
label_32aef8:
    // 0x32aef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_32aefc:
    if (ctx->pc == 0x32AEFCu) {
        ctx->pc = 0x32AF00u;
        goto label_32af00;
    }
    ctx->pc = 0x32AEF8u;
    {
        const bool branch_taken_0x32aef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32aef8) {
            ctx->pc = 0x32AF0Cu;
            goto label_32af0c;
        }
    }
    ctx->pc = 0x32AF00u;
label_32af00:
    // 0x32af00: 0xc0cb7be  jal         func_32DEF8
label_32af04:
    if (ctx->pc == 0x32AF04u) {
        ctx->pc = 0x32AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF00u;
        // 0x32af04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF08u;
        goto label_32af08;
    }
    ctx->pc = 0x32AF00u;
    SET_GPR_U32(ctx, 31, 0x32AF08u);
    ctx->pc = 0x32AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF00u;
    // 0x32af04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x32AF00u, 0x32AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF08u;
label_32af08:
    // 0x32af08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32af08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32af0c:
    // 0x32af0c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_32af10:
    if (ctx->pc == 0x32AF10u) {
        ctx->pc = 0x32AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF0Cu;
        // 0x32af10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF14u;
        goto label_32af14;
    }
    ctx->pc = 0x32AF0Cu;
    {
        const bool branch_taken_0x32af0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF0Cu;
        // 0x32af10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32af0c) {
            ctx->pc = 0x32AF28u;
            goto label_32af28;
        }
    }
    ctx->pc = 0x32AF14u;
label_32af14:
    // 0x32af14: 0xc0cae30  jal         func_32B8C0
label_32af18:
    if (ctx->pc == 0x32AF18u) {
        ctx->pc = 0x32AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF14u;
        // 0x32af18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF1Cu;
        goto label_32af1c;
    }
    ctx->pc = 0x32AF14u;
    SET_GPR_U32(ctx, 31, 0x32AF1Cu);
    ctx->pc = 0x32AF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF14u;
    // 0x32af18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32AF14u, 0x32AF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF1Cu;
label_32af1c:
    // 0x32af1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32af1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32af20:
    // 0x32af20: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x32af20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_32af24:
    // 0x32af24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x32af24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32af28:
    // 0x32af28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32af28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32af2c:
    // 0x32af2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32af2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32af30:
    // 0x32af30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32af30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32af34:
    // 0x32af34: 0x3e00008  jr          $ra
label_32af38:
    if (ctx->pc == 0x32AF38u) {
        ctx->pc = 0x32AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF34u;
        // 0x32af38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF3Cu;
        goto label_fallthrough_0x32af34;
    }
    ctx->pc = 0x32AF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF34u;
        // 0x32af38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32af34:
    ctx->pc = 0x32AF3Cu;
}
