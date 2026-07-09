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

// Function: FUN_0038cb10
// Address: 0x38cb10 - 0x38cb78
void FUN_0038cb10_0x38cb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cb10_0x38cb10");
#endif

    switch (ctx->pc) {
        case 0x38cb10u: goto label_38cb10;
        case 0x38cb14u: goto label_38cb14;
        case 0x38cb18u: goto label_38cb18;
        case 0x38cb1cu: goto label_38cb1c;
        case 0x38cb20u: goto label_38cb20;
        case 0x38cb24u: goto label_38cb24;
        case 0x38cb28u: goto label_38cb28;
        case 0x38cb2cu: goto label_38cb2c;
        case 0x38cb30u: goto label_38cb30;
        case 0x38cb34u: goto label_38cb34;
        case 0x38cb38u: goto label_38cb38;
        case 0x38cb3cu: goto label_38cb3c;
        case 0x38cb40u: goto label_38cb40;
        case 0x38cb44u: goto label_38cb44;
        case 0x38cb48u: goto label_38cb48;
        case 0x38cb4cu: goto label_38cb4c;
        case 0x38cb50u: goto label_38cb50;
        case 0x38cb54u: goto label_38cb54;
        case 0x38cb58u: goto label_38cb58;
        case 0x38cb5cu: goto label_38cb5c;
        case 0x38cb60u: goto label_38cb60;
        case 0x38cb64u: goto label_38cb64;
        case 0x38cb68u: goto label_38cb68;
        case 0x38cb6cu: goto label_38cb6c;
        case 0x38cb70u: goto label_38cb70;
        case 0x38cb74u: goto label_38cb74;
        default: break;
    }

    ctx->pc = 0x38cb10u;

label_38cb10:
    // 0x38cb10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38cb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38cb14:
    // 0x38cb14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38cb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38cb18:
    // 0x38cb18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38cb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38cb1c:
    // 0x38cb1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cb20:
    // 0x38cb20: 0xc0e3458  jal         func_38D160
label_38cb24:
    if (ctx->pc == 0x38CB24u) {
        ctx->pc = 0x38CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB20u;
        // 0x38cb24: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB28u;
        goto label_38cb28;
    }
    ctx->pc = 0x38CB20u;
    SET_GPR_U32(ctx, 31, 0x38CB28u);
    ctx->pc = 0x38CB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CB20u;
    // 0x38cb24: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38CB20u, 0x38CB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CB28u;
label_38cb28:
    // 0x38cb28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x38cb28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38cb2c:
    // 0x38cb2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x38cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38cb30:
    // 0x38cb30: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_38cb34:
    if (ctx->pc == 0x38CB34u) {
        ctx->pc = 0x38CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB30u;
        // 0x38cb34: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB38u;
        goto label_38cb38;
    }
    ctx->pc = 0x38CB30u;
    {
        const bool branch_taken_0x38cb30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB30u;
        // 0x38cb34: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38cb30) {
            ctx->pc = 0x38CB64u;
            goto label_38cb64;
        }
    }
    ctx->pc = 0x38CB38u;
label_38cb38:
    // 0x38cb38: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x38cb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38cb3c:
    // 0x38cb3c: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x38cb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_38cb40:
    // 0x38cb40: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x38cb40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_38cb44:
    // 0x38cb44: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x38cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_38cb48:
    // 0x38cb48: 0x40f809  jalr        $v0
label_38cb4c:
    if (ctx->pc == 0x38CB4Cu) {
        ctx->pc = 0x38CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB48u;
        // 0x38cb4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB50u;
        goto label_38cb50;
    }
    ctx->pc = 0x38CB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38CB50u);
        ctx->pc = 0x38CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB48u;
        // 0x38cb4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CB48u, 0x38CB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CB50u;
label_38cb50:
    // 0x38cb50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38cb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38cb54:
    // 0x38cb54: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x38cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_38cb58:
    // 0x38cb58: 0xc115d5a  jal         func_457568
label_38cb5c:
    if (ctx->pc == 0x38CB5Cu) {
        ctx->pc = 0x38CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB58u;
        // 0x38cb5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB60u;
        goto label_38cb60;
    }
    ctx->pc = 0x38CB58u;
    SET_GPR_U32(ctx, 31, 0x38CB60u);
    ctx->pc = 0x38CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CB58u;
    // 0x38cb5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38CB58u, 0x38CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CB60u;
label_38cb60:
    // 0x38cb60: 0xae30005c  sw          $s0, 0x5C($s1)
    ctx->pc = 0x38cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
label_38cb64:
    // 0x38cb64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38cb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38cb68:
    // 0x38cb68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38cb68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38cb6c:
    // 0x38cb6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cb70:
    // 0x38cb70: 0x3e00008  jr          $ra
label_38cb74:
    if (ctx->pc == 0x38CB74u) {
        ctx->pc = 0x38CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB70u;
        // 0x38cb74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB78u;
        goto label_fallthrough_0x38cb70;
    }
    ctx->pc = 0x38CB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB70u;
        // 0x38cb74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38cb70:
    ctx->pc = 0x38CB78u;
}
