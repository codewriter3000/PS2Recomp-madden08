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

// Function: FUN_00368f20
// Address: 0x368f20 - 0x368fe4
void FUN_00368f20_0x368f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368f20_0x368f20");
#endif

    switch (ctx->pc) {
        case 0x368f48u: goto label_368f48;
        case 0x368f5cu: goto label_368f5c;
        case 0x368f78u: goto label_368f78;
        case 0x368f84u: goto label_368f84;
        default: break;
    }

    ctx->pc = 0x368f20u;

    // 0x368f20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x368f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x368f24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x368f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x368f28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x368f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x368f2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x368f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x368f30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x368f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x368f34: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x368f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x368f38: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x368f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x368f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x368f40: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x368F40u;
    SET_GPR_U32(ctx, 31, 0x368F48u);
    ctx->pc = 0x368F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368F40u;
    // 0x368f44: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368F40u, 0x368F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368F48u;
label_368f48:
    // 0x368f48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x368f48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368f4c: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x368F4Cu;
    {
        const bool branch_taken_0x368f4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x368F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F4Cu;
        // 0x368f50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368f4c) {
            ctx->pc = 0x368FBCu;
            goto label_368fbc;
        }
    }
    ctx->pc = 0x368F54u;
    // 0x368f54: 0xc0fa71e  jal         func_3E9C78
    ctx->pc = 0x368F54u;
    SET_GPR_U32(ctx, 31, 0x368F5Cu);
    ctx->pc = 0x368F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368F54u;
    // 0x368f58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x368F54u, 0x368F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368F5Cu;
label_368f5c:
    // 0x368f5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x368f5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368f60: 0x1a800016  blez        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x368F60u;
    {
        const bool branch_taken_0x368f60 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x368F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F60u;
        // 0x368f64: 0x3c126368  lui         $s2, 0x6368 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)25448 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368f60) {
            ctx->pc = 0x368FBCu;
            goto label_368fbc;
        }
    }
    ctx->pc = 0x368F68u;
    // 0x368f68: 0x3c116164  lui         $s1, 0x6164
    ctx->pc = 0x368f68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24932 << 16));
    // 0x368f6c: 0x36526174  ori         $s2, $s2, 0x6174
    ctx->pc = 0x368f6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)24948);
    // 0x368f70: 0x36316d6e  ori         $s1, $s1, 0x6D6E
    ctx->pc = 0x368f70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)28014);
    // 0x368f74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x368f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_368f78:
    // 0x368f78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368f7c: 0xc0fa674  jal         func_3E99D0
    ctx->pc = 0x368F7Cu;
    SET_GPR_U32(ctx, 31, 0x368F84u);
    ctx->pc = 0x368F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368F7Cu;
    // 0x368f80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E99D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E99D0u, 0x368F7Cu, 0x368F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368F84u;
label_368f84:
    // 0x368f84: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x368F84u;
    {
        const bool branch_taken_0x368f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368f84) {
            ctx->pc = 0x368F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368F84u;
            // 0x368f88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368FA8u;
            goto label_368fa8;
        }
    }
    ctx->pc = 0x368F8Cu;
    // 0x368f8c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x368f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x368f90: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x368F90u;
    {
        const bool branch_taken_0x368f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x368F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F90u;
        // 0x368f94: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368f90) {
            ctx->pc = 0x368FA0u;
            goto label_368fa0;
        }
    }
    ctx->pc = 0x368F98u;
    // 0x368f98: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x368F98u;
    {
        const bool branch_taken_0x368f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x368f98) {
            ctx->pc = 0x368F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368F98u;
            // 0x368f9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368FA8u;
            goto label_368fa8;
        }
    }
    ctx->pc = 0x368FA0u;
label_368fa0:
    // 0x368fa0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x368fa0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x368fa4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x368fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_368fa8:
    // 0x368fa8: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x368fa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x368fac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x368FACu;
    {
        const bool branch_taken_0x368fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FACu;
        // 0x368fb0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368fac) {
            ctx->pc = 0x368FC0u;
            goto label_368fc0;
        }
    }
    ctx->pc = 0x368FB4u;
    // 0x368fb4: 0x12a0fff0  beqz        $s5, . + 4 + (-0x10 << 2)
    ctx->pc = 0x368FB4u;
    {
        const bool branch_taken_0x368fb4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x368FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FB4u;
        // 0x368fb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368fb4) {
            ctx->pc = 0x368F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_368f78;
        }
    }
    ctx->pc = 0x368FBCu;
label_368fbc:
    // 0x368fbc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x368fbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_368fc0:
    // 0x368fc0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x368fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x368fc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x368fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x368fc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x368fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x368fcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x368fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x368fd0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x368fd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x368fd4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x368fd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x368fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x368fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x368FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368FDCu;
        // 0x368fe0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368FE4u;
}
