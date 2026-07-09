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

// Function: sub_004B3D48
// Address: 0x4b3d48 - 0x4b4610
void sub_004B3D48_0x4b3d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B3D48_0x4b3d48");
#endif

    switch (ctx->pc) {
        case 0x4b3d78u: goto label_4b3d78;
        case 0x4b3d80u: goto label_4b3d80;
        case 0x4b3d9cu: goto label_4b3d9c;
        case 0x4b3dacu: goto label_4b3dac;
        case 0x4b3dd0u: goto label_4b3dd0;
        case 0x4b3de0u: goto label_4b3de0;
        case 0x4b3e54u: goto label_4b3e54;
        case 0x4b3e84u: goto label_4b3e84;
        case 0x4b3e8cu: goto label_4b3e8c;
        case 0x4b3e98u: goto label_4b3e98;
        case 0x4b3ec8u: goto label_4b3ec8;
        case 0x4b3f38u: goto label_4b3f38;
        case 0x4b3f64u: goto label_4b3f64;
        case 0x4b3fa0u: goto label_4b3fa0;
        case 0x4b3facu: goto label_4b3fac;
        case 0x4b3fc0u: goto label_4b3fc0;
        case 0x4b4008u: goto label_4b4008;
        case 0x4b4030u: goto label_4b4030;
        case 0x4b4058u: goto label_4b4058;
        case 0x4b408cu: goto label_4b408c;
        case 0x4b40b4u: goto label_4b40b4;
        case 0x4b40d8u: goto label_4b40d8;
        case 0x4b40fcu: goto label_4b40fc;
        case 0x4b41d8u: goto label_4b41d8;
        case 0x4b4200u: goto label_4b4200;
        case 0x4b4228u: goto label_4b4228;
        case 0x4b4254u: goto label_4b4254;
        case 0x4b427cu: goto label_4b427c;
        case 0x4b42a0u: goto label_4b42a0;
        case 0x4b42c4u: goto label_4b42c4;
        case 0x4b4334u: goto label_4b4334;
        case 0x4b4340u: goto label_4b4340;
        case 0x4b43e4u: goto label_4b43e4;
        case 0x4b441cu: goto label_4b441c;
        case 0x4b442cu: goto label_4b442c;
        case 0x4b4460u: goto label_4b4460;
        case 0x4b44a0u: goto label_4b44a0;
        case 0x4b44bcu: goto label_4b44bc;
        case 0x4b44ccu: goto label_4b44cc;
        case 0x4b44e8u: goto label_4b44e8;
        case 0x4b4504u: goto label_4b4504;
        case 0x4b4564u: goto label_4b4564;
        case 0x4b45a0u: goto label_4b45a0;
        case 0x4b45b0u: goto label_4b45b0;
        case 0x4b45e0u: goto label_4b45e0;
        default: break;
    }

    ctx->pc = 0x4b3d48u;

label_4b3d48:
    // 0x4b3d48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b3d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b3d4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b3d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b3d50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b3d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b3d54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b3d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3d58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b3d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b3d5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b3d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3d60: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4b3d60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3d64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b3d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3d68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b3d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b3d6c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4b3d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b3d70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B3D70u;
    SET_GPR_U32(ctx, 31, 0x4B3D78u);
    ctx->pc = 0x4B3D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3D70u;
    // 0x4b3d74: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B3D70u, 0x4B3D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3D78u;
label_4b3d78:
    // 0x4b3d78: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B3D78u;
    SET_GPR_U32(ctx, 31, 0x4B3D80u);
    ctx->pc = 0x4B3D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3D78u;
    // 0x4b3d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B3D78u, 0x4B3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3D80u;
label_4b3d80:
    // 0x4b3d80: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B3D80u;
    {
        const bool branch_taken_0x4b3d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3D80u;
        // 0x4b3d84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3d80) {
            ctx->pc = 0x4B3D8Cu;
            goto label_4b3d8c;
        }
    }
    ctx->pc = 0x4B3D88u;
    // 0x4b3d88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4b3d8c:
    // 0x4b3d8c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4b3d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3d90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b3d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3d94: 0xc12cf46  jal         func_4B3D18
    ctx->pc = 0x4B3D94u;
    SET_GPR_U32(ctx, 31, 0x4B3D9Cu);
    ctx->pc = 0x4B3D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3D94u;
    // 0x4b3d98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3D18u, 0x4B3D94u, 0x4B3D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3D9Cu;
label_4b3d9c:
    // 0x4b3d9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4b3d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3da0: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4b3da0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3da4: 0xc14e206  jal         func_538818
    ctx->pc = 0x4B3DA4u;
    SET_GPR_U32(ctx, 31, 0x4B3DACu);
    ctx->pc = 0x4B3DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3DA4u;
    // 0x4b3da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4B3DA4u, 0x4B3DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3DACu;
label_4b3dac:
    // 0x4b3dac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b3dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b3db0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4b3db0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3db4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4b3db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4b3db8: 0x8e230328  lw          $v1, 0x328($s1)
    ctx->pc = 0x4b3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4b3dbc: 0x94500006  lhu         $s0, 0x6($v0)
    ctx->pc = 0x4b3dbcu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b3dc0: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4b3dc0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4b3dc4: 0x32107fff  andi        $s0, $s0, 0x7FFF
    ctx->pc = 0x4b3dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32767);
    // 0x4b3dc8: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4B3DC8u;
    SET_GPR_U32(ctx, 31, 0x4B3DD0u);
    ctx->pc = 0x4B3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3DC8u;
    // 0x4b3dcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4B3DC8u, 0x4B3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3DD0u;
