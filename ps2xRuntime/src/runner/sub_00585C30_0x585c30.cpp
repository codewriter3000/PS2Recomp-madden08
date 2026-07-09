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

// Function: sub_00585C30
// Address: 0x585c30 - 0x585d08
void sub_00585C30_0x585c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00585C30_0x585c30");
#endif

    switch (ctx->pc) {
        case 0x585c70u: goto label_585c70;
        case 0x585c78u: goto label_585c78;
        case 0x585c90u: goto label_585c90;
        case 0x585ca4u: goto label_585ca4;
        case 0x585cbcu: goto label_585cbc;
        default: break;
    }

    ctx->pc = 0x585c30u;

    // 0x585c30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x585c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x585c34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x585c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x585c38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x585c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x585c3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x585c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585c40: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x585c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x585c44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x585c44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585c48: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x585c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x585c4c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x585c4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585c50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x585c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x585c54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x585c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x585c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x585c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x585c5c: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x585c5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x585c60: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x585C60u;
    {
        const bool branch_taken_0x585c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585C60u;
        // 0x585c64: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585c60) {
            ctx->pc = 0x585CE0u;
            goto label_585ce0;
        }
    }
    ctx->pc = 0x585C68u;
    // 0x585c68: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x585c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x585c6c: 0x0  nop
    ctx->pc = 0x585c6cu;
    // NOP
label_585c70:
    // 0x585c70: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x585C70u;
    SET_GPR_U32(ctx, 31, 0x585C78u);
    ctx->pc = 0x585C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585C70u;
    // 0x585c74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x585C70u, 0x585C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585C78u;
label_585c78:
    // 0x585c78: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x585c78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x585c7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x585c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585c80: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x585c80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x585c84: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x585C84u;
    {
        const bool branch_taken_0x585c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585C84u;
        // 0x585c88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585c84) {
            ctx->pc = 0x585CCCu;
            goto label_585ccc;
        }
    }
    ctx->pc = 0x585C8Cu;
    // 0x585c8c: 0x96250008  lhu         $a1, 0x8($s1)
    ctx->pc = 0x585c8cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_585c90:
    // 0x585c90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x585c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585c94: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x585c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x585c98: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x585c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x585c9c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x585C9Cu;
    SET_GPR_U32(ctx, 31, 0x585CA4u);
    ctx->pc = 0x585CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585C9Cu;
    // 0x585ca0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x585C9Cu, 0x585CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585CA4u;
label_585ca4:
    // 0x585ca4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x585ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x585ca8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x585ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585cac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x585cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x585cb0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x585cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585cb4: 0xc161620  jal         func_585880
    ctx->pc = 0x585CB4u;
    SET_GPR_U32(ctx, 31, 0x585CBCu);
    ctx->pc = 0x585CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585CB4u;
    // 0x585cb8: 0x52882  srl         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585880u, 0x585CB4u, 0x585CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585CBCu;
label_585cbc:
    // 0x585cbc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x585cbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x585cc0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x585cc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x585cc4: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x585CC4u;
    {
        const bool branch_taken_0x585cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x585cc4) {
            ctx->pc = 0x585CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585CC4u;
            // 0x585cc8: 0x96250008  lhu         $a1, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585c90;
        }
    }
    ctx->pc = 0x585CCCu;
label_585ccc:
    // 0x585ccc: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x585cccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x585cd0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x585cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585cd4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x585cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x585cd8: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x585CD8u;
    {
        const bool branch_taken_0x585cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x585cd8) {
            ctx->pc = 0x585CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585CD8u;
            // 0x585cdc: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x585C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585c70;
        }
    }
    ctx->pc = 0x585CE0u;
label_585ce0:
    // 0x585ce0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x585ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x585ce4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x585ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x585ce8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x585ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x585cec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x585cecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x585cf0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x585cf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x585cf4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x585cf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x585cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x585cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x585cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x585CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585CFCu;
        // 0x585d00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585D04u;
    // 0x585d04: 0x0  nop
    ctx->pc = 0x585d04u;
    // NOP
}
