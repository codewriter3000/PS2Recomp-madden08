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

// Function: sub_00789B30
// Address: 0x789b30 - 0x789ba8
void sub_00789B30_0x789b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789B30_0x789b30");
#endif

    switch (ctx->pc) {
        case 0x789b30u: goto label_789b30;
        case 0x789b34u: goto label_789b34;
        case 0x789b38u: goto label_789b38;
        case 0x789b3cu: goto label_789b3c;
        case 0x789b40u: goto label_789b40;
        case 0x789b44u: goto label_789b44;
        case 0x789b48u: goto label_789b48;
        case 0x789b4cu: goto label_789b4c;
        case 0x789b50u: goto label_789b50;
        case 0x789b54u: goto label_789b54;
        case 0x789b58u: goto label_789b58;
        case 0x789b5cu: goto label_789b5c;
        case 0x789b60u: goto label_789b60;
        case 0x789b64u: goto label_789b64;
        case 0x789b68u: goto label_789b68;
        case 0x789b6cu: goto label_789b6c;
        case 0x789b70u: goto label_789b70;
        case 0x789b74u: goto label_789b74;
        case 0x789b78u: goto label_789b78;
        case 0x789b7cu: goto label_789b7c;
        case 0x789b80u: goto label_789b80;
        case 0x789b84u: goto label_789b84;
        case 0x789b88u: goto label_789b88;
        case 0x789b8cu: goto label_789b8c;
        case 0x789b90u: goto label_789b90;
        case 0x789b94u: goto label_789b94;
        case 0x789b98u: goto label_789b98;
        case 0x789b9cu: goto label_789b9c;
        case 0x789ba0u: goto label_789ba0;
        case 0x789ba4u: goto label_789ba4;
        default: break;
    }

    ctx->pc = 0x789b30u;

label_789b30:
    // 0x789b30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x789b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_789b34:
    // 0x789b34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x789b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_789b38:
    // 0x789b38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x789b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_789b3c:
    // 0x789b3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x789b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_789b40:
    // 0x789b40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x789b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_789b44:
    // 0x789b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_789b48:
    // 0x789b48: 0xc1e24cc  jal         func_789330
label_789b4c:
    if (ctx->pc == 0x789B4Cu) {
        ctx->pc = 0x789B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B48u;
        // 0x789b4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789B50u;
        goto label_789b50;
    }
    ctx->pc = 0x789B48u;
    SET_GPR_U32(ctx, 31, 0x789B50u);
    ctx->pc = 0x789B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789B48u;
    // 0x789b4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789330u, 0x789B48u, 0x789B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789B50u;
label_789b50:
    // 0x789b50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x789b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_789b54:
    // 0x789b54: 0x622000e  bltzl       $s1, . + 4 + (0xE << 2)
label_789b58:
    if (ctx->pc == 0x789B58u) {
        ctx->pc = 0x789B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B54u;
        // 0x789b58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789B5Cu;
        goto label_789b5c;
    }
    ctx->pc = 0x789B54u;
    {
        const bool branch_taken_0x789b54 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x789b54) {
            ctx->pc = 0x789B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789B54u;
            // 0x789b58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789B90u;
            goto label_789b90;
        }
    }
    ctx->pc = 0x789B5Cu;
label_789b5c:
    // 0x789b5c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x789b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_789b60:
    // 0x789b60: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x789b60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_789b64:
    // 0x789b64: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_789b68:
    if (ctx->pc == 0x789B68u) {
        ctx->pc = 0x789B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B64u;
        // 0x789b68: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789B6Cu;
        goto label_789b6c;
    }
    ctx->pc = 0x789B64u;
    {
        const bool branch_taken_0x789b64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x789B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B64u;
        // 0x789b68: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789b64) {
            ctx->pc = 0x789B8Cu;
            goto label_789b8c;
        }
    }
    ctx->pc = 0x789B6Cu;
label_789b6c:
    // 0x789b6c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x789b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_789b70:
    // 0x789b70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x789b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_789b74:
    // 0x789b74: 0x40f809  jalr        $v0
label_789b78:
    if (ctx->pc == 0x789B78u) {
        ctx->pc = 0x789B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B74u;
        // 0x789b78: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789B7Cu;
        goto label_789b7c;
    }
    ctx->pc = 0x789B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x789B7Cu);
        ctx->pc = 0x789B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B74u;
        // 0x789b78: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789B74u, 0x789B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x789B7Cu;
label_789b7c:
    // 0x789b7c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x789b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_789b80:
    // 0x789b80: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_789b84:
    if (ctx->pc == 0x789B84u) {
        ctx->pc = 0x789B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B80u;
        // 0x789b84: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789B88u;
        goto label_789b88;
    }
    ctx->pc = 0x789B80u;
    {
        const bool branch_taken_0x789b80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x789b80) {
            ctx->pc = 0x789B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789B80u;
            // 0x789b84: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789b70;
        }
    }
    ctx->pc = 0x789B88u;
label_789b88:
    // 0x789b88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x789b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_789b8c:
    // 0x789b8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x789b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_789b90:
    // 0x789b90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x789b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_789b94:
    // 0x789b94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x789b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_789b98:
    // 0x789b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_789b9c:
    // 0x789b9c: 0x3e00008  jr          $ra
label_789ba0:
    if (ctx->pc == 0x789BA0u) {
        ctx->pc = 0x789BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B9Cu;
        // 0x789ba0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789BA4u;
        goto label_789ba4;
    }
    ctx->pc = 0x789B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B9Cu;
        // 0x789ba0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789BA4u;
label_789ba4:
    // 0x789ba4: 0x0  nop
    ctx->pc = 0x789ba4u;
    // NOP
}