label_4b3dd0:
    // 0x4b3dd0: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x4b3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4b3dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b3dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3dd8: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x4B3DD8u;
    SET_GPR_U32(ctx, 31, 0x4B3DE0u);
    ctx->pc = 0x4B3DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3DD8u;
    // 0x4b3ddc: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x4B3DD8u, 0x4B3DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3DE0u;
label_4b3de0:
    // 0x4b3de0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b3de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b3de4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b3de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b3de8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b3de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b3dec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b3decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b3df0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3DF0u;
        // 0x4b3df4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3DF8u;
    // 0x4b3df8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4b3df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4b3dfc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b3dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b3e00: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b3e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b3e04: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b3e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e08: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b3e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b3e0c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4b3e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3e10: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b3e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b3e14: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b3e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b3e18: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x4b3e18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e1c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b3e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b3e20: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4b3e20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e24: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b3e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b3e28: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4b3e28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e2c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4b3e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4b3e30: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x4b3e30u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b3e34: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b3e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b3e38: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4b3e38u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b3e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b3e40: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b3e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e44: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x4b3e44u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4b3e48: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4b3e48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4b3e4c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B3E4Cu;
    SET_GPR_U32(ctx, 31, 0x4B3E54u);
    ctx->pc = 0x4B3E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3E4Cu;
    // 0x4b3e50: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B3E4Cu, 0x4B3E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3E54u;
label_4b3e54:
    // 0x4b3e54: 0x12110141  beq         $s0, $s1, . + 4 + (0x141 << 2)
    ctx->pc = 0x4B3E54u;
    {
        const bool branch_taken_0x4b3e54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x4B3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3E54u;
        // 0x4b3e58: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3e54) {
            ctx->pc = 0x4B435Cu;
            goto label_4b435c;
        }
    }
    ctx->pc = 0x4B3E5Cu;
    // 0x4b3e5c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3E5Cu;
    {
        const bool branch_taken_0x4b3e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3E5Cu;
        // 0x4b3e60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3e5c) {
            ctx->pc = 0x4B3E74u;
            goto label_4b3e74;
        }
    }
    ctx->pc = 0x4B3E64u;
    // 0x4b3e64: 0x12020053  beq         $s0, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4B3E64u;
    {
        const bool branch_taken_0x4b3e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3E64u;
        // 0x4b3e68: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3e64) {
            ctx->pc = 0x4B3FB4u;
            goto label_4b3fb4;
        }
    }
    ctx->pc = 0x4B3E6Cu;
    // 0x4b3e6c: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x4B3E6Cu;
    {
        const bool branch_taken_0x4b3e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3E6Cu;
        // 0x4b3e70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3e6c) {
            ctx->pc = 0x4B4364u;
            goto label_4b4364;
        }
    }
    ctx->pc = 0x4B3E74u;
label_4b3e74:
    // 0x4b3e74: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4b3e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4b3e78: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b3e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e7c: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B3E7Cu;
    SET_GPR_U32(ctx, 31, 0x4B3E84u);
    ctx->pc = 0x4B3E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3E7Cu;
    // 0x4b3e80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B3E7Cu, 0x4B3E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3E84u;
label_4b3e84:
    // 0x4b3e84: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B3E84u;
    SET_GPR_U32(ctx, 31, 0x4B3E8Cu);
    ctx->pc = 0x4B3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3E84u;
    // 0x4b3e88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B3E84u, 0x4B3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3E8Cu;
label_4b3e8c:
    // 0x4b3e8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b3e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3e90: 0xc12cedc  jal         func_4B3B70
    ctx->pc = 0x4B3E90u;
    SET_GPR_U32(ctx, 31, 0x4B3E98u);
    ctx->pc = 0x4B3E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3E90u;
    // 0x4b3e94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3B70u, 0x4B3E90u, 0x4B3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3E98u;
label_4b3e98:
    // 0x4b3e98: 0xa2420008  sb          $v0, 0x8($s2)
    ctx->pc = 0x4b3e98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3e9c: 0x92700000  lbu         $s0, 0x0($s3)
    ctx->pc = 0x4b3e9cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b3ea0: 0x12110004  beq         $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B3EA0u;
    {
        const bool branch_taken_0x4b3ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x4B3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3EA0u;
        // 0x4b3ea4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3ea0) {
            ctx->pc = 0x4B3EB4u;
            goto label_4b3eb4;
        }
    }
    ctx->pc = 0x4B3EA8u;
    // 0x4b3ea8: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x4b3ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3eac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4B3EACu;
    {
        const bool branch_taken_0x4b3eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3EACu;
        // 0x4b3eb0: 0xa242000a  sb          $v0, 0xA($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3eac) {
            ctx->pc = 0x4B3F14u;
            goto label_4b3f14;
        }
    }
    ctx->pc = 0x4B3EB4u;
label_4b3eb4:
    // 0x4b3eb4: 0x8e620414  lw          $v0, 0x414($s3)
    ctx->pc = 0x4b3eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1044)));
    // 0x4b3eb8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B3EB8u;
    {
        const bool branch_taken_0x4b3eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3EB8u;
        // 0x4b3ebc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3eb8) {
            ctx->pc = 0x4B3F08u;
            goto label_4b3f08;
        }
    }
    ctx->pc = 0x4B3EC0u;
    // 0x4b3ec0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B3EC0u;
    SET_GPR_U32(ctx, 31, 0x4B3EC8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B3EC0u, 0x4B3EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3EC8u;
label_4b3ec8:
    // 0x4b3ec8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4b3ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b3ecc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B3ECCu;
    {
        const bool branch_taken_0x4b3ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3ECCu;
        // 0x4b3ed0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3ecc) {
            ctx->pc = 0x4B3EDCu;
            goto label_4b3edc;
        }
    }
    ctx->pc = 0x4B3ED4u;
    // 0x4b3ed4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B3ED4u;
    {
        const bool branch_taken_0x4b3ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3ED4u;
        // 0x4b3ed8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3ed4) {
            ctx->pc = 0x4B3F08u;
            goto label_4b3f08;
        }
    }
    ctx->pc = 0x4B3EDCu;
