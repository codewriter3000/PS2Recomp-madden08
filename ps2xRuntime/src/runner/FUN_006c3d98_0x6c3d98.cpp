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

// Function: FUN_006c3d98
// Address: 0x6c3d98 - 0x6c3f80
void FUN_006c3d98_0x6c3d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c3d98_0x6c3d98");
#endif

    switch (ctx->pc) {
        case 0x6c3df4u: goto label_6c3df4;
        case 0x6c3e0cu: goto label_6c3e0c;
        case 0x6c3e28u: goto label_6c3e28;
        case 0x6c3e44u: goto label_6c3e44;
        case 0x6c3e60u: goto label_6c3e60;
        case 0x6c3e70u: goto label_6c3e70;
        case 0x6c3e8cu: goto label_6c3e8c;
        case 0x6c3ea8u: goto label_6c3ea8;
        case 0x6c3ec4u: goto label_6c3ec4;
        case 0x6c3f00u: goto label_6c3f00;
        case 0x6c3f1cu: goto label_6c3f1c;
        case 0x6c3f38u: goto label_6c3f38;
        case 0x6c3f54u: goto label_6c3f54;
        default: break;
    }

    ctx->pc = 0x6c3d98u;

    // 0x6c3d98: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6c3d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6c3d9c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6c3d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6c3da0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6c3da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6c3da4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c3da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3da8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6c3da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6c3dac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6c3dacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3db0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6c3db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6c3db4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6c3db4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3db8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6c3db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6c3dbc: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x6c3dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3dc0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6c3dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6c3dc4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x6c3dc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3dc8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6c3dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6c3dcc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x6c3dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6c3dd0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c3dd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6c3dd4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x6c3dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6c3dd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6c3dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6c3ddc: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x6c3ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3de0: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3de4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3de4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3de8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c3de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3dec: 0xc1b0b4c  jal         func_6C2D30
    ctx->pc = 0x6C3DECu;
    SET_GPR_U32(ctx, 31, 0x6C3DF4u);
    ctx->pc = 0x6C3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3DECu;
    // 0x6c3df0: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D30u, 0x6C3DECu, 0x6C3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3DF4u;
label_6c3df4:
    // 0x6c3df4: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x6c3df4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6c3df8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c3df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3dfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6c3e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e04: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x6C3E04u;
    SET_GPR_U32(ctx, 31, 0x6C3E0Cu);
    ctx->pc = 0x6C3E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3E04u;
    // 0x6c3e08: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x6C3E04u, 0x6C3E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3E0Cu;
label_6c3e0c:
    // 0x6c3e0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c3e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c3e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e18: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6c3e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c3e1c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x6c3e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c3e20: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3E20u;
    SET_GPR_U32(ctx, 31, 0x6C3E28u);
    ctx->pc = 0x6C3E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3E20u;
    // 0x6c3e24: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3E20u, 0x6C3E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3E28u;
label_6c3e28:
    // 0x6c3e28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c3e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c3e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c3e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e34: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6c3e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c3e38: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x6c3e38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c3e3c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3E3Cu;
    SET_GPR_U32(ctx, 31, 0x6C3E44u);
    ctx->pc = 0x6C3E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3E3Cu;
    // 0x6c3e40: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3E3Cu, 0x6C3E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3E44u;
label_6c3e44:
    // 0x6c3e44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c3e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c3e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e4c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c3e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6c3e50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c3e54: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x6c3e54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c3e58: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3E58u;
    SET_GPR_U32(ctx, 31, 0x6C3E60u);
    ctx->pc = 0x6C3E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3E58u;
    // 0x6c3e5c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3E58u, 0x6C3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3E60u;
label_6c3e60:
    // 0x6c3e60: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x6c3e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6c3e64: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x6c3e64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c3e68: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C3E68u;
    {
        const bool branch_taken_0x6c3e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3E68u;
        // 0x6c3e6c: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3e68) {
            ctx->pc = 0x6C3ED8u;
            goto label_6c3ed8;
        }
    }
    ctx->pc = 0x6C3E70u;
label_6c3e70:
    // 0x6c3e70: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6c3e70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c3e74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c3e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e78: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6c3e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c3e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e84: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3E84u;
    SET_GPR_U32(ctx, 31, 0x6C3E8Cu);
    ctx->pc = 0x6C3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3E84u;
    // 0x6c3e88: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3E84u, 0x6C3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3E8Cu;
label_6c3e8c:
    // 0x6c3e8c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6c3e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c3e90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c3e90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e94: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6c3e94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c3e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3e9c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c3e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ea0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3EA0u;
    SET_GPR_U32(ctx, 31, 0x6C3EA8u);
    ctx->pc = 0x6C3EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3EA0u;
    // 0x6c3ea4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3EA0u, 0x6C3EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3EA8u;
label_6c3ea8:
    // 0x6c3ea8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6c3ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c3eac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c3eacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3eb0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6c3eb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3eb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c3eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3eb8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c3eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ebc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3EBCu;
    SET_GPR_U32(ctx, 31, 0x6C3EC4u);
    ctx->pc = 0x6C3EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3EBCu;
    // 0x6c3ec0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3EBCu, 0x6C3EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3EC4u;
label_6c3ec4:
    // 0x6c3ec4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6c3ec4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6c3ec8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x6c3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6c3ecc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x6c3eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c3ed0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x6C3ED0u;
    {
        const bool branch_taken_0x6c3ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C3ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3ED0u;
        // 0x6c3ed4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3ed0) {
            ctx->pc = 0x6C3E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c3e70;
        }
    }
    ctx->pc = 0x6C3ED8u;
label_6c3ed8:
    // 0x6c3ed8: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6c3ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6c3edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c3edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ee0: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3ee4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3ee4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3ee8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c3ee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3eec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c3eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ef0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c3ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ef4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6c3ef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ef8: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3EF8u;
    SET_GPR_U32(ctx, 31, 0x6C3F00u);
    ctx->pc = 0x6C3EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3EF8u;
    // 0x6c3efc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3EF8u, 0x6C3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3F00u;
label_6c3f00:
    // 0x6c3f00: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6c3f00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6c3f04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c3f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f08: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c3f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f0c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c3f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f10: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3f10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3f14: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3F14u;
    SET_GPR_U32(ctx, 31, 0x6C3F1Cu);
    ctx->pc = 0x6C3F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3F14u;
    // 0x6c3f18: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3F14u, 0x6C3F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3F1Cu;
label_6c3f1c:
    // 0x6c3f1c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6c3f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6c3f20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c3f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f24: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c3f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f28: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c3f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f2c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3f2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3f30: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3F30u;
    SET_GPR_U32(ctx, 31, 0x6C3F38u);
    ctx->pc = 0x6C3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3F30u;
    // 0x6c3f34: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3F30u, 0x6C3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3F38u;
label_6c3f38:
    // 0x6c3f38: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c3f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f3c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c3f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f40: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3f40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3f44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c3f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c3f48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f4c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3F4Cu;
    SET_GPR_U32(ctx, 31, 0x6C3F54u);
    ctx->pc = 0x6C3F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3F4Cu;
    // 0x6c3f50: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3F4Cu, 0x6C3F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3F54u;
label_6c3f54:
    // 0x6c3f54: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6c3f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c3f58: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6c3f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c3f5c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6c3f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c3f60: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6c3f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c3f64: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6c3f64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c3f68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6c3f68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c3f6c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6c3f6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c3f70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6c3f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c3f74: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c3f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c3f78: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3F78u;
        // 0x6c3f7c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C3F80u;
}
