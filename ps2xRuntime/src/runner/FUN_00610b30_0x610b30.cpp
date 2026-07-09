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

// Function: FUN_00610b30
// Address: 0x610b30 - 0x610c08
void FUN_00610b30_0x610b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610b30_0x610b30");
#endif

    switch (ctx->pc) {
        case 0x610b54u: goto label_610b54;
        case 0x610b64u: goto label_610b64;
        case 0x610b70u: goto label_610b70;
        case 0x610b84u: goto label_610b84;
        case 0x610ba8u: goto label_610ba8;
        case 0x610bc4u: goto label_610bc4;
        case 0x610bd8u: goto label_610bd8;
        default: break;
    }

    ctx->pc = 0x610b30u;

    // 0x610b30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x610b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x610b34: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x610b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x610b38: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x610b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x610b3c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x610b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x610b40: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x610b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x610b44: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x610b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x610b48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x610b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x610b4c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x610B4Cu;
    SET_GPR_U32(ctx, 31, 0x610B54u);
    ctx->pc = 0x610B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610B4Cu;
    // 0x610b50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x610B4Cu, 0x610B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610B54u;
label_610b54:
    // 0x610b54: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x610B54u;
    {
        const bool branch_taken_0x610b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610B54u;
        // 0x610b58: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610b54) {
            ctx->pc = 0x610BE8u;
            goto label_610be8;
        }
    }
    ctx->pc = 0x610B5Cu;
    // 0x610b5c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x610B5Cu;
    SET_GPR_U32(ctx, 31, 0x610B64u);
    ctx->pc = 0x610B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610B5Cu;
    // 0x610b60: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x610B5Cu, 0x610B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610B64u;
label_610b64:
    // 0x610b64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x610b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610b68: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x610b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610b6c: 0x325400ff  andi        $s4, $s2, 0xFF
    ctx->pc = 0x610b6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_610b70:
    // 0x610b70: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x610b70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x610b74: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x610b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x610b78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x610b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610b7c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x610B7Cu;
    SET_GPR_U32(ctx, 31, 0x610B84u);
    ctx->pc = 0x610B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610B7Cu;
    // 0x610b80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x610B7Cu, 0x610B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610B84u;
label_610b84:
    // 0x610b84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x610b84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x610b88: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x610b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x610b8c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x610b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x610b90: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x610B90u;
    {
        const bool branch_taken_0x610b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x610B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610B90u;
        // 0x610b94: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610b90) {
            ctx->pc = 0x610B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_610b70;
        }
    }
    ctx->pc = 0x610B98u;
    // 0x610b98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x610b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610b9c: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x610b9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x610ba0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x610BA0u;
    {
        const bool branch_taken_0x610ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610BA0u;
        // 0x610ba4: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610ba0) {
            ctx->pc = 0x610BACu;
            goto label_610bac;
        }
    }
    ctx->pc = 0x610BA8u;
label_610ba8:
    // 0x610ba8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x610ba8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_610bac:
    // 0x610bac: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x610bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x610bb0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x610BB0u;
    {
        const bool branch_taken_0x610bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610BB0u;
        // 0x610bb4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610bb0) {
            ctx->pc = 0x610BE8u;
            goto label_610be8;
        }
    }
    ctx->pc = 0x610BB8u;
    // 0x610bb8: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x610bb8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x610bbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x610BBCu;
    SET_GPR_U32(ctx, 31, 0x610BC4u);
    ctx->pc = 0x610BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610BBCu;
    // 0x610bc0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x610BBCu, 0x610BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610BC4u;
label_610bc4:
    // 0x610bc4: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x610bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x610bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x610bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610bcc: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x610bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x610bd0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610BD0u;
    SET_GPR_U32(ctx, 31, 0x610BD8u);
    ctx->pc = 0x610BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610BD0u;
    // 0x610bd4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610BD0u, 0x610BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610BD8u;
label_610bd8:
    // 0x610bd8: 0x1052fff3  beq         $v0, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x610BD8u;
    {
        const bool branch_taken_0x610bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x610BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610BD8u;
        // 0x610bdc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610bd8) {
            ctx->pc = 0x610BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_610ba8;
        }
    }
    ctx->pc = 0x610BE0u;
    // 0x610be0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x610be0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x610be4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x610be4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_610be8:
    // 0x610be8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x610be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x610bec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x610becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x610bf0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x610bf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x610bf4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x610bf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x610bf8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x610bf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x610bfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x610bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610c00: 0x3e00008  jr          $ra
    ctx->pc = 0x610C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610C00u;
        // 0x610c04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610C08u;
}