label_4b3edc:
    // 0x4b3edc: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4b3edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4b3ee0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4b3ee0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4b3ee4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b3ee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b3ee8: 0xa242000a  sb          $v0, 0xA($s2)
    ctx->pc = 0x4b3ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3eec: 0xc6600218  lwc1        $f0, 0x218($s3)
    ctx->pc = 0x4b3eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b3ef0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b3ef0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b3ef4: 0x0  nop
    ctx->pc = 0x4b3ef4u;
    // NOP
    // 0x4b3ef8: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B3EF8u;
    {
        const bool branch_taken_0x4b3ef8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b3ef8) {
            ctx->pc = 0x4B3EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3EF8u;
            // 0x4b3efc: 0xa2500009  sb          $s0, 0x9($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3F14u;
            goto label_4b3f14;
        }
    }
    ctx->pc = 0x4B3F00u;
    // 0x4b3f00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B3F00u;
    {
        const bool branch_taken_0x4b3f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3F00u;
        // 0x4b3f04: 0xa2420009  sb          $v0, 0x9($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3f00) {
            ctx->pc = 0x4B3F14u;
            goto label_4b3f14;
        }
    }
    ctx->pc = 0x4B3F08u;
label_4b3f08:
    // 0x4b3f08: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4b3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b3f0c: 0xa242000a  sb          $v0, 0xA($s2)
    ctx->pc = 0x4b3f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3f10: 0xa2430009  sb          $v1, 0x9($s2)
    ctx->pc = 0x4b3f10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 3));
label_4b3f14:
    // 0x4b3f14: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x4b3f14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4b3f18: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4b3f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3f1c: 0x266503fc  addiu       $a1, $s3, 0x3FC
    ctx->pc = 0x4b3f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1020));
    // 0x4b3f20: 0xa26303fc  sb          $v1, 0x3FC($s3)
    ctx->pc = 0x4b3f20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b3f24: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4b3f24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4b3f28: 0xa26203fd  sb          $v0, 0x3FD($s3)
    ctx->pc = 0x4b3f28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b3f2c: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x4b3f2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4b3f30: 0xc14e206  jal         func_538818
    ctx->pc = 0x4B3F30u;
    SET_GPR_U32(ctx, 31, 0x4B3F38u);
    ctx->pc = 0x4B3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3F30u;
    // 0x4b3f34: 0xa26303fe  sb          $v1, 0x3FE($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 1022), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4B3F30u, 0x4B3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3F38u;
label_4b3f38:
    // 0x4b3f38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b3f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b3f3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b3f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b3f40: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b3f40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b3f44: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4b3f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4b3f48: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b3f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3f4c: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b3f4cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b3f50: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4b3f50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3f54: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b3f54u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b3f58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b3f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3f5c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B3F5Cu;
    SET_GPR_U32(ctx, 31, 0x4B3F64u);
    ctx->pc = 0x4B3F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3F5Cu;
    // 0x4b3f60: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B3F5Cu, 0x4B3F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3F64u;
label_4b3f64:
    // 0x4b3f64: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4b3f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4b3f68: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4b3f68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b3f6c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b3f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b3f70: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x4b3f70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x4b3f74: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x4b3f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x4b3f78: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b3f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b3f7c: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4b3f7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b3f80: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4b3f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4b3f84: 0x3421cccc  ori         $at, $at, 0xCCCC
    ctx->pc = 0x4b3f84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x4b3f88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b3f88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b3f8c: 0xc66c0218  lwc1        $f12, 0x218($s3)
    ctx->pc = 0x4b3f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b3f90: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x4b3f90u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x4b3f94: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x4b3f94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b3f98: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4B3F98u;
    SET_GPR_U32(ctx, 31, 0x4B3FA0u);
    ctx->pc = 0x4B3F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3F98u;
    // 0x4b3f9c: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4B3F98u, 0x4B3FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3FA0u;
label_4b3fa0:
    // 0x4b3fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b3fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3fa4: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4B3FA4u;
    SET_GPR_U32(ctx, 31, 0x4B3FACu);
    ctx->pc = 0x4B3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3FA4u;
    // 0x4b3fa8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4B3FA4u, 0x4B3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3FACu;
label_4b3fac:
    // 0x4b3fac: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x4B3FACu;
    {
        const bool branch_taken_0x4b3fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3FACu;
        // 0x4b3fb0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3fac) {
            ctx->pc = 0x4B4360u;
            goto label_4b4360;
        }
    }
    ctx->pc = 0x4B3FB4u;
label_4b3fb4:
    // 0x4b3fb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b3fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3fb8: 0xc12cedc  jal         func_4B3B70
    ctx->pc = 0x4B3FB8u;
    SET_GPR_U32(ctx, 31, 0x4B3FC0u);
    ctx->pc = 0x4B3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3FB8u;
    // 0x4b3fbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3B70u, 0x4B3FB8u, 0x4B3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3FC0u;
