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

// Function: sub_003D8F18
// Address: 0x3d8f18 - 0x3d8fe0
void sub_003D8F18_0x3d8f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D8F18_0x3d8f18");
#endif

    switch (ctx->pc) {
        case 0x3d8f6cu: goto label_3d8f6c;
        case 0x3d8f78u: goto label_3d8f78;
        case 0x3d8f80u: goto label_3d8f80;
        case 0x3d8f8cu: goto label_3d8f8c;
        case 0x3d8f9cu: goto label_3d8f9c;
        case 0x3d8fc0u: goto label_3d8fc0;
        default: break;
    }

    ctx->pc = 0x3d8f18u;

    // 0x3d8f18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d8f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d8f1c: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x3d8f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x3d8f20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d8f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d8f24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d8f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d8f28: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d8f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8f2c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d8f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d8f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8f34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d8f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d8f38: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3D8F38u;
    {
        const bool branch_taken_0x3d8f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8F38u;
        // 0x3d8f3c: 0x8c901a14  lw          $s0, 0x1A14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8f38) {
            ctx->pc = 0x3D8FA8u;
            goto label_3d8fa8;
        }
    }
    ctx->pc = 0x3D8F40u;
    // 0x3d8f40: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D8F40u;
    {
        const bool branch_taken_0x3d8f40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8F40u;
        // 0x3d8f44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8f40) {
            ctx->pc = 0x3D8FA8u;
            goto label_3d8fa8;
        }
    }
    ctx->pc = 0x3D8F48u;
    // 0x3d8f48: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x3d8f48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d8f4c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x3d8f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3d8f50: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x3d8f50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3d8f54: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x3D8F54u;
    {
        const bool branch_taken_0x3d8f54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8F54u;
        // 0x3d8f58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8f54) {
            ctx->pc = 0x3D8FC0u;
            goto label_3d8fc0;
        }
    }
    ctx->pc = 0x3D8F5Cu;
    // 0x3d8f5c: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x3D8F5Cu;
    {
        const bool branch_taken_0x3d8f5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D8F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8F5Cu;
        // 0x3d8f60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8f5c) {
            ctx->pc = 0x3D8FB8u;
            goto label_3d8fb8;
        }
    }
    ctx->pc = 0x3D8F64u;
    // 0x3d8f64: 0xc0f6d22  jal         func_3DB488
    ctx->pc = 0x3D8F64u;
    SET_GPR_U32(ctx, 31, 0x3D8F6Cu);
    ctx->pc = 0x3D8F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8F64u;
    // 0x3d8f68: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB488u, 0x3D8F64u, 0x3D8F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8F6Cu;
label_3d8f6c:
    // 0x3d8f6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3D8F6Cu;
    {
        const bool branch_taken_0x3d8f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8F6Cu;
        // 0x3d8f70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8f6c) {
            ctx->pc = 0x3D8F94u;
            goto label_3d8f94;
        }
    }
    ctx->pc = 0x3D8F74u;
    // 0x3d8f74: 0x0  nop
    ctx->pc = 0x3d8f74u;
    // NOP
label_3d8f78:
    // 0x3d8f78: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D8F78u;
    SET_GPR_U32(ctx, 31, 0x3D8F80u);
    ctx->pc = 0x3D8F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8F78u;
    // 0x3d8f7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D8F78u, 0x3D8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8F80u;
label_3d8f80:
    // 0x3d8f80: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x3d8f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x3d8f84: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3D8F84u;
    SET_GPR_U32(ctx, 31, 0x3D8F8Cu);
    ctx->pc = 0x3D8F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8F84u;
    // 0x3d8f88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3D8F84u, 0x3D8F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8F8Cu;
label_3d8f8c:
    // 0x3d8f8c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D8F8Cu;
    {
        const bool branch_taken_0x3d8f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8F8Cu;
        // 0x3d8f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8f8c) {
            ctx->pc = 0x3D8FB0u;
            goto label_3d8fb0;
        }
    }
    ctx->pc = 0x3D8F94u;
label_3d8f94:
    // 0x3d8f94: 0xc0f6d26  jal         func_3DB498
    ctx->pc = 0x3D8F94u;
    SET_GPR_U32(ctx, 31, 0x3D8F9Cu);
    ctx->pc = 0x3D8F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8F94u;
    // 0x3d8f98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB498u, 0x3D8F94u, 0x3D8F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8F9Cu;
label_3d8f9c:
    // 0x3d8f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d8f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8fa0: 0x5600fff5  bnel        $s0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x3D8FA0u;
    {
        const bool branch_taken_0x3d8fa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d8fa0) {
            ctx->pc = 0x3D8FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D8FA0u;
            // 0x3d8fa4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D8F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8f78;
        }
    }
    ctx->pc = 0x3D8FA8u;
label_3d8fa8:
    // 0x3d8fa8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3D8FA8u;
    {
        const bool branch_taken_0x3d8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8FA8u;
        // 0x3d8fac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8fa8) {
            ctx->pc = 0x3D8FC0u;
            goto label_3d8fc0;
        }
    }
    ctx->pc = 0x3D8FB0u;
label_3d8fb0:
    // 0x3d8fb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3D8FB0u;
    {
        const bool branch_taken_0x3d8fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8FB0u;
        // 0x3d8fb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8fb0) {
            ctx->pc = 0x3D8FC0u;
            goto label_3d8fc0;
        }
    }
    ctx->pc = 0x3D8FB8u;
label_3d8fb8:
    // 0x3d8fb8: 0xc0f6c66  jal         func_3DB198
    ctx->pc = 0x3D8FB8u;
    SET_GPR_U32(ctx, 31, 0x3D8FC0u);
    ctx->pc = 0x3D8FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8FB8u;
    // 0x3d8fbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x3D8FB8u, 0x3D8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8FC0u;
label_3d8fc0:
    // 0x3d8fc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d8fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8fc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d8fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8fc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d8fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8fcc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d8fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8FD4u;
        // 0x3d8fd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8FDCu;
    // 0x3d8fdc: 0x0  nop
    ctx->pc = 0x3d8fdcu;
    // NOP
}
