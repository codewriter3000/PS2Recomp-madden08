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

// Function: FUN_00456e28
// Address: 0x456e28 - 0x456eb0
void FUN_00456e28_0x456e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456e28_0x456e28");
#endif

    switch (ctx->pc) {
        case 0x456e28u: goto label_456e28;
        case 0x456e2cu: goto label_456e2c;
        case 0x456e30u: goto label_456e30;
        case 0x456e34u: goto label_456e34;
        case 0x456e38u: goto label_456e38;
        case 0x456e3cu: goto label_456e3c;
        case 0x456e40u: goto label_456e40;
        case 0x456e44u: goto label_456e44;
        case 0x456e48u: goto label_456e48;
        case 0x456e4cu: goto label_456e4c;
        case 0x456e50u: goto label_456e50;
        case 0x456e54u: goto label_456e54;
        case 0x456e58u: goto label_456e58;
        case 0x456e5cu: goto label_456e5c;
        case 0x456e60u: goto label_456e60;
        case 0x456e64u: goto label_456e64;
        case 0x456e68u: goto label_456e68;
        case 0x456e6cu: goto label_456e6c;
        case 0x456e70u: goto label_456e70;
        case 0x456e74u: goto label_456e74;
        case 0x456e78u: goto label_456e78;
        case 0x456e7cu: goto label_456e7c;
        case 0x456e80u: goto label_456e80;
        case 0x456e84u: goto label_456e84;
        case 0x456e88u: goto label_456e88;
        case 0x456e8cu: goto label_456e8c;
        case 0x456e90u: goto label_456e90;
        case 0x456e94u: goto label_456e94;
        case 0x456e98u: goto label_456e98;
        case 0x456e9cu: goto label_456e9c;
        case 0x456ea0u: goto label_456ea0;
        case 0x456ea4u: goto label_456ea4;
        case 0x456ea8u: goto label_456ea8;
        case 0x456eacu: goto label_456eac;
        default: break;
    }

    ctx->pc = 0x456e28u;

label_456e28:
    // 0x456e28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x456e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_456e2c:
    // 0x456e2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x456e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_456e30:
    // 0x456e30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x456e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_456e34:
    // 0x456e34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x456e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_456e38:
    // 0x456e38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x456e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_456e3c:
    // 0x456e3c: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
label_456e40:
    if (ctx->pc == 0x456E40u) {
        ctx->pc = 0x456E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E3Cu;
        // 0x456e40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456E44u;
        goto label_456e44;
    }
    ctx->pc = 0x456E3Cu;
    {
        const bool branch_taken_0x456e3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x456E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E3Cu;
        // 0x456e40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456e3c) {
            ctx->pc = 0x456E9Cu;
            goto label_456e9c;
        }
    }
    ctx->pc = 0x456E44u;
label_456e44:
    // 0x456e44: 0xc115ad8  jal         func_456B60
label_456e48:
    if (ctx->pc == 0x456E48u) {
        ctx->pc = 0x456E4Cu;
        goto label_456e4c;
    }
    ctx->pc = 0x456E44u;
    SET_GPR_U32(ctx, 31, 0x456E4Cu);
    ctx->pc = 0x456B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B60u, 0x456E44u, 0x456E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456E4Cu;
label_456e4c:
    // 0x456e4c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_456e50:
    if (ctx->pc == 0x456E50u) {
        ctx->pc = 0x456E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E4Cu;
        // 0x456e50: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456E54u;
        goto label_456e54;
    }
    ctx->pc = 0x456E4Cu;
    {
        const bool branch_taken_0x456e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x456E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E4Cu;
        // 0x456e50: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456e4c) {
            ctx->pc = 0x456E80u;
            goto label_456e80;
        }
    }
    ctx->pc = 0x456E54u;
label_456e54:
    // 0x456e54: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x456e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_456e58:
    // 0x456e58: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_456e5c:
    if (ctx->pc == 0x456E5Cu) {
        ctx->pc = 0x456E60u;
        goto label_456e60;
    }
    ctx->pc = 0x456E58u;
    {
        const bool branch_taken_0x456e58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x456e58) {
            ctx->pc = 0x456E70u;
            goto label_456e70;
        }
    }
    ctx->pc = 0x456E60u;
label_456e60:
    // 0x456e60: 0xc117188  jal         func_45C620
label_456e64:
    if (ctx->pc == 0x456E64u) {
        ctx->pc = 0x456E68u;
        goto label_456e68;
    }
    ctx->pc = 0x456E60u;
    SET_GPR_U32(ctx, 31, 0x456E68u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x456E60u, 0x456E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456E68u;
label_456e68:
    // 0x456e68: 0x10000006  b           . + 4 + (0x6 << 2)
label_456e6c:
    if (ctx->pc == 0x456E6Cu) {
        ctx->pc = 0x456E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E68u;
        // 0x456e6c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456E70u;
        goto label_456e70;
    }
    ctx->pc = 0x456E68u;
    {
        const bool branch_taken_0x456e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x456E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E68u;
        // 0x456e6c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456e68) {
            ctx->pc = 0x456E84u;
            goto label_456e84;
        }
    }
    ctx->pc = 0x456E70u;
label_456e70:
    // 0x456e70: 0xc117170  jal         func_45C5C0
label_456e74:
    if (ctx->pc == 0x456E74u) {
        ctx->pc = 0x456E78u;
        goto label_456e78;
    }
    ctx->pc = 0x456E70u;
    SET_GPR_U32(ctx, 31, 0x456E78u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x456E70u, 0x456E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456E78u;
label_456e78:
    // 0x456e78: 0x10000002  b           . + 4 + (0x2 << 2)
label_456e7c:
    if (ctx->pc == 0x456E7Cu) {
        ctx->pc = 0x456E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E78u;
        // 0x456e7c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456E80u;
        goto label_456e80;
    }
    ctx->pc = 0x456E78u;
    {
        const bool branch_taken_0x456e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x456E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E78u;
        // 0x456e7c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456e78) {
            ctx->pc = 0x456E84u;
            goto label_456e84;
        }
    }
    ctx->pc = 0x456E80u;
label_456e80:
    // 0x456e80: 0x8f8620f4  lw          $a2, 0x20F4($gp)
    ctx->pc = 0x456e80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8436)));
label_456e84:
    // 0x456e84: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x456e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_456e88:
    // 0x456e88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x456e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_456e8c:
    // 0x456e8c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x456e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_456e90:
    // 0x456e90: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x456e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_456e94:
    // 0x456e94: 0x60f809  jalr        $v1
label_456e98:
    if (ctx->pc == 0x456E98u) {
        ctx->pc = 0x456E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E94u;
        // 0x456e98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456E9Cu;
        goto label_456e9c;
    }
    ctx->pc = 0x456E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x456E9Cu);
        ctx->pc = 0x456E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E94u;
        // 0x456e98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456E94u, 0x456E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456E9Cu;
label_456e9c:
    // 0x456e9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x456e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_456ea0:
    // 0x456ea0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x456ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456ea4:
    // 0x456ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456ea8:
    // 0x456ea8: 0x3e00008  jr          $ra
label_456eac:
    if (ctx->pc == 0x456EACu) {
        ctx->pc = 0x456EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456EA8u;
        // 0x456eac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456EB0u;
        goto label_fallthrough_0x456ea8;
    }
    ctx->pc = 0x456EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456EA8u;
        // 0x456eac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x456ea8:
    ctx->pc = 0x456EB0u;
}