label_4b3fc0:
    // 0x4b3fc0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4b3fc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3fc4: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4b3fc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4b3fc8: 0x52a20062  beql        $s5, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x4B3FC8u;
    {
        const bool branch_taken_0x4b3fc8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b3fc8) {
            ctx->pc = 0x4B3FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3FC8u;
            // 0x4b3fcc: 0x9243000a  lbu         $v1, 0xA($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4154u;
            goto label_4b4154;
        }
    }
    ctx->pc = 0x4B3FD0u;
    // 0x4b3fd0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4b3fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4b3fd4: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x4b3fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b3fd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b3fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b3fdc: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B3FDCu;
    {
        const bool branch_taken_0x4b3fdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3FDCu;
        // 0x4b3fe0: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3fdc) {
            ctx->pc = 0x4B4008u;
            goto label_4b4008;
        }
    }
    ctx->pc = 0x4B3FE4u;
    // 0x4b3fe4: 0x8e64032c  lw          $a0, 0x32C($s3)
    ctx->pc = 0x4b3fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    // 0x4b3fe8: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x4b3fe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b3fec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b3fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4b3ff0: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x4b3ff0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4b3ff4: 0x54770005  bnel        $v1, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3FF4u;
    {
        const bool branch_taken_0x4b3ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x4b3ff4) {
            ctx->pc = 0x4B3FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3FF4u;
            // 0x4b3ff8: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B400Cu;
            goto label_4b400c;
        }
    }
    ctx->pc = 0x4B3FFCu;
    // 0x4b3ffc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b3ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4000: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4B4000u;
    SET_GPR_U32(ctx, 31, 0x4B4008u);
    ctx->pc = 0x4B4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4000u;
    // 0x4b4004: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4B4000u, 0x4B4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4008u;
label_4b4008:
    // 0x4b4008: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4b4008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4b400c:
    // 0x4b400c: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x4b400cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b4010: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b4010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4014: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b4014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4018: 0xd01018  mult        $v0, $a2, $s0
    ctx->pc = 0x4b4018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b401c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4b401cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4b4020: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4b4020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b4024: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4b4024u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b4028: 0xc1e968e  jal         func_7A5A38
    ctx->pc = 0x4B4028u;
    SET_GPR_U32(ctx, 31, 0x4B4030u);
    ctx->pc = 0x4B402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4028u;
    // 0x4b402c: 0x543021  addu        $a2, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A38u, 0x4B4028u, 0x4B4030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4030u;
label_4b4030:
    // 0x4b4030: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4b4030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4034: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b4034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4038: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b4038u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b403c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x4b403cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x4b4040: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x4b4040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b4044: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x4b4044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4b4048: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x4b4048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x4b404c: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b404cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b4050: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B4050u;
    SET_GPR_U32(ctx, 31, 0x4B4058u);
    ctx->pc = 0x4B4054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4050u;
    // 0x4b4054: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B4050u, 0x4B4058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4058u;
label_4b4058:
    // 0x4b4058: 0x2301818  mult        $v1, $s1, $s0
    ctx->pc = 0x4b4058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b405c: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x4b405cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x4b4060: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4b4060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4064: 0x266503fc  addiu       $a1, $s3, 0x3FC
    ctx->pc = 0x4b4064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1020));
    // 0x4b4068: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b4068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b406c: 0x9051006a  lbu         $s1, 0x6A($v0)
    ctx->pc = 0x4b406cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 106)));
    // 0x4b4070: 0xa2550008  sb          $s5, 0x8($s2)
    ctx->pc = 0x4b4070u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 21));
    // 0x4b4074: 0xa27503fc  sb          $s5, 0x3FC($s3)
    ctx->pc = 0x4b4074u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 21));
    // 0x4b4078: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4b4078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4b407c: 0xa26203fd  sb          $v0, 0x3FD($s3)
    ctx->pc = 0x4b407cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b4080: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x4b4080u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4b4084: 0xc14e206  jal         func_538818
    ctx->pc = 0x4B4084u;
    SET_GPR_U32(ctx, 31, 0x4B408Cu);
    ctx->pc = 0x4B4088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4084u;
    // 0x4b4088: 0xa26303fe  sb          $v1, 0x3FE($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 1022), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4B4084u, 0x4B408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B408Cu;
label_4b408c:
    // 0x4b408c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b408cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b4090: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4b4090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4094: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4b4094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4b4098: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4b4098u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b409c: 0x94480006  lhu         $t0, 0x6($v0)
    ctx->pc = 0x4b409cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b40a0: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x4b40a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b40a4: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x4b40a4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b40a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b40a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b40ac: 0xc1e970a  jal         func_7A5C28
    ctx->pc = 0x4B40ACu;
    SET_GPR_U32(ctx, 31, 0x4B40B4u);
    ctx->pc = 0x4B40B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B40ACu;
    // 0x4b40b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5C28u, 0x4B40ACu, 0x4B40B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B40B4u;
label_4b40b4:
    // 0x4b40b4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4b40b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b40b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b40b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b40bc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4b40bcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4b40c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b40c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b40c4: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b40c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b40c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b40c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b40cc: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b40ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b40d0: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B40D0u;
    SET_GPR_U32(ctx, 31, 0x4B40D8u);
    ctx->pc = 0x4B40D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B40D0u;
    // 0x4b40d4: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B40D0u, 0x4B40D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B40D8u;
label_4b40d8:
    // 0x4b40d8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4b40d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b40dc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b40dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b40e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b40e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b40e4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4b40e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b40e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x4b40e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4b40ec: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b40ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b40f0: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b40f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b40f4: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B40F4u;
    SET_GPR_U32(ctx, 31, 0x4B40FCu);
    ctx->pc = 0x4B40F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B40F4u;
    // 0x4b40f8: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B40F4u, 0x4B40FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B40FCu;
