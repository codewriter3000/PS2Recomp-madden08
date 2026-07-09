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

// Function: FUN_003d8af0
// Address: 0x3d8af0 - 0x3d8b90
void FUN_003d8af0_0x3d8af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d8af0_0x3d8af0");
#endif

    switch (ctx->pc) {
        case 0x3d8b38u: goto label_3d8b38;
        case 0x3d8b40u: goto label_3d8b40;
        case 0x3d8b54u: goto label_3d8b54;
        case 0x3d8b68u: goto label_3d8b68;
        default: break;
    }

    ctx->pc = 0x3d8af0u;

    // 0x3d8af0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d8af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d8af4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3d8af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3d8af8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d8af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d8afc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3d8afcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8b00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d8b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d8b04: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x3d8b04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3d8b08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d8b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8b0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d8b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d8b10: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x3d8b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3d8b14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d8b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d8b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8b1c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3d8b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3d8b20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3d8b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3d8b24: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x3D8B24u;
    {
        const bool branch_taken_0x3d8b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8B24u;
        // 0x3d8b28: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8b24) {
            ctx->pc = 0x3D8B74u;
            goto label_3d8b74;
        }
    }
    ctx->pc = 0x3D8B2Cu;
    // 0x3d8b2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3D8B2Cu;
    {
        const bool branch_taken_0x3d8b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8B2Cu;
        // 0x3d8b30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8b2c) {
            ctx->pc = 0x3D8B58u;
            goto label_3d8b58;
        }
    }
    ctx->pc = 0x3D8B34u;
    // 0x3d8b34: 0x0  nop
    ctx->pc = 0x3d8b34u;
    // NOP
label_3d8b38:
    // 0x3d8b38: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D8B38u;
    SET_GPR_U32(ctx, 31, 0x3D8B40u);
    ctx->pc = 0x3D8B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8B38u;
    // 0x3d8b3c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D8B38u, 0x3D8B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8B40u;
label_3d8b40:
    // 0x3d8b40: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3d8b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3d8b44: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d8b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d8b48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8b4c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D8B4Cu;
    SET_GPR_U32(ctx, 31, 0x3D8B54u);
    ctx->pc = 0x3D8B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8B4Cu;
    // 0x3d8b50: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D8B4Cu, 0x3D8B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8B54u;
label_3d8b54:
    // 0x3d8b54: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3d8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3d8b58:
    // 0x3d8b58: 0x2628018  mult        $s0, $s3, $v0
    ctx->pc = 0x3d8b58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3d8b5c: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x3d8b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x3d8b60: 0xc0f6bee  jal         func_3DAFB8
    ctx->pc = 0x3D8B60u;
    SET_GPR_U32(ctx, 31, 0x3D8B68u);
    ctx->pc = 0x3D8B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8B60u;
    // 0x3d8b64: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAFB8u, 0x3D8B60u, 0x3D8B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8B68u;
label_3d8b68:
    // 0x3d8b68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3d8b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8b6c: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x3D8B6Cu;
    {
        const bool branch_taken_0x3d8b6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8B6Cu;
        // 0x3d8b70: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8b6c) {
            ctx->pc = 0x3D8B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8b38;
        }
    }
    ctx->pc = 0x3D8B74u;
label_3d8b74:
    // 0x3d8b74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d8b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8b78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d8b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8b7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d8b7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8b80: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d8b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8b88: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8B88u;
        // 0x3d8b8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8B90u;
}
