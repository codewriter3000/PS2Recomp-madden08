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

// Function: FUN_007f2ef0
// Address: 0x7f2ef0 - 0x7f2fd0
void FUN_007f2ef0_0x7f2ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f2ef0_0x7f2ef0");
#endif

    switch (ctx->pc) {
        case 0x7f2f34u: goto label_7f2f34;
        case 0x7f2f4cu: goto label_7f2f4c;
        case 0x7f2f64u: goto label_7f2f64;
        case 0x7f2f78u: goto label_7f2f78;
        case 0x7f2f88u: goto label_7f2f88;
        case 0x7f2f94u: goto label_7f2f94;
        case 0x7f2fb4u: goto label_7f2fb4;
        default: break;
    }

    ctx->pc = 0x7f2ef0u;

    // 0x7f2ef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f2ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f2ef4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f2ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f2ef8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f2ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f2efc: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7f2efcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7f2f00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f2f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f2f04: 0x68c03  sra         $s1, $a2, 16
    ctx->pc = 0x7f2f04u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7f2f08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f2f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f2f0c: 0x59403  sra         $s2, $a1, 16
    ctx->pc = 0x7f2f0cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7f2f10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f2f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f2f14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f2f14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f2f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f2f1c: 0x12420025  beq         $s2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7F2F1Cu;
    {
        const bool branch_taken_0x7f2f1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F2F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2F1Cu;
        // 0x7f2f20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2f1c) {
            ctx->pc = 0x7F2FB4u;
            goto label_7f2fb4;
        }
    }
    ctx->pc = 0x7F2F24u;
    // 0x7f2f24: 0x12220024  beq         $s1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7F2F24u;
    {
        const bool branch_taken_0x7f2f24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F2F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2F24u;
        // 0x7f2f28: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2f24) {
            ctx->pc = 0x7F2FB8u;
            goto label_7f2fb8;
        }
    }
    ctx->pc = 0x7F2F2Cu;
    // 0x7f2f2c: 0xc1fb060  jal         func_7EC180
    ctx->pc = 0x7F2F2Cu;
    SET_GPR_U32(ctx, 31, 0x7F2F34u);
    ctx->pc = 0x7F2F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2F2Cu;
    // 0x7f2f30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC180u, 0x7F2F2Cu, 0x7F2F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2F34u;
label_7f2f34:
    // 0x7f2f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f2f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f38: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7F2F38u;
    {
        const bool branch_taken_0x7f2f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2F38u;
        // 0x7f2f3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2f38) {
            ctx->pc = 0x7F2FB4u;
            goto label_7f2fb4;
        }
    }
    ctx->pc = 0x7F2F40u;
    // 0x7f2f40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f2f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f44: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7F2F44u;
    SET_GPR_U32(ctx, 31, 0x7F2F4Cu);
    ctx->pc = 0x7F2F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2F44u;
    // 0x7f2f48: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7F2F44u, 0x7F2F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2F4Cu;
label_7f2f4c:
    // 0x7f2f4c: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x7F2F4Cu;
    {
        const bool branch_taken_0x7f2f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f2f4c) {
            ctx->pc = 0x7F2F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2F4Cu;
            // 0x7f2f50: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2FB8u;
            goto label_7f2fb8;
        }
    }
    ctx->pc = 0x7F2F54u;
    // 0x7f2f54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f2f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f2f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f5c: 0xc1fb1e2  jal         func_7EC788
    ctx->pc = 0x7F2F5Cu;
    SET_GPR_U32(ctx, 31, 0x7F2F64u);
    ctx->pc = 0x7F2F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2F5Cu;
    // 0x7f2f60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC788u, 0x7F2F5Cu, 0x7F2F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2F64u;
label_7f2f64:
    // 0x7f2f64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F2F64u;
    {
        const bool branch_taken_0x7f2f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F2F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2F64u;
        // 0x7f2f68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2f64) {
            ctx->pc = 0x7F2F7Cu;
            goto label_7f2f7c;
        }
    }
    ctx->pc = 0x7F2F6Cu;
    // 0x7f2f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f2f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f70: 0xc1ef18a  jal         func_7BC628
    ctx->pc = 0x7F2F70u;
    SET_GPR_U32(ctx, 31, 0x7F2F78u);
    ctx->pc = 0x7F2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2F70u;
    // 0x7f2f74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC628u, 0x7F2F70u, 0x7F2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2F78u;
label_7f2f78:
    // 0x7f2f78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f2f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f2f7c:
    // 0x7f2f7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f2f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f80: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7F2F80u;
    SET_GPR_U32(ctx, 31, 0x7F2F88u);
    ctx->pc = 0x7F2F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2F80u;
    // 0x7f2f84: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7F2F80u, 0x7F2F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2F88u;
label_7f2f88:
    // 0x7f2f88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f2f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2f8c: 0xc1ef204  jal         func_7BC810
    ctx->pc = 0x7F2F8Cu;
    SET_GPR_U32(ctx, 31, 0x7F2F94u);
    ctx->pc = 0x7F2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2F8Cu;
    // 0x7f2f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC810u, 0x7F2F8Cu, 0x7F2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2F94u;
label_7f2f94:
    // 0x7f2f94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7f2f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f2f98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7f2f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7f2f9c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7f2f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x7f2fa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f2fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2fa4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f2fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2fa8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7f2fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2fac: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7F2FACu;
    SET_GPR_U32(ctx, 31, 0x7F2FB4u);
    ctx->pc = 0x7F2FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2FACu;
    // 0x7f2fb0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7F2FACu, 0x7F2FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2FB4u;
label_7f2fb4:
    // 0x7f2fb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f2fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f2fb8:
    // 0x7f2fb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f2fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f2fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f2fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f2fc0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f2fc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f2fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f2fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f2fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F2FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2FC8u;
        // 0x7f2fcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F2FD0u;
}
