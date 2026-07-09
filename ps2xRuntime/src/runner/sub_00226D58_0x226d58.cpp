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

// Function: sub_00226D58
// Address: 0x226d58 - 0x226e90
void sub_00226D58_0x226d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226D58_0x226d58");
#endif

    switch (ctx->pc) {
        case 0x226db8u: goto label_226db8;
        case 0x226de8u: goto label_226de8;
        case 0x226e00u: goto label_226e00;
        case 0x226e28u: goto label_226e28;
        default: break;
    }

    ctx->pc = 0x226d58u;

    // 0x226d58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x226d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x226d5c: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x226d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x226d60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x226d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x226d64: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x226d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x226d68: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x226d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x226d6c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x226d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x226d70: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x226d70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x226d74: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x226d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x226d78: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226d7c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x226d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x226d80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x226d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x226d84: 0x24a550e8  addiu       $a1, $a1, 0x50E8
    ctx->pc = 0x226d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20712));
    // 0x226d88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x226d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x226d8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226d90: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x226d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x226d94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226d98: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x226d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x226d9c: 0x2413000f  addiu       $s3, $zero, 0xF
    ctx->pc = 0x226d9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x226da0: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x226da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x226da4: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x226da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x226da8: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x226da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x226dac: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x226dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x226db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226DB0u;
    SET_GPR_U32(ctx, 31, 0x226DB8u);
    ctx->pc = 0x226DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226DB0u;
    // 0x226db4: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226DB0u, 0x226DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226DB8u;
label_226db8:
    // 0x226db8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226dbc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x226DBCu;
    {
        const bool branch_taken_0x226dbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DBCu;
        // 0x226dc0: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226dbc) {
            ctx->pc = 0x226DF0u;
            goto label_226df0;
        }
    }
    ctx->pc = 0x226DC4u;
    // 0x226dc4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226dc8: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x226dc8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226dcc: 0x24a55110  addiu       $a1, $a1, 0x5110
    ctx->pc = 0x226dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20752));
    // 0x226dd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226dd4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x226dd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x226dd8: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x226dd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x226ddc: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x226ddcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x226de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226DE0u;
    SET_GPR_U32(ctx, 31, 0x226DE8u);
    ctx->pc = 0x226DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226DE0u;
    // 0x226de4: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226DE0u, 0x226DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226DE8u;
label_226de8:
    // 0x226de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226dec: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x226decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_226df0:
    // 0x226df0: 0x10b20004  beq         $a1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x226DF0u;
    {
        const bool branch_taken_0x226df0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x226DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DF0u;
        // 0x226df4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226df0) {
            ctx->pc = 0x226E04u;
            goto label_226e04;
        }
    }
    ctx->pc = 0x226DF8u;
    // 0x226df8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x226DF8u;
    SET_GPR_U32(ctx, 31, 0x226E00u);
    ctx->pc = 0x226DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226DF8u;
    // 0x226dfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x226DF8u, 0x226E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226E00u;
label_226e00:
    // 0x226e00: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x226e00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_226e04:
    // 0x226e04: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x226E04u;
    {
        const bool branch_taken_0x226e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E04u;
        // 0x226e08: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e04) {
            ctx->pc = 0x226E30u;
            goto label_226e30;
        }
    }
    ctx->pc = 0x226E0Cu;
    // 0x226e0c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x226e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x226e10: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226e10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226e14: 0x24a55180  addiu       $a1, $a1, 0x5180
    ctx->pc = 0x226e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20864));
    // 0x226e18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226e1c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x226e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x226e20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226E20u;
    SET_GPR_U32(ctx, 31, 0x226E28u);
    ctx->pc = 0x226E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226E20u;
    // 0x226e24: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226E20u, 0x226E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226E28u;
label_226e28:
    // 0x226e28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226e2c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x226e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_226e30:
    // 0x226e30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x226e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226e34: 0x8f85d9c0  lw          $a1, -0x2640($gp)
    ctx->pc = 0x226e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226e38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x226e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x226e3c: 0xacb30000  sw          $s3, 0x0($a1)
    ctx->pc = 0x226e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 19));
    // 0x226e40: 0xaca40024  sw          $a0, 0x24($a1)
    ctx->pc = 0x226e40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 4));
    // 0x226e44: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x226e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x226e48: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x226e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x226e4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x226e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226e50: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x226e50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x226e54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x226e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x226e58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x226e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226e5c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x226e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x226e60: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x226e60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
    // 0x226e64: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x226e64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x226e68: 0xa0a3002c  sb          $v1, 0x2C($a1)
    ctx->pc = 0x226e68u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x226e6c: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x226e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
    // 0x226e70: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226e74: 0xac710014  sw          $s1, 0x14($v1)
    ctx->pc = 0x226e74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
    // 0x226e78: 0xac710018  sw          $s1, 0x18($v1)
    ctx->pc = 0x226e78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 17));
    // 0x226e7c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x226e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x226e80: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x226e80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x226e84: 0x3e00008  jr          $ra
    ctx->pc = 0x226E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E84u;
        // 0x226e88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226E8Cu;
    // 0x226e8c: 0x0  nop
    ctx->pc = 0x226e8cu;
    // NOP
}
