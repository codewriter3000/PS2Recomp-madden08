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

// Function: sub_007F9EF8
// Address: 0x7f9ef8 - 0x7fa000
void sub_007F9EF8_0x7f9ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F9EF8_0x7f9ef8");
#endif

    switch (ctx->pc) {
        case 0x7f9f24u: goto label_7f9f24;
        case 0x7f9f68u: goto label_7f9f68;
        default: break;
    }

    ctx->pc = 0x7f9ef8u;

    // 0x7f9ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f9ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f9efc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f9efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f9f00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f9f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f9f04: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7f9f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9f08: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7f9f08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9f0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f9f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f9f10: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f9f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f9f14: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7f9f14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7f9f18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f9f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f9f1c: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F9F1Cu;
    SET_GPR_U32(ctx, 31, 0x7F9F24u);
    ctx->pc = 0x7F9F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9F1Cu;
    // 0x7f9f20: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F9F1Cu, 0x7F9F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9F24u;
label_7f9f24:
    // 0x7f9f24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7f9f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9f28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7f9f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9f2c: 0x14e0002b  bnez        $a3, . + 4 + (0x2B << 2)
    ctx->pc = 0x7F9F2Cu;
    {
        const bool branch_taken_0x7f9f2c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9F2Cu;
        // 0x7f9f30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9f2c) {
            ctx->pc = 0x7F9FDCu;
            goto label_7f9fdc;
        }
    }
    ctx->pc = 0x7F9F34u;
    // 0x7f9f34: 0x52000029  beql        $s0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x7F9F34u;
    {
        const bool branch_taken_0x7f9f34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9f34) {
            ctx->pc = 0x7F9F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9F34u;
            // 0x7f9f38: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9FDCu;
            goto label_7f9fdc;
        }
    }
    ctx->pc = 0x7F9F3Cu;
    // 0x7f9f3c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F9F3Cu;
    {
        const bool branch_taken_0x7f9f3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9f3c) {
            ctx->pc = 0x7F9F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9F3Cu;
            // 0x7f9f40: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9F44u;
            goto label_7f9f44;
        }
    }
    ctx->pc = 0x7F9F44u;
label_7f9f44:
    // 0x7f9f44: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f9f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f9f48: 0x9062004a  lbu         $v0, 0x4A($v1)
    ctx->pc = 0x7f9f48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 74)));
    // 0x7f9f4c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7f9f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f9f50: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7F9F50u;
    {
        const bool branch_taken_0x7f9f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9F50u;
        // 0x7f9f54: 0x2469004c  addiu       $t1, $v1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9f50) {
            ctx->pc = 0x7F9FD8u;
            goto label_7f9fd8;
        }
    }
    ctx->pc = 0x7F9F58u;
    // 0x7f9f58: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7f9f58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7f9f5c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x7f9f5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9f60: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7f9f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x7f9f64: 0x0  nop
    ctx->pc = 0x7f9f64u;
    // NOP
label_7f9f68:
    // 0x7f9f68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f9f6c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7F9F6Cu;
    {
        const bool branch_taken_0x7f9f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9F6Cu;
        // 0x7f9f70: 0x111100  sll         $v0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9f6c) {
            ctx->pc = 0x7F9FBCu;
            goto label_7f9fbc;
        }
    }
    ctx->pc = 0x7F9F74u;
    // 0x7f9f74: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x7f9f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x7f9f78: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x7f9f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7f9f7c: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x7f9f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7f9f80: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7f9f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7f9f84: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7f9f84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7f9f88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7f9f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f9f8c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7f9f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7f9f90: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7f9f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f9f94: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x7f9f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x7f9f98: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x7f9f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7f9f9c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F9F9Cu;
    {
        const bool branch_taken_0x7f9f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f9f9c) {
            ctx->pc = 0x7F9FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9F9Cu;
            // 0x7f9fa0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9FA4u;
            goto label_7f9fa4;
        }
    }
    ctx->pc = 0x7F9FA4u;
label_7f9fa4:
    // 0x7f9fa4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7f9fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7f9fa8: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x7f9fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x7f9fac: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7f9facu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7f9fb0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f9fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f9fb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f9fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7f9fb8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7f9fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7f9fbc:
    // 0x7f9fbc: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x7f9fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7f9fc0: 0x9103004a  lbu         $v1, 0x4A($t0)
    ctx->pc = 0x7f9fc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 74)));
    // 0x7f9fc4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x7f9fc4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7f9fc8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x7f9fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7f9fcc: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x7f9fccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f9fd0: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7F9FD0u;
    {
        const bool branch_taken_0x7f9fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9FD0u;
        // 0x7f9fd4: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9fd0) {
            ctx->pc = 0x7F9F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9f68;
        }
    }
    ctx->pc = 0x7F9FD8u;
label_7f9fd8:
    // 0x7f9fd8: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x7f9fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_7f9fdc:
    // 0x7f9fdc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f9fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f9fe0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7f9fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9fe4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f9fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f9fe8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f9fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f9fec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f9fecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f9ff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f9ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f9ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9FF4u;
        // 0x7f9ff8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9FFCu;
    // 0x7f9ffc: 0x0  nop
    ctx->pc = 0x7f9ffcu;
    // NOP
}
