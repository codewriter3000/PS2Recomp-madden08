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

// Function: sub_005C3D50
// Address: 0x5c3d50 - 0x5c3e80
void sub_005C3D50_0x5c3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3D50_0x5c3d50");
#endif

    switch (ctx->pc) {
        case 0x5c3da0u: goto label_5c3da0;
        case 0x5c3ddcu: goto label_5c3ddc;
        case 0x5c3df8u: goto label_5c3df8;
        default: break;
    }

    ctx->pc = 0x5c3d50u;

    // 0x5c3d50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5c3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5c3d54: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5c3d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5c3d58: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5c3d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5c3d5c: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x5c3d5cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x5c3d60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5c3d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5c3d64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c3d64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3d68: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5c3d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5c3d6c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5c3d6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3d70: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5c3d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5c3d74: 0x2416ff7f  addiu       $s6, $zero, -0x81
    ctx->pc = 0x5c3d74u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x5c3d78: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5c3d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5c3d7c: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x5c3d7cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c3d80: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5c3d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5c3d84: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x5c3d84u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x5c3d88: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5c3d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5c3d8c: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x5c3d8cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c3d90: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5c3d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5c3d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c3d98: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x5c3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5c3d9c: 0x0  nop
    ctx->pc = 0x5c3d9cu;
    // NOP
label_5c3da0:
    // 0x5c3da0: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x5c3da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c3da4: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x5c3da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3da8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5c3da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5c3dac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5c3dacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c3db0: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x5c3db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x5c3db4: 0x54440015  bnel        $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5C3DB4u;
    {
        const bool branch_taken_0x5c3db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5c3db4) {
            ctx->pc = 0x5C3DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3DB4u;
            // 0x5c3db8: 0x2541821  addu        $v1, $s2, $s4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3E0Cu;
            goto label_5c3e0c;
        }
    }
    ctx->pc = 0x5C3DBCu;
    // 0x5c3dbc: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x5c3dbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x5c3dc0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5c3dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5c3dc4: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x5c3dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x5c3dc8: 0x28440  sll         $s0, $v0, 17
    ctx->pc = 0x5c3dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x5c3dcc: 0x363171c6  ori         $s1, $s1, 0x71C6
    ctx->pc = 0x5c3dccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)29126);
    // 0x5c3dd0: 0x2158024  and         $s0, $s0, $s5
    ctx->pc = 0x5c3dd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 21));
    // 0x5c3dd4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5C3DD4u;
    SET_GPR_U32(ctx, 31, 0x5C3DDCu);
    ctx->pc = 0x5C3DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3DD4u;
    // 0x5c3dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5C3DD4u, 0x5C3DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3DDCu;
label_5c3ddc:
    // 0x5c3ddc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5c3ddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5c3de0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C3DE0u;
    {
        const bool branch_taken_0x5c3de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3DE0u;
        // 0x5c3de4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3de0) {
            ctx->pc = 0x5C3DF0u;
            goto label_5c3df0;
        }
    }
    ctx->pc = 0x5C3DE8u;
    // 0x5c3de8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5C3DE8u;
    {
        const bool branch_taken_0x5c3de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3DE8u;
        // 0x5c3dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3de8) {
            ctx->pc = 0x5C3E4Cu;
            goto label_5c3e4c;
        }
    }
    ctx->pc = 0x5C3DF0u;
label_5c3df0:
    // 0x5c3df0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5C3DF0u;
    SET_GPR_U32(ctx, 31, 0x5C3DF8u);
    ctx->pc = 0x5C3DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3DF0u;
    // 0x5c3df4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5C3DF0u, 0x5C3DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3DF8u;
label_5c3df8:
    // 0x5c3df8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5c3df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5c3dfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C3DFCu;
    {
        const bool branch_taken_0x5c3dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3DFCu;
        // 0x5c3e00: 0x2541821  addu        $v1, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3dfc) {
            ctx->pc = 0x5C3E0Cu;
            goto label_5c3e0c;
        }
    }
    ctx->pc = 0x5C3E04u;
    // 0x5c3e04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5C3E04u;
    {
        const bool branch_taken_0x5c3e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3E04u;
        // 0x5c3e08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3e04) {
            ctx->pc = 0x5C3E4Cu;
            goto label_5c3e4c;
        }
    }
    ctx->pc = 0x5C3E0Cu;
label_5c3e0c:
    // 0x5c3e0c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x5c3e0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c3e10: 0x961024  and         $v0, $a0, $s6
    ctx->pc = 0x5c3e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 22));
    // 0x5c3e14: 0x545e0006  bnel        $v0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C3E14u;
    {
        const bool branch_taken_0x5c3e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x5c3e14) {
            ctx->pc = 0x5C3E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3E14u;
            // 0x5c3e18: 0x30820080  andi        $v0, $a0, 0x80 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3E30u;
            goto label_5c3e30;
        }
    }
    ctx->pc = 0x5C3E1Cu;
    // 0x5c3e1c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x5c3e1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5c3e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c3e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c3e24: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x5c3e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x5c3e28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C3E28u;
    {
        const bool branch_taken_0x5c3e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3E28u;
        // 0x5c3e2c: 0x3100b  movn        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3e28) {
            ctx->pc = 0x5C3E4Cu;
            goto label_5c3e4c;
        }
    }
    ctx->pc = 0x5C3E30u;
label_5c3e30:
    // 0x5c3e30: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C3E30u;
    {
        const bool branch_taken_0x5c3e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3E30u;
        // 0x5c3e34: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3e30) {
            ctx->pc = 0x5C3E48u;
            goto label_5c3e48;
        }
    }
    ctx->pc = 0x5C3E38u;
    // 0x5c3e38: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5c3e38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c3e3c: 0x2e63000a  sltiu       $v1, $s3, 0xA
    ctx->pc = 0x5c3e3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c3e40: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x5C3E40u;
    {
        const bool branch_taken_0x5c3e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3E40u;
        // 0x5c3e44: 0x131880  sll         $v1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3e40) {
            ctx->pc = 0x5C3DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3da0;
        }
    }
    ctx->pc = 0x5C3E48u;
label_5c3e48:
    // 0x5c3e48: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x5c3e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5c3e4c:
    // 0x5c3e4c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5c3e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c3e50: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5c3e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c3e54: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5c3e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c3e58: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5c3e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c3e5c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5c3e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c3e60: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5c3e60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c3e64: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5c3e64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c3e68: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5c3e68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3e6c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5c3e6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c3e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c3e74: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3E74u;
        // 0x5c3e78: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3E7Cu;
    // 0x5c3e7c: 0x0  nop
    ctx->pc = 0x5c3e7cu;
    // NOP
}
