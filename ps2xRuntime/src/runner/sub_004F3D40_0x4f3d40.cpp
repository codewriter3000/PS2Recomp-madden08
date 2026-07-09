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

// Function: sub_004F3D40
// Address: 0x4f3d40 - 0x4f3f78
void sub_004F3D40_0x4f3d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F3D40_0x4f3d40");
#endif

    switch (ctx->pc) {
        case 0x4f3d7cu: goto label_4f3d7c;
        case 0x4f3dc0u: goto label_4f3dc0;
        case 0x4f3dd8u: goto label_4f3dd8;
        case 0x4f3de8u: goto label_4f3de8;
        case 0x4f3dfcu: goto label_4f3dfc;
        case 0x4f3e3cu: goto label_4f3e3c;
        case 0x4f3e6cu: goto label_4f3e6c;
        case 0x4f3e7cu: goto label_4f3e7c;
        case 0x4f3e88u: goto label_4f3e88;
        case 0x4f3e98u: goto label_4f3e98;
        case 0x4f3ea0u: goto label_4f3ea0;
        case 0x4f3ed8u: goto label_4f3ed8;
        case 0x4f3f04u: goto label_4f3f04;
        case 0x4f3f50u: goto label_4f3f50;
        default: break;
    }

    ctx->pc = 0x4f3d40u;

    // 0x4f3d40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4f3d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4f3d44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4f3d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4f3d48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4f3d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4f3d4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4f3d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3d50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4f3d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4f3d54: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x4f3d54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4f3d58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4f3d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4f3d5c: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x4f3d5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4f3d60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f3d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f3d64: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x4f3d64u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4f3d68: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4f3d68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f3d6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f3d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3d70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f3d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3d74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F3D74u;
    SET_GPR_U32(ctx, 31, 0x4F3D7Cu);
    ctx->pc = 0x4F3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3D74u;
    // 0x4f3d78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F3D74u, 0x4F3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3D7Cu;
label_4f3d7c:
    // 0x4f3d7c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4f3d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f3d80: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4f3d80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4f3d84: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f3d84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f3d88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4f3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f3d8c: 0xa3b10003  sb          $s1, 0x3($sp)
    ctx->pc = 0x4f3d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 17));
    // 0x4f3d90: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3D90u;
    {
        const bool branch_taken_0x4f3d90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3D90u;
        // 0x4f3d94: 0xa3b30001  sb          $s3, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3d90) {
            ctx->pc = 0x4F3DACu;
            goto label_4f3dac;
        }
    }
    ctx->pc = 0x4F3D98u;
    // 0x4f3d98: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f3d9c: 0x5262000a  beql        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F3D9Cu;
    {
        const bool branch_taken_0x4f3d9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f3d9c) {
            ctx->pc = 0x4F3DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3D9Cu;
            // 0x4f3da0: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3DC8u;
            goto label_4f3dc8;
        }
    }
    ctx->pc = 0x4F3DA4u;
    // 0x4f3da4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4F3DA4u;
    {
        const bool branch_taken_0x4f3da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3da4) {
            ctx->pc = 0x4F3DE0u;
            goto label_4f3de0;
        }
    }
    ctx->pc = 0x4F3DACu;
label_4f3dac:
    // 0x4f3dac: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4f3dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f3db0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4f3db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3db8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4F3DB8u;
    SET_GPR_U32(ctx, 31, 0x4F3DC0u);
    ctx->pc = 0x4F3DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3DB8u;
    // 0x4f3dbc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4F3DB8u, 0x4F3DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3DC0u;
label_4f3dc0:
    // 0x4f3dc0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4F3DC0u;
    {
        const bool branch_taken_0x4f3dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3DC0u;
        // 0x4f3dc4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3dc0) {
            ctx->pc = 0x4F3E00u;
            goto label_4f3e00;
        }
    }
    ctx->pc = 0x4F3DC8u;
label_4f3dc8:
    // 0x4f3dc8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4f3dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3dd0: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x4F3DD0u;
    SET_GPR_U32(ctx, 31, 0x4F3DD8u);
    ctx->pc = 0x4F3DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3DD0u;
    // 0x4f3dd4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x4F3DD0u, 0x4F3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3DD8u;
label_4f3dd8:
    // 0x4f3dd8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4F3DD8u;
    {
        const bool branch_taken_0x4f3dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3DD8u;
        // 0x4f3ddc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3dd8) {
            ctx->pc = 0x4F3E00u;
            goto label_4f3e00;
        }
    }
    ctx->pc = 0x4F3DE0u;