label_4b40fc:
    // 0x4b40fc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4b40fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4100: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4b4100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4b4104: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4b4104u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4b4108: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b4108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b410c: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x4b410cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b4110: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4b4110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4b4114: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4b4114u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4b4118: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b4118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b411c: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x4b411cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b4120: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x4b4120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b4124: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4b4124u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4b4128: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x4b4128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x4b412c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4b412cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4130: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x4b4130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b4134: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b4134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b4138: 0xa051006a  sb          $s1, 0x6A($v0)
    ctx->pc = 0x4b4138u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 106), (uint8_t)GPR_U32(ctx, 17));
    // 0x4b413c: 0xc6600218  lwc1        $f0, 0x218($s3)
    ctx->pc = 0x4b413cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b4140: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x4b4140u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b4144: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b4144u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b4148: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x4b4148u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x4b414c: 0xe6600218  swc1        $f0, 0x218($s3)
    ctx->pc = 0x4b414cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 536), bits); }
    // 0x4b4150: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x4b4150u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
label_4b4154:
    // 0x4b4154: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4b4154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b4158: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B4158u;
    {
        const bool branch_taken_0x4b4158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4158u;
        // 0x4b415c: 0x92550009  lbu         $s5, 0x9($s2) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4158) {
            ctx->pc = 0x4B4188u;
            goto label_4b4188;
        }
    }
    ctx->pc = 0x4B4160u;
    // 0x4b4160: 0xc6610218  lwc1        $f1, 0x218($s3)
    ctx->pc = 0x4b4160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b4164: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4b4164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4b4168: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4b4168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4b416c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b416cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b4170: 0x0  nop
    ctx->pc = 0x4b4170u;
    // NOP
    // 0x4b4174: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4b4174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4178: 0x0  nop
    ctx->pc = 0x4b4178u;
    // NOP
    // 0x4b417c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4B417Cu;
    {
        const bool branch_taken_0x4b417c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B417Cu;
        // 0x4b4180: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b417c) {
            ctx->pc = 0x4B4188u;
            goto label_4b4188;
        }
    }
    ctx->pc = 0x4B4184u;
    // 0x4b4184: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x4b4184u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4b4188:
    // 0x4b4188: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4b4188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4b418c: 0x52a2004e  beql        $s5, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x4B418Cu;
    {
        const bool branch_taken_0x4b418c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b418c) {
            ctx->pc = 0x4B4190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B418Cu;
            // 0x4b4190: 0xc6610218  lwc1        $f1, 0x218($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B42C8u;
            goto label_4b42c8;
        }
    }
    ctx->pc = 0x4B4194u;
    // 0x4b4194: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4b4194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4b4198: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x4b4198u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b419c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b419cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b41a0: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4B41A0u;
    {
        const bool branch_taken_0x4b41a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B41A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B41A0u;
        // 0x4b41a4: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b41a0) {
            ctx->pc = 0x4B41D8u;
            goto label_4b41d8;
        }
    }
    ctx->pc = 0x4B41A8u;
    // 0x4b41a8: 0x8e64032c  lw          $a0, 0x32C($s3)
    ctx->pc = 0x4b41a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    // 0x4b41ac: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x4b41acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b41b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b41b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4b41b4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4b41b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4b41b8: 0x54600043  bnel        $v1, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x4B41B8u;
    {
        const bool branch_taken_0x4b41b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b41b8) {
            ctx->pc = 0x4B41BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B41B8u;
            // 0x4b41bc: 0xc6610218  lwc1        $f1, 0x218($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B42C8u;
            goto label_4b42c8;
        }
    }
    ctx->pc = 0x4B41C0u;
    // 0x4b41c0: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x4b41c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4b41c4: 0x54570005  bnel        $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B41C4u;
    {
        const bool branch_taken_0x4b41c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4b41c4) {
            ctx->pc = 0x4B41C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B41C4u;
            // 0x4b41c8: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B41DCu;
            goto label_4b41dc;
        }
    }
    ctx->pc = 0x4B41CCu;
    // 0x4b41cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b41ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b41d0: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4B41D0u;
    SET_GPR_U32(ctx, 31, 0x4B41D8u);
    ctx->pc = 0x4B41D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B41D0u;
    // 0x4b41d4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4B41D0u, 0x4B41D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B41D8u;
label_4b41d8:
    // 0x4b41d8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4b41d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4b41dc:
    // 0x4b41dc: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x4b41dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b41e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b41e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b41e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b41e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b41e8: 0xd01018  mult        $v0, $a2, $s0
    ctx->pc = 0x4b41e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b41ec: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4b41ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4b41f0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4b41f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b41f4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4b41f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b41f8: 0xc1e968e  jal         func_7A5A38
    ctx->pc = 0x4B41F8u;
    SET_GPR_U32(ctx, 31, 0x4B4200u);
    ctx->pc = 0x4B41FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B41F8u;
    // 0x4b41fc: 0x543021  addu        $a2, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A38u, 0x4B41F8u, 0x4B4200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4200u;
label_4b4200:
    // 0x4b4200: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4b4200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4204: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b4204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4208: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b4208u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b420c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x4b420cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x4b4210: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x4b4210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b4214: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x4b4214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4b4218: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x4b4218u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x4b421c: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b421cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b4220: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B4220u;
    SET_GPR_U32(ctx, 31, 0x4B4228u);
    ctx->pc = 0x4B4224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4220u;
    // 0x4b4224: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B4220u, 0x4B4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4228u;
label_4b4228:
    // 0x4b4228: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x4b4228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4b422c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4b422cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4230: 0xa2550009  sb          $s5, 0x9($s2)
    ctx->pc = 0x4b4230u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 21));
    // 0x4b4234: 0x266503fc  addiu       $a1, $s3, 0x3FC
    ctx->pc = 0x4b4234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1020));
    // 0x4b4238: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x4b4238u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x4b423c: 0xa26303fc  sb          $v1, 0x3FC($s3)
    ctx->pc = 0x4b423cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1020), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b4240: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4b4240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4b4244: 0xa26203fd  sb          $v0, 0x3FD($s3)
    ctx->pc = 0x4b4244u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b4248: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x4b4248u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4b424c: 0xc14e206  jal         func_538818
    ctx->pc = 0x4B424Cu;
    SET_GPR_U32(ctx, 31, 0x4B4254u);
    ctx->pc = 0x4B4250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B424Cu;
    // 0x4b4250: 0xa26303fe  sb          $v1, 0x3FE($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 1022), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4B424Cu, 0x4B4254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4254u;
