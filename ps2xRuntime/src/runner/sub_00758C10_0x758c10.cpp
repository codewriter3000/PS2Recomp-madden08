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

// Function: sub_00758C10
// Address: 0x758c10 - 0x758d10
void sub_00758C10_0x758c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758C10_0x758c10");
#endif

    switch (ctx->pc) {
        case 0x758c60u: goto label_758c60;
        case 0x758c68u: goto label_758c68;
        case 0x758c88u: goto label_758c88;
        case 0x758c98u: goto label_758c98;
        case 0x758cb0u: goto label_758cb0;
        case 0x758cc0u: goto label_758cc0;
        case 0x758cdcu: goto label_758cdc;
        default: break;
    }

    ctx->pc = 0x758c10u;

    // 0x758c10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x758c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x758c14: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x758c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x758c18: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x758c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x758c1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x758c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x758c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x758c24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x758c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x758c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x758c2c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x758c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x758c30: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x758c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x758c34: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x758c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x758c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x758c3c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x758c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x758c40: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x758C40u;
    {
        const bool branch_taken_0x758c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x758C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758C40u;
        // 0x758c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758c40) {
            ctx->pc = 0x758CE0u;
            goto label_758ce0;
        }
    }
    ctx->pc = 0x758C48u;
    // 0x758c48: 0x8c950000  lw          $s5, 0x0($a0)
    ctx->pc = 0x758c48u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x758c4c: 0x26130008  addiu       $s3, $s0, 0x8
    ctx->pc = 0x758c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x758c50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x758c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x758c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c58: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x758C58u;
    SET_GPR_U32(ctx, 31, 0x758C60u);
    ctx->pc = 0x758C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758C58u;
    // 0x758c5c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x758C58u, 0x758C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758C60u;
label_758c60:
    // 0x758c60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x758c60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c64: 0x0  nop
    ctx->pc = 0x758c64u;
    // NOP
label_758c68:
    // 0x758c68: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x758c68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x758c6c: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x758C6Cu;
    {
        const bool branch_taken_0x758c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x758c6c) {
            ctx->pc = 0x758C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758C6Cu;
            // 0x758c70: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758CC8u;
            goto label_758cc8;
        }
    }
    ctx->pc = 0x758C74u;
    // 0x758c74: 0x5656000a  bnel        $s2, $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x758C74u;
    {
        const bool branch_taken_0x758c74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        if (branch_taken_0x758c74) {
            ctx->pc = 0x758C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758C74u;
            // 0x758c78: 0x96850004  lhu         $a1, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758CA0u;
            goto label_758ca0;
        }
    }
    ctx->pc = 0x758C7Cu;
    // 0x758c7c: 0x96850008  lhu         $a1, 0x8($s4)
    ctx->pc = 0x758c7cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x758c80: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x758C80u;
    SET_GPR_U32(ctx, 31, 0x758C88u);
    ctx->pc = 0x758C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758C80u;
    // 0x758c84: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x758C80u, 0x758C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758C88u;
label_758c88:
    // 0x758c88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x758c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x758c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c90: 0xc1d621c  jal         func_758870
    ctx->pc = 0x758C90u;
    SET_GPR_U32(ctx, 31, 0x758C98u);
    ctx->pc = 0x758C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758C90u;
    // 0x758c94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758870u, 0x758C90u, 0x758C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758C98u;
label_758c98:
    // 0x758c98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x758c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758c9c: 0x96850004  lhu         $a1, 0x4($s4)
    ctx->pc = 0x758c9cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_758ca0:
    // 0x758ca0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x758ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ca4: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x758ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x758ca8: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x758CA8u;
    SET_GPR_U32(ctx, 31, 0x758CB0u);
    ctx->pc = 0x758CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758CA8u;
    // 0x758cac: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x758CA8u, 0x758CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758CB0u;
label_758cb0:
    // 0x758cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x758cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758cb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x758cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758cb8: 0xc1d61de  jal         func_758778
    ctx->pc = 0x758CB8u;
    SET_GPR_U32(ctx, 31, 0x758CC0u);
    ctx->pc = 0x758CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758CB8u;
    // 0x758cbc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758778u, 0x758CB8u, 0x758CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758CC0u;
label_758cc0:
    // 0x758cc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x758cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758cc4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x758cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_758cc8:
    // 0x758cc8: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x758cc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x758ccc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x758CCCu;
    {
        const bool branch_taken_0x758ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x758CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758CCCu;
        // 0x758cd0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758ccc) {
            ctx->pc = 0x758C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_758c68;
        }
    }
    ctx->pc = 0x758CD4u;
    // 0x758cd4: 0xc1fd9ae  jal         func_7F66B8
    ctx->pc = 0x758CD4u;
    SET_GPR_U32(ctx, 31, 0x758CDCu);
    ctx->pc = 0x758CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758CD4u;
    // 0x758cd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66B8u, 0x758CD4u, 0x758CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758CDCu;
label_758cdc:
    // 0x758cdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x758cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_758ce0:
    // 0x758ce0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x758ce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ce4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x758ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x758ce8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x758ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x758cec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x758cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x758cf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x758cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x758cf4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x758cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x758cf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x758cf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x758cfc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x758cfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x758d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x758d04: 0x3e00008  jr          $ra
    ctx->pc = 0x758D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758D04u;
        // 0x758d08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758D0Cu;
    // 0x758d0c: 0x0  nop
    ctx->pc = 0x758d0cu;
    // NOP
}