label_4f3de0:
    // 0x4f3de0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4F3DE0u;
    SET_GPR_U32(ctx, 31, 0x4F3DE8u);
    ctx->pc = 0x4F3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3DE0u;
    // 0x4f3de4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4F3DE0u, 0x4F3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3DE8u;
label_4f3de8:
    // 0x4f3de8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4f3de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f3dec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4f3decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3df4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4F3DF4u;
    SET_GPR_U32(ctx, 31, 0x4F3DFCu);
    ctx->pc = 0x4F3DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3DF4u;
    // 0x4f3df8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4F3DF4u, 0x4F3DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3DFCu;
label_4f3dfc:
    // 0x4f3dfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4f3dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4f3e00:
    // 0x4f3e00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4f3e00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f3e04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4f3e04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f3e08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4f3e08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f3e0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f3e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3e10: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3E10u;
        // 0x4f3e14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3E18u;
    // 0x4f3e18: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4f3e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4f3e1c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4f3e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4f3e20: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4f3e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4f3e24: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4f3e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4f3e28: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4f3e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4f3e2c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4f3e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4f3e30: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4f3e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4f3e34: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F3E34u;
    SET_GPR_U32(ctx, 31, 0x4F3E3Cu);
    ctx->pc = 0x4F3E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3E34u;
    // 0x4f3e38: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F3E34u, 0x4F3E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3E3Cu;
label_4f3e3c:
    // 0x4f3e3c: 0x26230150  addiu       $v1, $s1, 0x150
    ctx->pc = 0x4f3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4f3e40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f3e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3e44: 0x9064000c  lbu         $a0, 0xC($v1)
    ctx->pc = 0x4f3e44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4f3e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3e4c: 0x5482003a  bnel        $a0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4F3E4Cu;
    {
        const bool branch_taken_0x4f3e4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f3e4c) {
            ctx->pc = 0x4F3E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3E4Cu;
            // 0x4f3e50: 0x92420015  lbu         $v0, 0x15($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3F38u;
            goto label_4f3f38;
        }
    }
    ctx->pc = 0x4F3E54u;
    // 0x4f3e54: 0x92430014  lbu         $v1, 0x14($s2)
    ctx->pc = 0x4f3e54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4f3e58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4f3e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f3e5c: 0x50620036  beql        $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4F3E5Cu;
    {
        const bool branch_taken_0x4f3e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f3e5c) {
            ctx->pc = 0x4F3E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3E5Cu;
            // 0x4f3e60: 0x92420015  lbu         $v0, 0x15($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3F38u;
            goto label_4f3f38;
        }
    }
    ctx->pc = 0x4F3E64u;
    // 0x4f3e64: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3E64u;
    SET_GPR_U32(ctx, 31, 0x4F3E6Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3E64u, 0x4F3E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3E6Cu;
label_4f3e6c:
    // 0x4f3e6c: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4F3E6Cu;
    {
        const bool branch_taken_0x4f3e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3e6c) {
            ctx->pc = 0x4F3E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3E6Cu;
            // 0x4f3e70: 0x92420015  lbu         $v0, 0x15($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3F38u;
            goto label_4f3f38;
        }
    }
    ctx->pc = 0x4F3E74u;
    // 0x4f3e74: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F3E74u;
    SET_GPR_U32(ctx, 31, 0x4F3E7Cu);
    ctx->pc = 0x4F3E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3E74u;
    // 0x4f3e78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F3E74u, 0x4F3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3E7Cu;
label_4f3e7c:
    // 0x4f3e7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f3e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3e80: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F3E80u;
    SET_GPR_U32(ctx, 31, 0x4F3E88u);
    ctx->pc = 0x4F3E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3E80u;
    // 0x4f3e84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F3E80u, 0x4F3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3E88u;
label_4f3e88:
    // 0x4f3e88: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4f3e88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f3e8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3e90: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4F3E90u;
    SET_GPR_U32(ctx, 31, 0x4F3E98u);
    ctx->pc = 0x4F3E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3E90u;
    // 0x4f3e94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4F3E90u, 0x4F3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3E98u;
label_4f3e98:
    // 0x4f3e98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3E98u;
    {
        const bool branch_taken_0x4f3e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3E98u;
        // 0x4f3e9c: 0x3c14008b  lui         $s4, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3e98) {
            ctx->pc = 0x4F3EA4u;
            goto label_4f3ea4;
        }
    }
    ctx->pc = 0x4F3EA0u;
