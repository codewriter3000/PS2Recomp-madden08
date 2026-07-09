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

// Function: FUN_005c6ef8
// Address: 0x5c6ef8 - 0x5c7000
void FUN_005c6ef8_0x5c6ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c6ef8_0x5c6ef8");
#endif

    switch (ctx->pc) {
        case 0x5c6f30u: goto label_5c6f30;
        case 0x5c6f54u: goto label_5c6f54;
        case 0x5c6f60u: goto label_5c6f60;
        case 0x5c6f84u: goto label_5c6f84;
        case 0x5c6f90u: goto label_5c6f90;
        case 0x5c6f98u: goto label_5c6f98;
        case 0x5c6fa0u: goto label_5c6fa0;
        case 0x5c6fc8u: goto label_5c6fc8;
        default: break;
    }

    ctx->pc = 0x5c6ef8u;

    // 0x5c6ef8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c6ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c6efc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c6efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c6f00: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c6f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c6f04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c6f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6f08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c6f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c6f0c: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x5c6f0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c6f10: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c6f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c6f14: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x5c6f14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c6f18: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c6f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c6f1c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x5c6f1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c6f20: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c6f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c6f24: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x5c6f24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c6f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c6f2c: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
label_5c6f30:
    // 0x5c6f30: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x5c6f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x5c6f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c6f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c6f38: 0x845000f0  lh          $s0, 0xF0($v0)
    ctx->pc = 0x5c6f38u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x5c6f3c: 0x52150023  beql        $s0, $s5, . + 4 + (0x23 << 2)
    ctx->pc = 0x5C6F3Cu;
    {
        const bool branch_taken_0x5c6f3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        if (branch_taken_0x5c6f3c) {
            ctx->pc = 0x5C6F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6F3Cu;
            // 0x5c6f40: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6FCCu;
            goto label_5c6fcc;
        }
    }
    ctx->pc = 0x5C6F44u;
    // 0x5c6f44: 0x52140021  beql        $s0, $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x5C6F44u;
    {
        const bool branch_taken_0x5c6f44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x5c6f44) {
            ctx->pc = 0x5C6F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6F44u;
            // 0x5c6f48: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6FCCu;
            goto label_5c6fcc;
        }
    }
    ctx->pc = 0x5C6F4Cu;
    // 0x5c6f4c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6F4Cu;
    SET_GPR_U32(ctx, 31, 0x5C6F54u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6F4Cu, 0x5C6F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6F54u;
label_5c6f54:
    // 0x5c6f54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c6f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6f58: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C6F58u;
    SET_GPR_U32(ctx, 31, 0x5C6F60u);
    ctx->pc = 0x5C6F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6F58u;
    // 0x5c6f5c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C6F58u, 0x5C6F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6F60u;
label_5c6f60:
    // 0x5c6f60: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6f64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5c6f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c6f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6f6c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5c6f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5c6f70: 0x804600fc  lb          $a2, 0xFC($v0)
    ctx->pc = 0x5c6f70u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 252)));
    // 0x5c6f74: 0x14d3000c  bne         $a2, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x5C6F74u;
    {
        const bool branch_taken_0x5c6f74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 19));
        ctx->pc = 0x5C6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6F74u;
        // 0x5c6f78: 0x24c2fffc  addiu       $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6f74) {
            ctx->pc = 0x5C6FA8u;
            goto label_5c6fa8;
        }
    }
    ctx->pc = 0x5C6F7Cu;
    // 0x5c6f7c: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5C6F7Cu;
    SET_GPR_U32(ctx, 31, 0x5C6F84u);
    ctx->pc = 0x5C6F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6F7Cu;
    // 0x5c6f80: 0x118600  sll         $s0, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5C6F7Cu, 0x5C6F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6F84u;
label_5c6f84:
    // 0x5c6f84: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x5c6f84u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x5c6f88: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5C6F88u;
    SET_GPR_U32(ctx, 31, 0x5C6F90u);
    ctx->pc = 0x5C6F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6F88u;
    // 0x5c6f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5C6F88u, 0x5C6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6F90u;
label_5c6f90:
    // 0x5c6f90: 0xc171a96  jal         func_5C6A58
    ctx->pc = 0x5C6F90u;
    SET_GPR_U32(ctx, 31, 0x5C6F98u);
    ctx->pc = 0x5C6F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6F90u;
    // 0x5c6f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A58u, 0x5C6F90u, 0x5C6F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6F98u;
label_5c6f98:
    // 0x5c6f98: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5C6F98u;
    SET_GPR_U32(ctx, 31, 0x5C6FA0u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5C6F98u, 0x5C6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6FA0u;
label_5c6fa0:
    // 0x5c6fa0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5C6FA0u;
    {
        const bool branch_taken_0x5c6fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6FA0u;
        // 0x5c6fa4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6fa0) {
            ctx->pc = 0x5C6FCCu;
            goto label_5c6fcc;
        }
    }
    ctx->pc = 0x5C6FA8u;
label_5c6fa8:
    // 0x5c6fa8: 0x2322018  mult        $a0, $s1, $s2
    ctx->pc = 0x5c6fa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5c6fac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c6facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c6fb0: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x5c6fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5c6fb4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5c6fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6fb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C6FB8u;
    {
        const bool branch_taken_0x5c6fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6FB8u;
        // 0x5c6fbc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6fb8) {
            ctx->pc = 0x5C6FC8u;
            goto label_5c6fc8;
        }
    }
    ctx->pc = 0x5C6FC0u;
    // 0x5c6fc0: 0xc171676  jal         func_5C59D8
    ctx->pc = 0x5C6FC0u;
    SET_GPR_U32(ctx, 31, 0x5C6FC8u);
    ctx->pc = 0x5C59D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C59D8u, 0x5C6FC0u, 0x5C6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6FC8u;
label_5c6fc8:
    // 0x5c6fc8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c6fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c6fcc:
    // 0x5c6fcc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c6fccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c6fd0: 0x2e230006  sltiu       $v1, $s1, 0x6
    ctx->pc = 0x5c6fd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c6fd4: 0x5460ffd6  bnel        $v1, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x5C6FD4u;
    {
        const bool branch_taken_0x5c6fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c6fd4) {
            ctx->pc = 0x5C6FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6FD4u;
            // 0x5c6fd8: 0x8f8298f8  lw          $v0, -0x6708($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c6f30;
        }
    }
    ctx->pc = 0x5C6FDCu;
    // 0x5c6fdc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c6fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c6fe0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c6fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c6fe4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c6fe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c6fe8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c6fe8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c6fec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c6fecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6ff0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c6ff0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c6ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6FF8u;
        // 0x5c6ffc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7000u;
}
