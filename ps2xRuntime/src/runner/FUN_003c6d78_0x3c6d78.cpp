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

// Function: FUN_003c6d78
// Address: 0x3c6d78 - 0x3c6e2c
void FUN_003c6d78_0x3c6d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6d78_0x3c6d78");
#endif

    switch (ctx->pc) {
        case 0x3c6da4u: goto label_3c6da4;
        case 0x3c6db0u: goto label_3c6db0;
        case 0x3c6dbcu: goto label_3c6dbc;
        case 0x3c6dc8u: goto label_3c6dc8;
        case 0x3c6dd4u: goto label_3c6dd4;
        case 0x3c6de0u: goto label_3c6de0;
        case 0x3c6e04u: goto label_3c6e04;
        case 0x3c6e0cu: goto label_3c6e0c;
        default: break;
    }

    ctx->pc = 0x3c6d78u;

    // 0x3c6d78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3c6d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3c6d7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6d80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3c6d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3c6d84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3c6d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3c6d88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3c6d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3c6d8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3c6d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3c6d90: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3c6d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3c6d94: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3C6D94u;
    {
        const bool branch_taken_0x3c6d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D94u;
        // 0x3c6d98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6d94) {
            ctx->pc = 0x3C6E04u;
            goto label_3c6e04;
        }
    }
    ctx->pc = 0x3C6D9Cu;
    // 0x3c6d9c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6D9Cu;
    SET_GPR_U32(ctx, 31, 0x3C6DA4u);
    ctx->pc = 0x3C6DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6D9Cu;
    // 0x3c6da0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6D9Cu, 0x3C6DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DA4u;
label_3c6da4:
    // 0x3c6da4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3c6da4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6da8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6DA8u;
    SET_GPR_U32(ctx, 31, 0x3C6DB0u);
    ctx->pc = 0x3C6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DA8u;
    // 0x3c6dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6DA8u, 0x3C6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DB0u;
label_3c6db0:
    // 0x3c6db0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3c6db0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6db4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6DB4u;
    SET_GPR_U32(ctx, 31, 0x3C6DBCu);
    ctx->pc = 0x3C6DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DB4u;
    // 0x3c6db8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6DB4u, 0x3C6DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DBCu;
label_3c6dbc:
    // 0x3c6dbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c6dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6dc0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6DC0u;
    SET_GPR_U32(ctx, 31, 0x3C6DC8u);
    ctx->pc = 0x3C6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DC0u;
    // 0x3c6dc4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6DC0u, 0x3C6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DC8u;
label_3c6dc8:
    // 0x3c6dc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c6dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6dcc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6DCCu;
    SET_GPR_U32(ctx, 31, 0x3C6DD4u);
    ctx->pc = 0x3C6DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DCCu;
    // 0x3c6dd0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6DCCu, 0x3C6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DD4u;
label_3c6dd4:
    // 0x3c6dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6dd8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6DD8u;
    SET_GPR_U32(ctx, 31, 0x3C6DE0u);
    ctx->pc = 0x3C6DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DD8u;
    // 0x3c6ddc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6DD8u, 0x3C6DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DE0u;
label_3c6de0:
    // 0x3c6de0: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x3c6de0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6de4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3c6de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6de8: 0x8f824c48  lw          $v0, 0x4C48($gp)
    ctx->pc = 0x3c6de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19528)));
    // 0x3c6dec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3c6decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6df0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3c6df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6df4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3c6df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6df8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3c6df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3c6dfc: 0xc0f247a  jal         func_3C91E8
    ctx->pc = 0x3C6DFCu;
    SET_GPR_U32(ctx, 31, 0x3C6E04u);
    ctx->pc = 0x3C6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DFCu;
    // 0x3c6e00: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C91E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C91E8u, 0x3C6DFCu, 0x3C6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E04u;
label_3c6e04:
    // 0x3c6e04: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6E04u;
    SET_GPR_U32(ctx, 31, 0x3C6E0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6E04u, 0x3C6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E0Cu;
label_3c6e0c:
    // 0x3c6e0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3c6e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3c6e10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3c6e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c6e14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3c6e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c6e18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3c6e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c6e1c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3c6e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6e24: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E24u;
        // 0x3c6e28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6E2Cu;
}
