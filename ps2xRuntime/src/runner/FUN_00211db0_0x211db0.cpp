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

// Function: FUN_00211db0
// Address: 0x211db0 - 0x211e64
void FUN_00211db0_0x211db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00211db0_0x211db0");
#endif

    switch (ctx->pc) {
        case 0x211de4u: goto label_211de4;
        case 0x211e08u: goto label_211e08;
        case 0x211e20u: goto label_211e20;
        default: break;
    }

    ctx->pc = 0x211db0u;

    // 0x211db0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x211db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x211db4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x211db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x211db8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x211db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x211dbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x211dbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x211dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x211dc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x211dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x211dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x211dcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x211dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x211dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x211dd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x211dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dd8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x211dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x211ddc: 0xc194700  jal         func_651C00
    ctx->pc = 0x211DDCu;
    SET_GPR_U32(ctx, 31, 0x211DE4u);
    ctx->pc = 0x211DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211DDCu;
    // 0x211de0: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211DDCu, 0x211DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211DE4u;
label_211de4:
    // 0x211de4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x211de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x211de8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x211de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dec: 0x24a59288  addiu       $a1, $a1, -0x6D78
    ctx->pc = 0x211decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939272));
    // 0x211df0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x211df0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211df4: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x211df4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x211dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x211E00u;
    SET_GPR_U32(ctx, 31, 0x211E08u);
    ctx->pc = 0x211E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211E00u;
    // 0x211e04: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x211E00u, 0x211E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211E08u;
label_211e08:
    // 0x211e08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x211e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e0c: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x211E0Cu;
    {
        const bool branch_taken_0x211e0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x211E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E0Cu;
        // 0x211e10: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e0c) {
            ctx->pc = 0x211E40u;
            goto label_211e40;
        }
    }
    ctx->pc = 0x211E14u;
    // 0x211e14: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x211e14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211e18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211E18u;
    {
        const bool branch_taken_0x211e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E18u;
        // 0x211e1c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e18) {
            ctx->pc = 0x211E28u;
            goto label_211e28;
        }
    }
    ctx->pc = 0x211E20u;
label_211e20:
    // 0x211e20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x211E20u;
    {
        const bool branch_taken_0x211e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E20u;
        // 0x211e24: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e20) {
            ctx->pc = 0x211E44u;
            goto label_211e44;
        }
    }
    ctx->pc = 0x211E28u;
label_211e28:
    // 0x211e28: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x211e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x211e2c: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x211e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211e30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x211e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x211e34: 0x90430013  lbu         $v1, 0x13($v0)
    ctx->pc = 0x211e34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x211e38: 0x1060fff9  beqz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x211E38u;
    {
        const bool branch_taken_0x211e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E38u;
        // 0x211e3c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e38) {
            ctx->pc = 0x211E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211e20;
        }
    }
    ctx->pc = 0x211E40u;
label_211e40:
    // 0x211e40: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x211e40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_211e44:
    // 0x211e44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x211e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211e48: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x211e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x211e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211e50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x211e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x211e54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x211E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E5Cu;
        // 0x211e60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211E64u;
}