label_4f3ea0:
    // 0x4f3ea0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4f3ea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4f3ea4:
    // 0x4f3ea4: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4f3ea4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f3ea8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F3EA8u;
    {
        const bool branch_taken_0x4f3ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3EA8u;
        // 0x4f3eac: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3ea8) {
            ctx->pc = 0x4F3EE4u;
            goto label_4f3ee4;
        }
    }
    ctx->pc = 0x4F3EB0u;
    // 0x4f3eb0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x4f3eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x4f3eb4: 0x24426560  addiu       $v0, $v0, 0x6560
    ctx->pc = 0x4f3eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25952));
    // 0x4f3eb8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f3eb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f3ebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f3ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f3ec0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f3ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ec4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4f3ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f3ec8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4f3ec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ecc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4f3eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4f3ed0: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4F3ED0u;
    SET_GPR_U32(ctx, 31, 0x4F3ED8u);
    ctx->pc = 0x4F3ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3ED0u;
    // 0x4f3ed4: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4F3ED0u, 0x4F3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3ED8u;
label_4f3ed8:
    // 0x4f3ed8: 0x92430014  lbu         $v1, 0x14($s2)
    ctx->pc = 0x4f3ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4f3edc: 0x1462fff0  bne         $v1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4F3EDCu;
    {
        const bool branch_taken_0x4f3edc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3EDCu;
        // 0x4f3ee0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3edc) {
            ctx->pc = 0x4F3EA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f3ea0;
        }
    }
    ctx->pc = 0x4F3EE4u;
label_4f3ee4:
    // 0x4f3ee4: 0x268317c8  addiu       $v1, $s4, 0x17C8
    ctx->pc = 0x4f3ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 6088));
    // 0x4f3ee8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4f3ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4f3eec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f3eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f3ef0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f3ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f3ef4: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4f3ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f3ef8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4f3ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f3efc: 0xc18ca74  jal         func_6329D0
    ctx->pc = 0x4F3EFCu;
    SET_GPR_U32(ctx, 31, 0x4F3F04u);
    ctx->pc = 0x4F3F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3EFCu;
    // 0x4f3f00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6329D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6329D0u, 0x4F3EFCu, 0x4F3F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3F04u;
label_4f3f04:
    // 0x4f3f04: 0x1020c2  srl         $a0, $s0, 3
    ctx->pc = 0x4f3f04u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x4f3f08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3f0c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x4f3f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x4f3f10: 0x32100007  andi        $s0, $s0, 0x7
    ctx->pc = 0x4f3f10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x4f3f14: 0x90820058  lbu         $v0, 0x58($a0)
    ctx->pc = 0x4f3f14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x4f3f18: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x4f3f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x4f3f1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3f20: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4F3F20u;
    {
        const bool branch_taken_0x4f3f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3F20u;
        // 0x4f3f24: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3f20) {
            ctx->pc = 0x4F3F54u;
            goto label_4f3f54;
        }
    }
    ctx->pc = 0x4F3F28u;
    // 0x4f3f28: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x4f3f28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4f3f2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4f3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4f3f30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F3F30u;
    {
        const bool branch_taken_0x4f3f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3F30u;
        // 0x4f3f34: 0xa6420010  sh          $v0, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3f30) {
            ctx->pc = 0x4F3F54u;
            goto label_4f3f54;
        }
    }
    ctx->pc = 0x4F3F38u;
label_4f3f38:
    // 0x4f3f38: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x4f3f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x4f3f3c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f3f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f3f40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F3F40u;
    {
        const bool branch_taken_0x4f3f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3F40u;
        // 0x4f3f44: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3f40) {
            ctx->pc = 0x4F3F54u;
            goto label_4f3f54;
        }
    }
    ctx->pc = 0x4F3F48u;
    // 0x4f3f48: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4F3F48u;
    SET_GPR_U32(ctx, 31, 0x4F3F50u);
    ctx->pc = 0x4F3F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3F48u;
    // 0x4f3f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4F3F48u, 0x4F3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3F50u;
label_4f3f50:
    // 0x4f3f50: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4f3f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4f3f54:
    // 0x4f3f54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f3f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3f58: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4f3f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f3f5c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4f3f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f3f60: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4f3f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f3f64: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4f3f64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f3f68: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4f3f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f3f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3F6Cu;
        // 0x4f3f70: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3F74u;
    // 0x4f3f74: 0x0  nop
    ctx->pc = 0x4f3f74u;
    // NOP
}
