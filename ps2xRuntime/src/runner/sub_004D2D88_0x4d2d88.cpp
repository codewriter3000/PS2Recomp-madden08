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

// Function: sub_004D2D88
// Address: 0x4d2d88 - 0x4d2e40
void sub_004D2D88_0x4d2d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D2D88_0x4d2d88");
#endif

    switch (ctx->pc) {
        case 0x4d2dc0u: goto label_4d2dc0;
        case 0x4d2dc8u: goto label_4d2dc8;
        case 0x4d2dccu: goto label_4d2dcc;
        case 0x4d2ddcu: goto label_4d2ddc;
        default: break;
    }

    ctx->pc = 0x4d2d88u;

    // 0x4d2d88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d2d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d2d8c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d2d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d2d90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d2d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d2d94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4d2d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2d98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d2d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d2d9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4d2d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4d2da0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4d2da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4d2da4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4d2da4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2da8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d2da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d2dac: 0x24150028  addiu       $s5, $zero, 0x28
    ctx->pc = 0x4d2dacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4d2db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d2db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d2db4: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4d2db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4d2db8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D2DB8u;
    SET_GPR_U32(ctx, 31, 0x4D2DC0u);
    ctx->pc = 0x4D2DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2DB8u;
    // 0x4d2dbc: 0x24520002  addiu       $s2, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D2DB8u, 0x4D2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2DC0u;
label_4d2dc0:
    // 0x4d2dc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d2dc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2dc4: 0x0  nop
    ctx->pc = 0x4d2dc4u;
    // NOP
label_4d2dc8:
    // 0x4d2dc8: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x4d2dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_4d2dcc:
    // 0x4d2dcc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4D2DCCu;
    {
        const bool branch_taken_0x4d2dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2DCCu;
        // 0x4d2dd0: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2dcc) {
            ctx->pc = 0x4D2E18u;
            goto label_4d2e18;
        }
    }
    ctx->pc = 0x4D2DD4u;
    // 0x4d2dd4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D2DD4u;
    SET_GPR_U32(ctx, 31, 0x4D2DDCu);
    ctx->pc = 0x4D2DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2DD4u;
    // 0x4d2dd8: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D2DD4u, 0x4D2DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2DDCu;
label_4d2ddc:
    // 0x4d2ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d2ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2de0: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4d2de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4d2de4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d2de4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d2de8: 0x1475fff7  bne         $v1, $s5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4D2DE8u;
    {
        const bool branch_taken_0x4d2de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4D2DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2DE8u;
        // 0x4d2dec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2de8) {
            ctx->pc = 0x4D2DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2dc8;
        }
    }
    ctx->pc = 0x4D2DF0u;
    // 0x4d2df0: 0x24900150  addiu       $s0, $a0, 0x150
    ctx->pc = 0x4d2df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4d2df4: 0x92020019  lbu         $v0, 0x19($s0)
    ctx->pc = 0x4d2df4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x4d2df8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x4D2DF8u;
    {
        const bool branch_taken_0x4d2df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d2df8) {
            ctx->pc = 0x4D2DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2dc8;
        }
    }
    ctx->pc = 0x4D2E00u;
    // 0x4d2e00: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x4d2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4d2e04: 0x1454fff1  bne         $v0, $s4, . + 4 + (-0xF << 2)
    ctx->pc = 0x4D2E04u;
    {
        const bool branch_taken_0x4d2e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4D2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2E04u;
        // 0x4d2e08: 0x2e22000b  sltiu       $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2e04) {
            ctx->pc = 0x4D2DCCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2dcc;
        }
    }
    ctx->pc = 0x4D2E0Cu;
    // 0x4d2e0c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4d2e0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4d2e10: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x4d2e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x4d2e14: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x4d2e14u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_4d2e18:
    // 0x4d2e18: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d2e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d2e1c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d2e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d2e20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d2e20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d2e24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d2e24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d2e28: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4d2e28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d2e2c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4d2e2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d2e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d2e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d2e34: 0x3e00008  jr          $ra
    ctx->pc = 0x4D2E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2E34u;
        // 0x4d2e38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D2E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D2E3Cu;
    // 0x4d2e3c: 0x0  nop
    ctx->pc = 0x4d2e3cu;
    // NOP
}
