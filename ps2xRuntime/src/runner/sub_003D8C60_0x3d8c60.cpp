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

// Function: sub_003D8C60
// Address: 0x3d8c60 - 0x3d8d10
void sub_003D8C60_0x3d8c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D8C60_0x3d8c60");
#endif

    switch (ctx->pc) {
        case 0x3d8c98u: goto label_3d8c98;
        case 0x3d8cb0u: goto label_3d8cb0;
        case 0x3d8cb8u: goto label_3d8cb8;
        case 0x3d8cc0u: goto label_3d8cc0;
        case 0x3d8ce8u: goto label_3d8ce8;
        default: break;
    }

    ctx->pc = 0x3d8c60u;

    // 0x3d8c60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d8c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d8c64: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d8c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d8c68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d8c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d8c6c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3d8c6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8c70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d8c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d8c74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d8c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d8c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8c7c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d8c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d8c80: 0x8e931a14  lw          $s3, 0x1A14($s4)
    ctx->pc = 0x3d8c80u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6676)));
    // 0x3d8c84: 0x12600019  beqz        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D8C84u;
    {
        const bool branch_taken_0x3d8c84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8C84u;
        // 0x3d8c88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8c84) {
            ctx->pc = 0x3D8CECu;
            goto label_3d8cec;
        }
    }
    ctx->pc = 0x3D8C8Cu;
    // 0x3d8c8c: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x3d8c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x3d8c90: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x3d8c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x3d8c94: 0x0  nop
    ctx->pc = 0x3d8c94u;
    // NOP
label_3d8c98:
    // 0x3d8c98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d8c9c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D8C9Cu;
    {
        const bool branch_taken_0x3d8c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d8c9c) {
            ctx->pc = 0x3D8CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D8C9Cu;
            // 0x3d8ca0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D8CC4u;
            goto label_3d8cc4;
        }
    }
    ctx->pc = 0x3D8CA4u;
    // 0x3d8ca4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d8ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8ca8: 0xc0f62bc  jal         func_3D8AF0
    ctx->pc = 0x3D8CA8u;
    SET_GPR_U32(ctx, 31, 0x3D8CB0u);
    ctx->pc = 0x3D8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8CA8u;
    // 0x3d8cac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8AF0u, 0x3D8CA8u, 0x3D8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8CB0u;
label_3d8cb0:
    // 0x3d8cb0: 0xc0f6ba4  jal         func_3DAE90
    ctx->pc = 0x3D8CB0u;
    SET_GPR_U32(ctx, 31, 0x3D8CB8u);
    ctx->pc = 0x3D8CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8CB0u;
    // 0x3d8cb4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAE90u, 0x3D8CB0u, 0x3D8CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8CB8u;
label_3d8cb8:
    // 0x3d8cb8: 0xc0f6a24  jal         func_3DA890
    ctx->pc = 0x3D8CB8u;
    SET_GPR_U32(ctx, 31, 0x3D8CC0u);
    ctx->pc = 0x3D8CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8CB8u;
    // 0x3d8cbc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA890u, 0x3D8CB8u, 0x3D8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8CC0u;
label_3d8cc0:
    // 0x3d8cc0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3d8cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3d8cc4:
    // 0x3d8cc4: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x3d8cc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x3d8cc8: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x3d8cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3d8ccc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3D8CCCu;
    {
        const bool branch_taken_0x3d8ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8CCCu;
        // 0x3d8cd0: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8ccc) {
            ctx->pc = 0x3D8C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8c98;
        }
    }
    ctx->pc = 0x3D8CD4u;
    // 0x3d8cd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d8cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8cd8: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3d8cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3d8cdc: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3d8cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d8ce0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D8CE0u;
    SET_GPR_U32(ctx, 31, 0x3D8CE8u);
    ctx->pc = 0x3D8CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8CE0u;
    // 0x3d8ce4: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D8CE0u, 0x3D8CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8CE8u;
label_3d8ce8:
    // 0x3d8ce8: 0xae801a14  sw          $zero, 0x1A14($s4)
    ctx->pc = 0x3d8ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6676), GPR_U32(ctx, 0));
label_3d8cec:
    // 0x3d8cec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d8cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d8cf0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d8cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8cf4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d8cf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8cf8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d8cf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8cfc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d8cfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8d04: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8D04u;
        // 0x3d8d08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8D0Cu;
    // 0x3d8d0c: 0x0  nop
    ctx->pc = 0x3d8d0cu;
    // NOP
}
