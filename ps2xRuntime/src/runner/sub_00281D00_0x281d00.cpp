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

// Function: sub_00281D00
// Address: 0x281d00 - 0x281e80
void sub_00281D00_0x281d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281D00_0x281d00");
#endif

    switch (ctx->pc) {
        case 0x281d34u: goto label_281d34;
        case 0x281d4cu: goto label_281d4c;
        case 0x281d64u: goto label_281d64;
        case 0x281d78u: goto label_281d78;
        case 0x281d98u: goto label_281d98;
        case 0x281da0u: goto label_281da0;
        case 0x281db8u: goto label_281db8;
        case 0x281e1cu: goto label_281e1c;
        case 0x281e5cu: goto label_281e5c;
        default: break;
    }

    ctx->pc = 0x281d00u;

    // 0x281d00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x281d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x281d04: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x281d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x281d08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x281d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x281d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x281d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x281d14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x281d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x281d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x281d1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x281d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x281d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x281d24: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x281d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x281d28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x281d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x281d2c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x281D2Cu;
    SET_GPR_U32(ctx, 31, 0x281D34u);
    ctx->pc = 0x281D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D2Cu;
    // 0x281d30: 0x34a5424f  ori         $a1, $a1, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x281D2Cu, 0x281D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281D34u;
label_281d34:
    // 0x281d34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x281D34u;
    {
        const bool branch_taken_0x281d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x281D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281D34u;
        // 0x281d38: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281d34) {
            ctx->pc = 0x281D4Cu;
            goto label_281d4c;
        }
    }
    ctx->pc = 0x281D3Cu;
    // 0x281d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d40: 0x34a5424f  ori         $a1, $a1, 0x424F
    ctx->pc = 0x281d40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16975);
    // 0x281d44: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x281D44u;
    SET_GPR_U32(ctx, 31, 0x281D4Cu);
    ctx->pc = 0x281D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D44u;
    // 0x281d48: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x281D44u, 0x281D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281D4Cu;
label_281d4c:
    // 0x281d4c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x281d50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d54: 0x2786f450  addiu       $a2, $gp, -0xBB0
    ctx->pc = 0x281d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964304));
    // 0x281d58: 0x2787f454  addiu       $a3, $gp, -0xBAC
    ctx->pc = 0x281d58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964308));
    // 0x281d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281D5Cu;
    SET_GPR_U32(ctx, 31, 0x281D64u);
    ctx->pc = 0x281D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D5Cu;
    // 0x281d60: 0x24a535d8  addiu       $a1, $a1, 0x35D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281D5Cu, 0x281D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281D64u;
label_281d64:
    // 0x281d64: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x281D64u;
    {
        const bool branch_taken_0x281d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x281D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281D64u;
        // 0x281d68: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281d64) {
            ctx->pc = 0x281D78u;
            goto label_281d78;
        }
    }
    ctx->pc = 0x281D6Cu;
    // 0x281d6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d70: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x281D70u;
    SET_GPR_U32(ctx, 31, 0x281D78u);
    ctx->pc = 0x281D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D70u;
    // 0x281d74: 0x34a5424f  ori         $a1, $a1, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x281D70u, 0x281D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281D78u;
label_281d78:
    // 0x281d78: 0x8f82f454  lw          $v0, -0xBAC($gp)
    ctx->pc = 0x281d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964308)));
    // 0x281d7c: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x281d7cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
    // 0x281d80: 0xaf80f448  sw          $zero, -0xBB8($gp)
    ctx->pc = 0x281d80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964296), GPR_U32(ctx, 0));
    // 0x281d84: 0x269318f0  addiu       $s3, $s4, 0x18F0
    ctx->pc = 0x281d84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 6384));
    // 0x281d88: 0xaf82f44c  sw          $v0, -0xBB4($gp)
    ctx->pc = 0x281d88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964300), GPR_U32(ctx, 2));
    // 0x281d8c: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x281d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x281d90: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x281d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x281d94: 0x0  nop
    ctx->pc = 0x281d94u;
    // NOP
label_281d98:
    // 0x281d98: 0xc194700  jal         func_651C00
    ctx->pc = 0x281D98u;
    SET_GPR_U32(ctx, 31, 0x281DA0u);
    ctx->pc = 0x281D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D98u;
    // 0x281d9c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x281D98u, 0x281DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281DA0u;
