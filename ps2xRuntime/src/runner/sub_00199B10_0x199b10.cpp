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

// Function: sub_00199B10
// Address: 0x199b10 - 0x199be8
void sub_00199B10_0x199b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199B10_0x199b10");
#endif

    switch (ctx->pc) {
        case 0x199b2cu: goto label_199b2c;
        case 0x199b3cu: goto label_199b3c;
        case 0x199b4cu: goto label_199b4c;
        case 0x199b60u: goto label_199b60;
        case 0x199b70u: goto label_199b70;
        case 0x199b80u: goto label_199b80;
        case 0x199b8cu: goto label_199b8c;
        case 0x199ba0u: goto label_199ba0;
        case 0x199bb4u: goto label_199bb4;
        case 0x199bc4u: goto label_199bc4;
        default: break;
    }

    ctx->pc = 0x199b10u;

    // 0x199b10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x199b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x199b14: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x199b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x199b18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x199b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x199b1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x199b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x199b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199b24: 0xc066092  jal         func_198248
    ctx->pc = 0x199B24u;
    SET_GPR_U32(ctx, 31, 0x199B2Cu);
    ctx->pc = 0x199B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B24u;
    // 0x199b28: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198248u, 0x199B24u, 0x199B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B2Cu;
label_199b2c:
    // 0x199b2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b30: 0x24040d4c  addiu       $a0, $zero, 0xD4C
    ctx->pc = 0x199b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3404));
    // 0x199b34: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x199B34u;
    SET_GPR_U32(ctx, 31, 0x199B3Cu);
    ctx->pc = 0x199B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B34u;
    // 0x199b38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x199B34u, 0x199B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B3Cu;
label_199b3c:
    // 0x199b3c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x199B3Cu;
    {
        const bool branch_taken_0x199b3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B3Cu;
        // 0x199b40: 0xaf82d6f0  sw          $v0, -0x2910($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956784), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199b3c) {
            ctx->pc = 0x199B64u;
            goto label_199b64;
        }
    }
    ctx->pc = 0x199B44u;
    // 0x199b44: 0xc0661d6  jal         func_198758
    ctx->pc = 0x199B44u;
    SET_GPR_U32(ctx, 31, 0x199B4Cu);
    ctx->pc = 0x198758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198758u, 0x199B44u, 0x199B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B4Cu;
label_199b4c:
    // 0x199b4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b50: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x199B50u;
    {
        const bool branch_taken_0x199b50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B50u;
        // 0x199b54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199b50) {
            ctx->pc = 0x199B98u;
            goto label_199b98;
        }
    }
    ctx->pc = 0x199B58u;
    // 0x199b58: 0xc06633a  jal         func_198CE8
    ctx->pc = 0x199B58u;
    SET_GPR_U32(ctx, 31, 0x199B60u);
    ctx->pc = 0x198CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198CE8u, 0x199B58u, 0x199B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B60u;
label_199b60:
    // 0x199b60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199b64:
    // 0x199b64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x199B64u;
    {
        const bool branch_taken_0x199b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B64u;
        // 0x199b68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199b64) {
            ctx->pc = 0x199B98u;
            goto label_199b98;
        }
    }
    ctx->pc = 0x199B6Cu;
    // 0x199b6c: 0x0  nop
    ctx->pc = 0x199b6cu;
    // NOP
label_199b70:
    // 0x199b70: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x199B70u;
    {
        const bool branch_taken_0x199b70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B70u;
        // 0x199b74: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199b70) {
            ctx->pc = 0x199B94u;
            goto label_199b94;
        }
    }
    ctx->pc = 0x199B78u;
    // 0x199b78: 0xc194700  jal         func_651C00
    ctx->pc = 0x199B78u;
    SET_GPR_U32(ctx, 31, 0x199B80u);
    ctx->pc = 0x199B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B78u;
    // 0x199b7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x199B78u, 0x199B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B80u;
label_199b80:
    // 0x199b80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b84: 0xc0661e0  jal         func_198780
    ctx->pc = 0x199B84u;
    SET_GPR_U32(ctx, 31, 0x199B8Cu);
    ctx->pc = 0x199B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B84u;
    // 0x199b88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198780u, 0x199B84u, 0x199B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B8Cu;
label_199b8c:
    // 0x199b8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b90: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x199b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_199b94:
    // 0x199b94: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x199b94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_199b98:
    // 0x199b98: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x199B98u;
    SET_GPR_U32(ctx, 31, 0x199BA0u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x199B98u, 0x199BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BA0u;
label_199ba0:
    // 0x199ba0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x199ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x199ba4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x199BA4u;
    {
        const bool branch_taken_0x199ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199ba4) {
            ctx->pc = 0x199B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_199b70;
        }
    }
    ctx->pc = 0x199BACu;
    // 0x199bac: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x199BACu;
    SET_GPR_U32(ctx, 31, 0x199BB4u);
    ctx->pc = 0x199BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BACu;
    // 0x199bb0: 0x8f84d6f0  lw          $a0, -0x2910($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x199BACu, 0x199BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BB4u;
label_199bb4:
    // 0x199bb4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x199BB4u;
    {
        const bool branch_taken_0x199bb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199BB4u;
        // 0x199bb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199bb4) {
            ctx->pc = 0x199BCCu;
            goto label_199bcc;
        }
    }
    ctx->pc = 0x199BBCu;
    // 0x199bbc: 0xc0660be  jal         func_1982F8
    ctx->pc = 0x199BBCu;
    SET_GPR_U32(ctx, 31, 0x199BC4u);
    ctx->pc = 0x1982F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982F8u, 0x199BBCu, 0x199BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BC4u;
label_199bc4:
    // 0x199bc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x199bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199bcc:
    // 0x199bcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x199bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199bd0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x199bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199bd4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x199bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x199BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199BDCu;
        // 0x199be0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199BE4u;
    // 0x199be4: 0x0  nop
    ctx->pc = 0x199be4u;
    // NOP
}