label_4b4254:
    // 0x4b4254: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b4254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b4258: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4b4258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b425c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4b425cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4b4260: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b4260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4264: 0x94480006  lhu         $t0, 0x6($v0)
    ctx->pc = 0x4b4264u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b4268: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4b4268u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b426c: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x4b426cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b4270: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b4270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4274: 0xc1e970a  jal         func_7A5C28
    ctx->pc = 0x4B4274u;
    SET_GPR_U32(ctx, 31, 0x4B427Cu);
    ctx->pc = 0x4B4278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4274u;
    // 0x4b4278: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5C28u, 0x4B4274u, 0x4B427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B427Cu;
label_4b427c:
    // 0x4b427c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4b427cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4280: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b4280u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b4284: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4b4284u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4b4288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b4288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b428c: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b428cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b4290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b4290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4294: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b4294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b4298: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B4298u;
    SET_GPR_U32(ctx, 31, 0x4B42A0u);
    ctx->pc = 0x4B429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4298u;
    // 0x4b429c: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B4298u, 0x4B42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B42A0u;
label_4b42a0:
    // 0x4b42a0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4b42a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b42a4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b42a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b42a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b42a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b42ac: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4b42acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b42b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x4b42b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4b42b4: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b42b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b42b8: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b42b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b42bc: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B42BCu;
    SET_GPR_U32(ctx, 31, 0x4B42C4u);
    ctx->pc = 0x4B42C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B42BCu;
    // 0x4b42c0: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B42BCu, 0x4B42C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B42C4u;
label_4b42c4:
    // 0x4b42c4: 0xc6610218  lwc1        $f1, 0x218($s3)
    ctx->pc = 0x4b42c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4b42c8:
    // 0x4b42c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4b42c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b42cc: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4b42ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4b42d0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4b42d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4b42d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b42d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b42d8: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x4b42d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4b42dc: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4B42DCu;
    {
        const bool branch_taken_0x4b42dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B42DCu;
        // 0x4b42e0: 0x46000b28  max.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b42dc) {
            ctx->pc = 0x4B431Cu;
            goto label_4b431c;
        }
    }
    ctx->pc = 0x4B42E4u;
    // 0x4b42e4: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x4b42e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4b42e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b42e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b42ec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B42ECu;
    {
        const bool branch_taken_0x4b42ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b42ec) {
            ctx->pc = 0x4B4308u;
            goto label_4b4308;
        }
    }
    ctx->pc = 0x4B42F4u;
    // 0x4b42f4: 0x3c013fc4  lui         $at, 0x3FC4
    ctx->pc = 0x4b42f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16324 << 16));
    // 0x4b42f8: 0x3421ec4f  ori         $at, $at, 0xEC4F
    ctx->pc = 0x4b42f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60495);
    // 0x4b42fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b42fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b4300: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B4300u;
    {
        const bool branch_taken_0x4b4300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4300u;
        // 0x4b4304: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4300) {
            ctx->pc = 0x4B431Cu;
            goto label_4b431c;
        }
    }
    ctx->pc = 0x4B4308u;
label_4b4308:
    // 0x4b4308: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4b4308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4b430c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4b430cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4b4310: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b4314: 0x0  nop
    ctx->pc = 0x4b4314u;
    // NOP
    // 0x4b4318: 0x46006328  max.s       $f12, $f12, $f0
    ctx->pc = 0x4b4318u;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
label_4b431c:
    // 0x4b431c: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x4b431cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4320: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x4b4320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b4324: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b4324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b4328: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b4328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b432c: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4B432Cu;
    SET_GPR_U32(ctx, 31, 0x4B4334u);
    ctx->pc = 0x4B4330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B432Cu;
    // 0x4b4330: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4B432Cu, 0x4B4334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4334u;
label_4b4334:
    // 0x4b4334: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4b4334u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4b4338: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4B4338u;
    SET_GPR_U32(ctx, 31, 0x4B4340u);
    ctx->pc = 0x4B433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4338u;
    // 0x4b433c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4B4338u, 0x4B4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4340u;
label_4b4340:
    // 0x4b4340: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4b4340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b4344: 0x8e63032c  lw          $v1, 0x32C($s3)
    ctx->pc = 0x4b4344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    // 0x4b4348: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x4b4348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b434c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4b434cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4b4350: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b4354: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b4354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b4358: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x4b4358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
label_4b435c:
    // 0x4b435c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b435cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4b4360:
    // 0x4b4360: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b4360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b4364:
    // 0x4b4364: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b4364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b4368: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b4368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b436c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b436cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b4370: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b4370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b4374: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b4374u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b4378: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b4378u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b437c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b437cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b4380: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4b4380u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b4384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b4384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b4388: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4b4388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4b438c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4b438cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b4390: 0x3e00008  jr          $ra
    ctx->pc = 0x4B4390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4390u;
        // 0x4b4394: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B4390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B4398u;
    // 0x4b4398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b4398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b439c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b43a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b43a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b43a4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b43a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b43a8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4b43a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b43b0: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4b43b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b43b4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b43b8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4b43b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43bc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b43bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b43c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4b43c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43c4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b43c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b43c8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4b43c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b43ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b43d0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b43d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b43d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b43d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b43d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43dc: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B43DCu;
    SET_GPR_U32(ctx, 31, 0x4B43E4u);
    ctx->pc = 0x4B43E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B43DCu;
    // 0x4b43e0: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B43DCu, 0x4B43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B43E4u;
