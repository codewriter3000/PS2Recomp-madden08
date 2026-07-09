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

// Function: sub_00776B18
// Address: 0x776b18 - 0x776bb8
void sub_00776B18_0x776b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00776B18_0x776b18");
#endif

    switch (ctx->pc) {
        case 0x776b48u: goto label_776b48;
        case 0x776b5cu: goto label_776b5c;
        case 0x776b68u: goto label_776b68;
        case 0x776b78u: goto label_776b78;
        case 0x776b88u: goto label_776b88;
        case 0x776b94u: goto label_776b94;
        default: break;
    }

    ctx->pc = 0x776b18u;

    // 0x776b18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x776b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x776b1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x776b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x776b20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x776b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x776b24: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x776b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x776b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x776b2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x776b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x776b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x776b34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x776b34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b38: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x776b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x776b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x776b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x776b40: 0xc1dda12  jal         func_776848
    ctx->pc = 0x776B40u;
    SET_GPR_U32(ctx, 31, 0x776B48u);
    ctx->pc = 0x776B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776B40u;
    // 0x776b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776848u, 0x776B40u, 0x776B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776B48u;
label_776b48:
    // 0x776b48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x776b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b4c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x776b4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x776b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b54: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x776B54u;
    SET_GPR_U32(ctx, 31, 0x776B5Cu);
    ctx->pc = 0x776B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776B54u;
    // 0x776b58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x776B54u, 0x776B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776B5Cu;
label_776b5c:
    // 0x776b5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x776b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b60: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x776B60u;
    SET_GPR_U32(ctx, 31, 0x776B68u);
    ctx->pc = 0x776B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776B60u;
    // 0x776b64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x776B60u, 0x776B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776B68u;
label_776b68:
    // 0x776b68: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x776B68u;
    {
        const bool branch_taken_0x776b68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x776B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776B68u;
        // 0x776b6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776b68) {
            ctx->pc = 0x776B7Cu;
            goto label_776b7c;
        }
    }
    ctx->pc = 0x776B70u;
    // 0x776b70: 0xc1dd118  jal         func_774460
    ctx->pc = 0x776B70u;
    SET_GPR_U32(ctx, 31, 0x776B78u);
    ctx->pc = 0x776B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776B70u;
    // 0x776b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774460u, 0x776B70u, 0x776B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776B78u;
label_776b78:
    // 0x776b78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x776b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_776b7c:
    // 0x776b7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x776b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b80: 0xc204e0c  jal         func_813830
    ctx->pc = 0x776B80u;
    SET_GPR_U32(ctx, 31, 0x776B88u);
    ctx->pc = 0x776B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776B80u;
    // 0x776b84: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x776B80u, 0x776B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776B88u;
label_776b88:
    // 0x776b88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x776b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776b8c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776B8Cu;
    SET_GPR_U32(ctx, 31, 0x776B94u);
    ctx->pc = 0x776B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776B8Cu;
    // 0x776b90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776B8Cu, 0x776B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776B94u;
label_776b94:
    // 0x776b94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x776b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x776b98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x776b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x776b9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x776b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x776ba0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x776ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776ba4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x776ba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x776ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x776ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x776bac: 0x3e00008  jr          $ra
    ctx->pc = 0x776BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776BACu;
        // 0x776bb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776BB4u;
    // 0x776bb4: 0x0  nop
    ctx->pc = 0x776bb4u;
    // NOP
}
