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

// Function: FUN_0036edc0
// Address: 0x36edc0 - 0x36eea0
void FUN_0036edc0_0x36edc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036edc0_0x36edc0");
#endif

    switch (ctx->pc) {
        case 0x36edecu: goto label_36edec;
        case 0x36edfcu: goto label_36edfc;
        case 0x36ee04u: goto label_36ee04;
        case 0x36ee18u: goto label_36ee18;
        case 0x36ee28u: goto label_36ee28;
        case 0x36ee38u: goto label_36ee38;
        case 0x36ee48u: goto label_36ee48;
        case 0x36ee50u: goto label_36ee50;
        case 0x36ee64u: goto label_36ee64;
        case 0x36ee74u: goto label_36ee74;
        case 0x36ee80u: goto label_36ee80;
        default: break;
    }

    ctx->pc = 0x36edc0u;

    // 0x36edc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36edc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x36edc4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36edc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x36edc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36edc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x36edcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36edccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36edd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36edd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x36edd4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36edd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36edd8: 0x8f852ef8  lw          $a1, 0x2EF8($gp)
    ctx->pc = 0x36edd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12024)));
    // 0x36eddc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36eddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ede0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ede0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ede4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x36EDE4u;
    SET_GPR_U32(ctx, 31, 0x36EDECu);
    ctx->pc = 0x36EDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EDE4u;
    // 0x36ede8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x36EDE4u, 0x36EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EDECu;
label_36edec:
    // 0x36edec: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x36EDECu;
    {
        const bool branch_taken_0x36edec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EDECu;
        // 0x36edf0: 0x8f852f0c  lw          $a1, 0x2F0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36edec) {
            ctx->pc = 0x36EE30u;
            goto label_36ee30;
        }
    }
    ctx->pc = 0x36EDF4u;
    // 0x36edf4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x36EDF4u;
    SET_GPR_U32(ctx, 31, 0x36EDFCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36EDF4u, 0x36EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EDFCu;
label_36edfc:
    // 0x36edfc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36EDFCu;
    SET_GPR_U32(ctx, 31, 0x36EE04u);
    ctx->pc = 0x36EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EDFCu;
    // 0x36ee00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36EDFCu, 0x36EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE04u;
label_36ee04:
    // 0x36ee04: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36ee04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee08: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x36ee08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x36ee0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36ee0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee10: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36EE10u;
    SET_GPR_U32(ctx, 31, 0x36EE18u);
    ctx->pc = 0x36EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EE10u;
    // 0x36ee14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36EE10u, 0x36EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE18u;
label_36ee18:
    // 0x36ee18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36ee18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36ee1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee20: 0xc0dbcbc  jal         func_36F2F0
    ctx->pc = 0x36EE20u;
    SET_GPR_U32(ctx, 31, 0x36EE28u);
    ctx->pc = 0x36EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EE20u;
    // 0x36ee24: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F2F0u, 0x36EE20u, 0x36EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE28u;
label_36ee28:
    // 0x36ee28: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x36EE28u;
    {
        const bool branch_taken_0x36ee28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EE28u;
        // 0x36ee2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ee28) {
            ctx->pc = 0x36EE78u;
            goto label_36ee78;
        }
    }
    ctx->pc = 0x36EE30u;
label_36ee30:
    // 0x36ee30: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x36EE30u;
    SET_GPR_U32(ctx, 31, 0x36EE38u);
    ctx->pc = 0x36EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EE30u;
    // 0x36ee34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x36EE30u, 0x36EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE38u;
label_36ee38:
    // 0x36ee38: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x36EE38u;
    {
        const bool branch_taken_0x36ee38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EE38u;
        // 0x36ee3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ee38) {
            ctx->pc = 0x36EE88u;
            goto label_36ee88;
        }
    }
    ctx->pc = 0x36EE40u;
    // 0x36ee40: 0xc117a02  jal         func_45E808
    ctx->pc = 0x36EE40u;
    SET_GPR_U32(ctx, 31, 0x36EE48u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36EE40u, 0x36EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE48u;
label_36ee48:
    // 0x36ee48: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36EE48u;
    SET_GPR_U32(ctx, 31, 0x36EE50u);
    ctx->pc = 0x36EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EE48u;
    // 0x36ee4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36EE48u, 0x36EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE50u;
label_36ee50:
    // 0x36ee50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36ee50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee54: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x36ee54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x36ee58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36ee58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee5c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36EE5Cu;
    SET_GPR_U32(ctx, 31, 0x36EE64u);
    ctx->pc = 0x36EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EE5Cu;
    // 0x36ee60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36EE5Cu, 0x36EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE64u;
label_36ee64:
    // 0x36ee64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36ee64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36ee68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee6c: 0xc0dbba8  jal         func_36EEA0
    ctx->pc = 0x36EE6Cu;
    SET_GPR_U32(ctx, 31, 0x36EE74u);
    ctx->pc = 0x36EE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EE6Cu;
    // 0x36ee70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36EEA0u, 0x36EE6Cu, 0x36EE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE74u;
label_36ee74:
    // 0x36ee74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36ee74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ee78:
    // 0x36ee78: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x36EE78u;
    SET_GPR_U32(ctx, 31, 0x36EE80u);
    ctx->pc = 0x36EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EE78u;
    // 0x36ee7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36EE78u, 0x36EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EE80u;
label_36ee80:
    // 0x36ee80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36ee80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ee84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36ee84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ee88:
    // 0x36ee88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36ee88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36ee8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36ee8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36ee90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36ee90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36ee94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ee94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36ee98: 0x3e00008  jr          $ra
    ctx->pc = 0x36EE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EE98u;
        // 0x36ee9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EEA0u;
}