label_4b43e4:
    // 0x4b43e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b43e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b43e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b43ec: 0x5222007d  beql        $s1, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x4B43ECu;
    {
        const bool branch_taken_0x4b43ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b43ec) {
            ctx->pc = 0x4B43F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B43ECu;
            // 0x4b43f0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B45E4u;
            goto label_4b45e4;
        }
    }
    ctx->pc = 0x4B43F4u;
    // 0x4b43f4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B43F4u;
    {
        const bool branch_taken_0x4b43f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B43F4u;
        // 0x4b43f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b43f4) {
            ctx->pc = 0x4B440Cu;
            goto label_4b440c;
        }
    }
    ctx->pc = 0x4B43FCu;
    // 0x4b43fc: 0x12220031  beq         $s1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4B43FCu;
    {
        const bool branch_taken_0x4b43fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b43fc) {
            ctx->pc = 0x4B44C4u;
            goto label_4b44c4;
        }
    }
    ctx->pc = 0x4B4404u;
    // 0x4b4404: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4B4404u;
    {
        const bool branch_taken_0x4b4404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4404u;
        // 0x4b4408: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4404) {
            ctx->pc = 0x4B45E4u;
            goto label_4b45e4;
        }
    }
    ctx->pc = 0x4B440Cu;
label_4b440c:
    // 0x4b440c: 0x8e840324  lw          $a0, 0x324($s4)
    ctx->pc = 0x4b440cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    // 0x4b4410: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b4410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4414: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B4414u;
    SET_GPR_U32(ctx, 31, 0x4B441Cu);
    ctx->pc = 0x4B4418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4414u;
    // 0x4b4418: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B4414u, 0x4B441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B441Cu;
label_4b441c:
    // 0x4b441c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b441cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4420: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4b4420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4424: 0xc12cf52  jal         func_4B3D48
    ctx->pc = 0x4B4424u;
    SET_GPR_U32(ctx, 31, 0x4B442Cu);
    ctx->pc = 0x4B4428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4424u;
    // 0x4b4428: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3D48u;
    goto label_4b3d48;
    ctx->pc = 0x4B442Cu;
label_4b442c:
    // 0x4b442c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4b442cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4b4430: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x4b4430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x4b4434: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4b4434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4b4438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b443c: 0x56620005  bnel        $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B443Cu;
    {
        const bool branch_taken_0x4b443c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b443c) {
            ctx->pc = 0x4B4440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B443Cu;
            // 0x4b4440: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4454u;
            goto label_4b4454;
        }
    }
    ctx->pc = 0x4B4444u;
    // 0x4b4444: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b4444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b4448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b444c: 0x0  nop
    ctx->pc = 0x4b444cu;
    // NOP
    // 0x4b4450: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4b4450u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_4b4454:
    // 0x4b4454: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b4454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b4458: 0xc12cf22  jal         func_4B3C88
    ctx->pc = 0x4B4458u;
    SET_GPR_U32(ctx, 31, 0x4B4460u);
    ctx->pc = 0x4B445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4458u;
    // 0x4b445c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3C88u, 0x4B4458u, 0x4B4460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4460u;
label_4b4460:
    // 0x4b4460: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b4460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b4464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b4468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b446c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x4b446cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x4b4470: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b4470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b4474: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4b4474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4b4478: 0x114600  sll         $t0, $s1, 24
    ctx->pc = 0x4b4478u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x4b447c: 0x90470004  lbu         $a3, 0x4($v0)
    ctx->pc = 0x4b447cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b4480: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4b4480u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4b4484: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4b4484u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4488: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x4b4488u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b448c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4b448cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4b4490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b4490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4494: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b4494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4498: 0xc12ca3e  jal         func_4B28F8
    ctx->pc = 0x4B4498u;
    SET_GPR_U32(ctx, 31, 0x4B44A0u);
    ctx->pc = 0x4B449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4498u;
    // 0x4b449c: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B28F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B28F8u, 0x4B4498u, 0x4B44A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B44A0u;
label_4b44a0:
    // 0x4b44a0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x4b44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x4b44a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b44a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44a8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b44a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b44ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b44acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44b0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4b44b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44b4: 0xc12cf2e  jal         func_4B3CB8
    ctx->pc = 0x4B44B4u;
    SET_GPR_U32(ctx, 31, 0x4B44BCu);
    ctx->pc = 0x4B44B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44B4u;
    // 0x4b44b8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3CB8u, 0x4B44B4u, 0x4B44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B44BCu;
label_4b44bc:
    // 0x4b44bc: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4B44BCu;
    {
        const bool branch_taken_0x4b44bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B44BCu;
        // 0x4b44c0: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b44bc) {
            ctx->pc = 0x4B45E0u;
            goto label_4b45e0;
        }
    }
    ctx->pc = 0x4B44C4u;
label_4b44c4:
    // 0x4b44c4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B44C4u;
    SET_GPR_U32(ctx, 31, 0x4B44CCu);
    ctx->pc = 0x4B44C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44C4u;
    // 0x4b44c8: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B44C4u, 0x4B44CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B44CCu;
label_4b44cc:
    // 0x4b44cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b44ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b44d0: 0x54530044  bnel        $v0, $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x4B44D0u;
    {
        const bool branch_taken_0x4b44d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4b44d0) {
            ctx->pc = 0x4B44D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B44D0u;
            // 0x4b44d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B45E4u;
            goto label_4b45e4;
        }
    }
    ctx->pc = 0x4B44D8u;
    // 0x4b44d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b44d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4b44dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44e0: 0xc12cf52  jal         func_4B3D48
    ctx->pc = 0x4B44E0u;
    SET_GPR_U32(ctx, 31, 0x4B44E8u);
    ctx->pc = 0x4B44E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44E0u;
    // 0x4b44e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3D48u;
    goto label_4b3d48;
    ctx->pc = 0x4B44E8u;
