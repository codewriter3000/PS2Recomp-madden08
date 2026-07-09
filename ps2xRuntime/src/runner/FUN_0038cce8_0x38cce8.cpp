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

// Function: FUN_0038cce8
// Address: 0x38cce8 - 0x38cd88
void FUN_0038cce8_0x38cce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cce8_0x38cce8");
#endif

    switch (ctx->pc) {
        case 0x38cd08u: goto label_38cd08;
        case 0x38cd2cu: goto label_38cd2c;
        case 0x38cd48u: goto label_38cd48;
        case 0x38cd58u: goto label_38cd58;
        case 0x38cd68u: goto label_38cd68;
        default: break;
    }

    ctx->pc = 0x38cce8u;

    // 0x38cce8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38cce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x38ccec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38ccecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x38ccf0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38ccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x38ccf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38ccf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ccf8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38ccf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x38ccfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ccfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38cd00: 0xc0e33fe  jal         func_38CFF8
    ctx->pc = 0x38CD00u;
    SET_GPR_U32(ctx, 31, 0x38CD08u);
    ctx->pc = 0x38CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CD00u;
    // 0x38cd04: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CFF8u, 0x38CD00u, 0x38CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CD08u;
label_38cd08:
    // 0x38cd08: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x38cd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x38cd0c: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x38cd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x38cd10: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x38cd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x38cd14: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x38cd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x38cd18: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x38CD18u;
    {
        const bool branch_taken_0x38cd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38cd18) {
            ctx->pc = 0x38CD50u;
            goto label_38cd50;
        }
    }
    ctx->pc = 0x38CD20u;
    // 0x38cd20: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38cd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x38cd24: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38CD24u;
    SET_GPR_U32(ctx, 31, 0x38CD2Cu);
    ctx->pc = 0x38CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CD24u;
    // 0x38cd28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38CD24u, 0x38CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CD2Cu;
label_38cd2c:
    // 0x38cd2c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38cd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38cd30: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38cd30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38cd34: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x38cd34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x38cd38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38cd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38cd3c: 0x24a50d10  addiu       $a1, $a1, 0xD10
    ctx->pc = 0x38cd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3344));
    // 0x38cd40: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38CD40u;
    SET_GPR_U32(ctx, 31, 0x38CD48u);
    ctx->pc = 0x38CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CD40u;
    // 0x38cd44: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38CD40u, 0x38CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CD48u;
label_38cd48:
    // 0x38cd48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x38CD48u;
    {
        const bool branch_taken_0x38cd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CD48u;
        // 0x38cd4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38cd48) {
            ctx->pc = 0x38CD74u;
            goto label_38cd74;
        }
    }
    ctx->pc = 0x38CD50u;
label_38cd50:
    // 0x38cd50: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x38CD50u;
    SET_GPR_U32(ctx, 31, 0x38CD58u);
    ctx->pc = 0x38CD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CD50u;
    // 0x38cd54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38CD50u, 0x38CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CD58u;
label_38cd58:
    // 0x38cd58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38cd58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38cd5c: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38cd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x38cd60: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38CD60u;
    SET_GPR_U32(ctx, 31, 0x38CD68u);
    ctx->pc = 0x38CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CD60u;
    // 0x38cd64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38CD60u, 0x38CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CD68u;
label_38cd68:
    // 0x38cd68: 0xae320050  sw          $s2, 0x50($s1)
    ctx->pc = 0x38cd68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 18));
    // 0x38cd6c: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x38cd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
    // 0x38cd70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38cd70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38cd74:
    // 0x38cd74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38cd74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x38cd78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38cd78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38cd7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38cd80: 0x3e00008  jr          $ra
    ctx->pc = 0x38CD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CD80u;
        // 0x38cd84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CD88u;
}
