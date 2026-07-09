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

// Function: FUN_00816f08
// Address: 0x816f08 - 0x816fe8
void FUN_00816f08_0x816f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816f08_0x816f08");
#endif

    switch (ctx->pc) {
        case 0x816f48u: goto label_816f48;
        case 0x816f64u: goto label_816f64;
        case 0x816f80u: goto label_816f80;
        case 0x816fa0u: goto label_816fa0;
        case 0x816fb4u: goto label_816fb4;
        case 0x816fccu: goto label_816fcc;
        default: break;
    }

    ctx->pc = 0x816f08u;

    // 0x816f08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x816f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x816f0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x816f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x816f10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x816f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x816f14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x816f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816f18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x816f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x816f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x816f20: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x816f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x816f24: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x816F24u;
    {
        const bool branch_taken_0x816f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x816f24) {
            ctx->pc = 0x816F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816F24u;
            // 0x816f28: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816F88u;
            goto label_816f88;
        }
    }
    ctx->pc = 0x816F2Cu;
    // 0x816f2c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x816f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x816f30: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x816F30u;
    {
        const bool branch_taken_0x816f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816F30u;
        // 0x816f34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816f30) {
            ctx->pc = 0x816F78u;
            goto label_816f78;
        }
    }
    ctx->pc = 0x816F38u;
    // 0x816f38: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x816f38u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x816f3c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x816f3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x816f40: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x816f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x816f44: 0x0  nop
    ctx->pc = 0x816f44u;
    // NOP
label_816f48:
    // 0x816f48: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x816f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x816f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x816f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x816f50: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x816f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816f54: 0x50920004  beql        $a0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x816F54u;
    {
        const bool branch_taken_0x816f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        if (branch_taken_0x816f54) {
            ctx->pc = 0x816F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816F54u;
            // 0x816f58: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816F68u;
            goto label_816f68;
        }
    }
    ctx->pc = 0x816F5Cu;
    // 0x816f5c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x816F5Cu;
    SET_GPR_U32(ctx, 31, 0x816F64u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x816F5Cu, 0x816F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816F64u;
label_816f64:
    // 0x816f64: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x816f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_816f68:
    // 0x816f68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x816f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x816f6c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x816f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816f70: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x816F70u;
    {
        const bool branch_taken_0x816f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816f70) {
            ctx->pc = 0x816F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816F70u;
            // 0x816f74: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816f48;
        }
    }
    ctx->pc = 0x816F78u;
label_816f78:
    // 0x816f78: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x816F78u;
    SET_GPR_U32(ctx, 31, 0x816F80u);
    ctx->pc = 0x816F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816F78u;
    // 0x816f7c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x816F78u, 0x816F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816F80u;
label_816f80:
    // 0x816f80: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x816f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x816f84: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x816f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_816f88:
    // 0x816f88: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x816F88u;
    {
        const bool branch_taken_0x816f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816F88u;
        // 0x816f8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816f88) {
            ctx->pc = 0x816FD4u;
            goto label_816fd4;
        }
    }
    ctx->pc = 0x816F90u;
    // 0x816f90: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x816f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x816f94: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x816F94u;
    {
        const bool branch_taken_0x816f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816F94u;
        // 0x816f98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816f94) {
            ctx->pc = 0x816FC4u;
            goto label_816fc4;
        }
    }
    ctx->pc = 0x816F9Cu;
    // 0x816f9c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x816f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_816fa0:
    // 0x816fa0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x816fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x816fa4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x816fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x816fa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x816fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x816fac: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x816FACu;
    SET_GPR_U32(ctx, 31, 0x816FB4u);
    ctx->pc = 0x816FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816FACu;
    // 0x816fb0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x816FACu, 0x816FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816FB4u;
label_816fb4:
    // 0x816fb4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x816fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x816fb8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x816fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816fbc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x816FBCu;
    {
        const bool branch_taken_0x816fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816fbc) {
            ctx->pc = 0x816FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816FBCu;
            // 0x816fc0: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816fa0;
        }
    }
    ctx->pc = 0x816FC4u;
label_816fc4:
    // 0x816fc4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x816FC4u;
    SET_GPR_U32(ctx, 31, 0x816FCCu);
    ctx->pc = 0x816FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816FC4u;
    // 0x816fc8: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x816FC4u, 0x816FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816FCCu;
label_816fcc:
    // 0x816fcc: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x816fccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x816fd0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x816fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_816fd4:
    // 0x816fd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x816fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x816fd8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x816fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x816fdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x816fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x816fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x816FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816FE0u;
        // 0x816fe4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816FE8u;
}
