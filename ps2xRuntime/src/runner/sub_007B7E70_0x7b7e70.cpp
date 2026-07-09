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

// Function: sub_007B7E70
// Address: 0x7b7e70 - 0x7b7f60
void sub_007B7E70_0x7b7e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7E70_0x7b7e70");
#endif

    switch (ctx->pc) {
        case 0x7b7e9cu: goto label_7b7e9c;
        case 0x7b7eb0u: goto label_7b7eb0;
        case 0x7b7ec0u: goto label_7b7ec0;
        case 0x7b7eccu: goto label_7b7ecc;
        case 0x7b7ed8u: goto label_7b7ed8;
        case 0x7b7ee0u: goto label_7b7ee0;
        case 0x7b7f24u: goto label_7b7f24;
        case 0x7b7f2cu: goto label_7b7f2c;
        case 0x7b7f34u: goto label_7b7f34;
        case 0x7b7f3cu: goto label_7b7f3c;
        default: break;
    }

    ctx->pc = 0x7b7e70u;

    // 0x7b7e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b7e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b7e74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b7e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b7e78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b7e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7e7c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b7e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b7e80: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b7e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b7e84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b7e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b7e88: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b7e88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7e8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b7e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b7e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b7e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b7e94: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B7E94u;
    SET_GPR_U32(ctx, 31, 0x7B7E9Cu);
    ctx->pc = 0x7B7E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7E94u;
    // 0x7b7e98: 0x248430d0  addiu       $a0, $a0, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B7E94u, 0x7B7E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7E9Cu;
label_7b7e9c:
    // 0x7b7e9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b7e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7ea0: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b7ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b7ea4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b7ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7ea8: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B7EA8u;
    SET_GPR_U32(ctx, 31, 0x7B7EB0u);
    ctx->pc = 0x7B7EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7EA8u;
    // 0x7b7eac: 0x248430e0  addiu       $a0, $a0, 0x30E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B7EA8u, 0x7B7EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7EB0u;
label_7b7eb0:
    // 0x7b7eb0: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b7eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    // 0x7b7eb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b7eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7eb8: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7B7EB8u;
    SET_GPR_U32(ctx, 31, 0x7B7EC0u);
    ctx->pc = 0x7B7EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7EB8u;
    // 0x7b7ebc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7B7EB8u, 0x7B7EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7EC0u;
label_7b7ec0:
    // 0x7b7ec0: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b7ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    // 0x7b7ec4: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7B7EC4u;
    SET_GPR_U32(ctx, 31, 0x7B7ECCu);
    ctx->pc = 0x7B7EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7EC4u;
    // 0x7b7ec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7B7EC4u, 0x7B7ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7ECCu;
label_7b7ecc:
    // 0x7b7ecc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7B7ECCu;
    {
        const bool branch_taken_0x7b7ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7ECCu;
        // 0x7b7ed0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7ecc) {
            ctx->pc = 0x7B7EE4u;
            goto label_7b7ee4;
        }
    }
    ctx->pc = 0x7B7ED4u;
    // 0x7b7ed4: 0x0  nop
    ctx->pc = 0x7b7ed4u;
    // NOP
label_7b7ed8:
    // 0x7b7ed8: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7B7ED8u;
    SET_GPR_U32(ctx, 31, 0x7B7EE0u);
    ctx->pc = 0x7B7EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7ED8u;
    // 0x7b7edc: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7B7ED8u, 0x7B7EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7EE0u;
label_7b7ee0:
    // 0x7b7ee0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b7ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7ee4:
    // 0x7b7ee4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B7EE4u;
    {
        const bool branch_taken_0x7b7ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7EE4u;
        // 0x7b7ee8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7ee4) {
            ctx->pc = 0x7B7EFCu;
            goto label_7b7efc;
        }
    }
    ctx->pc = 0x7B7EECu;
    // 0x7b7eec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7b7eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7b7ef0: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7B7EF0u;
    {
        const bool branch_taken_0x7b7ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b7ef0) {
            ctx->pc = 0x7B7ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7ed8;
        }
    }
    ctx->pc = 0x7B7EF8u;
    // 0x7b7ef8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7b7ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b7efc:
    // 0x7b7efc: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B7EFCu;
    {
        const bool branch_taken_0x7b7efc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7EFCu;
        // 0x7b7f00: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7efc) {
            ctx->pc = 0x7B7F24u;
            goto label_7b7f24;
        }
    }
    ctx->pc = 0x7B7F04u;
    // 0x7b7f04: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b7f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7b7f08: 0x8f841af0  lw          $a0, 0x1AF0($gp)
    ctx->pc = 0x7b7f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7f0c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7b7f0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7f10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b7f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b7f14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7b7f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7b7f18: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7b7f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7f1c: 0xc1eddbc  jal         func_7B76F0
    ctx->pc = 0x7B7F1Cu;
    SET_GPR_U32(ctx, 31, 0x7B7F24u);
    ctx->pc = 0x7B7F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7F1Cu;
    // 0x7b7f20: 0xaf835900  sw          $v1, 0x5900($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22784), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B76F0u, 0x7B7F1Cu, 0x7B7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7F24u;
label_7b7f24:
    // 0x7b7f24: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B7F24u;
    SET_GPR_U32(ctx, 31, 0x7B7F2Cu);
    ctx->pc = 0x7B7F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7F24u;
    // 0x7b7f28: 0x264430e0  addiu       $a0, $s2, 0x30E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B7F24u, 0x7B7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7F2Cu;
label_7b7f2c:
    // 0x7b7f2c: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B7F2Cu;
    SET_GPR_U32(ctx, 31, 0x7B7F34u);
    ctx->pc = 0x7B7F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7F2Cu;
    // 0x7b7f30: 0x266430d0  addiu       $a0, $s3, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B7F2Cu, 0x7B7F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7F34u;
label_7b7f34:
    // 0x7b7f34: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7F34u;
    SET_GPR_U32(ctx, 31, 0x7B7F3Cu);
    ctx->pc = 0x7B7F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7F34u;
    // 0x7b7f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7F34u, 0x7B7F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7F3Cu;
label_7b7f3c:
    // 0x7b7f3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b7f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b7f40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b7f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7f44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b7f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b7f48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b7f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b7f4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b7f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b7f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b7f54: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7F54u;
        // 0x7b7f58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7F5Cu;
    // 0x7b7f5c: 0x0  nop
    ctx->pc = 0x7b7f5cu;
    // NOP
}