label_4b44e8:
    // 0x4b44e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b44e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44ec: 0x82020018  lb          $v0, 0x18($s0)
    ctx->pc = 0x4b44ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4b44f0: 0x5c400020  bgtzl       $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B44F0u;
    {
        const bool branch_taken_0x4b44f0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x4b44f0) {
            ctx->pc = 0x4B44F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B44F0u;
            // 0x4b44f4: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4574u;
            goto label_4b4574;
        }
    }
    ctx->pc = 0x4B44F8u;
    // 0x4b44f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b44f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44fc: 0xc12cf22  jal         func_4B3C88
    ctx->pc = 0x4B44FCu;
    SET_GPR_U32(ctx, 31, 0x4B4504u);
    ctx->pc = 0x4B4500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44FCu;
    // 0x4b4500: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3C88u, 0x4B44FCu, 0x4B4504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4504u;
label_4b4504:
    // 0x4b4504: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b4504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4508: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4b4508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b450c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x4b450cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x4b4510: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4b4510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4b4514: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B4514u;
    {
        const bool branch_taken_0x4b4514 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4514u;
        // 0x4b4518: 0x90470004  lbu         $a3, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4514) {
            ctx->pc = 0x4B4528u;
            goto label_4b4528;
        }
    }
    ctx->pc = 0x4B451Cu;
    // 0x4b451c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4b451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4b4520: 0x52220011  beql        $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4B4520u;
    {
        const bool branch_taken_0x4b4520 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b4520) {
            ctx->pc = 0x4B4524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4520u;
            // 0x4b4524: 0x82020018  lb          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4568u;
            goto label_4b4568;
        }
    }
    ctx->pc = 0x4B4528u;
label_4b4528:
    // 0x4b4528: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4b4528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b452c: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x4b452cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x4b4530: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x4b4530u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b4534: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4b4534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b4538: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x4b4538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x4b453c: 0x114600  sll         $t0, $s1, 24
    ctx->pc = 0x4b453cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x4b4540: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4b4540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4b4544: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4b4544u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4b4548: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4b4548u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b454c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b454cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4550: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b4550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b4554: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b4554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4558: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x4b4558u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b455c: 0xc12ca82  jal         func_4B2A08
    ctx->pc = 0x4B455Cu;
    SET_GPR_U32(ctx, 31, 0x4B4564u);
    ctx->pc = 0x4B4560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B455Cu;
    // 0x4b4560: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2A08u, 0x4B455Cu, 0x4B4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4564u;
label_4b4564:
    // 0x4b4564: 0x82020018  lb          $v0, 0x18($s0)
    ctx->pc = 0x4b4564u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_4b4568:
    // 0x4b4568: 0x58400013  blezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B4568u;
    {
        const bool branch_taken_0x4b4568 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x4b4568) {
            ctx->pc = 0x4B456Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4568u;
            // 0x4b456c: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B45B8u;
            goto label_4b45b8;
        }
    }
    ctx->pc = 0x4B4570u;
    // 0x4b4570: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x4b4570u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_4b4574:
    // 0x4b4574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b4574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4578: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b4578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b457c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b457cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b4580: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b4580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b4584: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x4b4584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4b4588: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4b4588u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4b458c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x4b458cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b4590: 0x0  nop
    ctx->pc = 0x4b4590u;
    // NOP
    // 0x4b4594: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x4b4594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x4b4598: 0xc12cbc8  jal         func_4B2F20
    ctx->pc = 0x4B4598u;
    SET_GPR_U32(ctx, 31, 0x4B45A0u);
    ctx->pc = 0x4B459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4598u;
    // 0x4b459c: 0xa2030018  sb          $v1, 0x18($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F20u, 0x4B4598u, 0x4B45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B45A0u;
label_4b45a0:
    // 0x4b45a0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b45a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b45a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45a8: 0xc12cbce  jal         func_4B2F38
    ctx->pc = 0x4B45A8u;
    SET_GPR_U32(ctx, 31, 0x4B45B0u);
    ctx->pc = 0x4B45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B45A8u;
    // 0x4b45ac: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F38u, 0x4B45A8u, 0x4B45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B45B0u;
label_4b45b0:
    // 0x4b45b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B45B0u;
    {
        const bool branch_taken_0x4b45b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B45B0u;
        // 0x4b45b4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b45b0) {
            ctx->pc = 0x4B45CCu;
            goto label_4b45cc;
        }
    }
    ctx->pc = 0x4B45B8u;
label_4b45b8:
    // 0x4b45b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b45b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b45bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b45bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b45c0: 0x0  nop
    ctx->pc = 0x4b45c0u;
    // NOP
    // 0x4b45c4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4b45c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4b45c8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b45c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4b45cc:
    // 0x4b45cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b45ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45d0: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x4b45d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4b45d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b45d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45d8: 0xc12cf2e  jal         func_4B3CB8
    ctx->pc = 0x4B45D8u;
    SET_GPR_U32(ctx, 31, 0x4B45E0u);
    ctx->pc = 0x4B45DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B45D8u;
    // 0x4b45dc: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3CB8u, 0x4B45D8u, 0x4B45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B45E0u;
label_4b45e0:
    // 0x4b45e0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b45e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4b45e4:
    // 0x4b45e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b45e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b45e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b45ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b45ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b45f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b45f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b45f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b45f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b45f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b45f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b45fc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b45fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b4600: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b4600u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b4604: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b4604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b4608: 0x3e00008  jr          $ra
    ctx->pc = 0x4B4608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4608u;
        // 0x4b460c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B4608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B4610u;
}
