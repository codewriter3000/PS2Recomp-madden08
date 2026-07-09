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

// Function: FUN_00586c50
// Address: 0x586c50 - 0x586d08
void FUN_00586c50_0x586c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586c50_0x586c50");
#endif

    switch (ctx->pc) {
        case 0x586c90u: goto label_586c90;
        case 0x586ca8u: goto label_586ca8;
        case 0x586cb4u: goto label_586cb4;
        case 0x586cc4u: goto label_586cc4;
        case 0x586cd4u: goto label_586cd4;
        case 0x586ce4u: goto label_586ce4;
        default: break;
    }

    ctx->pc = 0x586c50u;

    // 0x586c50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x586c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x586c54: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x586c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x586c58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x586c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x586c5c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x586c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x586c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x586c64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x586c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c68: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x586c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x586c6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x586c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c70: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x586c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x586c74: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x586c74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x586c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x586c7c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x586c7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c80: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x586C80u;
    {
        const bool branch_taken_0x586c80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x586C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586C80u;
        // 0x586c84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586c80) {
            ctx->pc = 0x586C98u;
            goto label_586c98;
        }
    }
    ctx->pc = 0x586C88u;
    // 0x586c88: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x586C88u;
    SET_GPR_U32(ctx, 31, 0x586C90u);
    ctx->pc = 0x586C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586C88u;
    // 0x586c8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x586C88u, 0x586C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586C90u;
label_586c90:
    // 0x586c90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x586C90u;
    {
        const bool branch_taken_0x586c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586C90u;
        // 0x586c94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586c90) {
            ctx->pc = 0x586CACu;
            goto label_586cac;
        }
    }
    ctx->pc = 0x586C98u;
label_586c98:
    // 0x586c98: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x586c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x586c9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586ca0: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x586CA0u;
    SET_GPR_U32(ctx, 31, 0x586CA8u);
    ctx->pc = 0x586CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586CA0u;
    // 0x586ca4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x586CA0u, 0x586CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586CA8u;
label_586ca8:
    // 0x586ca8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x586ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_586cac:
    // 0x586cac: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x586CACu;
    SET_GPR_U32(ctx, 31, 0x586CB4u);
    ctx->pc = 0x586CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586CACu;
    // 0x586cb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x586CACu, 0x586CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586CB4u;
label_586cb4:
    // 0x586cb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x586cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586cb8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x586cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586cbc: 0xc204e0c  jal         func_813830
    ctx->pc = 0x586CBCu;
    SET_GPR_U32(ctx, 31, 0x586CC4u);
    ctx->pc = 0x586CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586CBCu;
    // 0x586cc0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x586CBCu, 0x586CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586CC4u;
label_586cc4:
    // 0x586cc4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x586CC4u;
    {
        const bool branch_taken_0x586cc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x586CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586CC4u;
        // 0x586cc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586cc4) {
            ctx->pc = 0x586CDCu;
            goto label_586cdc;
        }
    }
    ctx->pc = 0x586CCCu;
    // 0x586ccc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x586CCCu;
    SET_GPR_U32(ctx, 31, 0x586CD4u);
    ctx->pc = 0x586CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586CCCu;
    // 0x586cd0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x586CCCu, 0x586CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586CD4u;
label_586cd4:
    // 0x586cd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x586CD4u;
    {
        const bool branch_taken_0x586cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586CD4u;
        // 0x586cd8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586cd4) {
            ctx->pc = 0x586CE4u;
            goto label_586ce4;
        }
    }
    ctx->pc = 0x586CDCu;
label_586cdc:
    // 0x586cdc: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x586CDCu;
    SET_GPR_U32(ctx, 31, 0x586CE4u);
    ctx->pc = 0x586CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586CDCu;
    // 0x586ce0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x586CDCu, 0x586CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586CE4u;
label_586ce4:
    // 0x586ce4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x586ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x586ce8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x586ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x586cec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x586cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x586cf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x586cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x586cf4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x586cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x586cf8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x586cf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x586cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586d00: 0x3e00008  jr          $ra
    ctx->pc = 0x586D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586D00u;
        // 0x586d04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586D08u;
}