label_281da0:
    // 0x281da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x281da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281da8: 0x26453610  addiu       $a1, $s2, 0x3610
    ctx->pc = 0x281da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 13840));
    // 0x281dac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x281dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281DB0u;
    SET_GPR_U32(ctx, 31, 0x281DB8u);
    ctx->pc = 0x281DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281DB0u;
    // 0x281db4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281DB0u, 0x281DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281DB8u;
label_281db8:
    // 0x281db8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x281DB8u;
    {
        const bool branch_taken_0x281db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281DB8u;
        // 0x281dbc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281db8) {
            ctx->pc = 0x281DE4u;
            goto label_281de4;
        }
    }
    ctx->pc = 0x281DC0u;
    // 0x281dc0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x281dc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281dc4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x281DC4u;
    {
        const bool branch_taken_0x281dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281dc4) {
            ctx->pc = 0x281DE4u;
            goto label_281de4;
        }
    }
    ctx->pc = 0x281DCCu;
    // 0x281dcc: 0x8f82f448  lw          $v0, -0xBB8($gp)
    ctx->pc = 0x281dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964296)));
    // 0x281dd0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x281dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x281dd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x281dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x281dd8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x281dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x281ddc: 0xaf82f448  sw          $v0, -0xBB8($gp)
    ctx->pc = 0x281ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964296), GPR_U32(ctx, 2));
    // 0x281de0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x281de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_281de4:
    // 0x281de4: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x281de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x281de8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x281DE8u;
    {
        const bool branch_taken_0x281de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281DE8u;
        // 0x281dec: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281de8) {
            ctx->pc = 0x281D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_281d98;
        }
    }
    ctx->pc = 0x281DF0u;
    // 0x281df0: 0x269018f0  addiu       $s0, $s4, 0x18F0
    ctx->pc = 0x281df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 6384));
    // 0x281df4: 0x8f86f448  lw          $a2, -0xBB8($gp)
    ctx->pc = 0x281df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964296)));
    // 0x281df8: 0x3c080028  lui         $t0, 0x28
    ctx->pc = 0x281df8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)40 << 16));
    // 0x281dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e00: 0x25081bd8  addiu       $t0, $t0, 0x1BD8
    ctx->pc = 0x281e00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7128));
    // 0x281e04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e08: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x281e08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x281e0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x281e0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e10: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x281e10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e14: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x281E14u;
    SET_GPR_U32(ctx, 31, 0x281E1Cu);
    ctx->pc = 0x281E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281E14u;
    // 0x281e18: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x281E14u, 0x281E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281E1Cu;
label_281e1c:
    // 0x281e1c: 0x8f82f448  lw          $v0, -0xBB8($gp)
    ctx->pc = 0x281e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964296)));
    // 0x281e20: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x281e20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x281e24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x281E24u;
    {
        const bool branch_taken_0x281e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281E24u;
        // 0x281e28: 0x8f86f448  lw          $a2, -0xBB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281e24) {
            ctx->pc = 0x281E38u;
            goto label_281e38;
        }
    }
    ctx->pc = 0x281E2Cu;
    // 0x281e2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x281e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x281e30: 0xaf82f448  sw          $v0, -0xBB8($gp)
    ctx->pc = 0x281e30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964296), GPR_U32(ctx, 2));
    // 0x281e34: 0x8f86f448  lw          $a2, -0xBB8($gp)
    ctx->pc = 0x281e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964296)));
label_281e38:
    // 0x281e38: 0x3c080028  lui         $t0, 0x28
    ctx->pc = 0x281e38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)40 << 16));
    // 0x281e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e40: 0x25081cc0  addiu       $t0, $t0, 0x1CC0
    ctx->pc = 0x281e40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7360));
    // 0x281e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e48: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x281e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x281e4c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x281e4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e50: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x281e50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e54: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x281E54u;
    SET_GPR_U32(ctx, 31, 0x281E5Cu);
    ctx->pc = 0x281E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281E54u;
    // 0x281e58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x281E54u, 0x281E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281E5Cu;
label_281e5c:
    // 0x281e5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x281e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x281e60: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x281e60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x281e64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x281e64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x281e68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x281e68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x281e6c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x281e6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281e70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x281e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281e74: 0x3e00008  jr          $ra
    ctx->pc = 0x281E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281E74u;
        // 0x281e78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281E7Cu;
    // 0x281e7c: 0x0  nop
    ctx->pc = 0x281e7cu;
    // NOP
}
