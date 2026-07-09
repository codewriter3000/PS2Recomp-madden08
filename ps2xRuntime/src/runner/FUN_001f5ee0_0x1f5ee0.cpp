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

// Function: FUN_001f5ee0
// Address: 0x1f5ee0 - 0x1f6340
void FUN_001f5ee0_0x1f5ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f5ee0_0x1f5ee0");
#endif

    switch (ctx->pc) {
        case 0x1f5f44u: goto label_1f5f44;
        case 0x1f5f90u: goto label_1f5f90;
        case 0x1f5facu: goto label_1f5fac;
        case 0x1f5fd0u: goto label_1f5fd0;
        case 0x1f6008u: goto label_1f6008;
        case 0x1f6020u: goto label_1f6020;
        case 0x1f6038u: goto label_1f6038;
        case 0x1f6068u: goto label_1f6068;
        case 0x1f60f4u: goto label_1f60f4;
        case 0x1f610cu: goto label_1f610c;
        case 0x1f61a4u: goto label_1f61a4;
        case 0x1f61c8u: goto label_1f61c8;
        case 0x1f62d8u: goto label_1f62d8;
        case 0x1f62f4u: goto label_1f62f4;
        case 0x1f6308u: goto label_1f6308;
        default: break;
    }

    ctx->pc = 0x1f5ee0u;

    // 0x1f5ee0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1f5ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1f5ee4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1f5ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1f5ee8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1f5ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1f5eec: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1f5eecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ef0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1f5ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1f5ef4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1f5ef4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ef8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1f5ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1f5efc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f5efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f00: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1f5f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1f5f04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f08: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1f5f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1f5f0c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f5f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5f10: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1f5f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1f5f14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f5f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f18: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1f5f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1f5f1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f5f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f20: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1f5f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1f5f24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f5f24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f28: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f5f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f5f2c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f5f2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f30: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x1f5f30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1f5f34: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f5f34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f5f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f5f3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F5F3Cu;
    SET_GPR_U32(ctx, 31, 0x1F5F44u);
    ctx->pc = 0x1F5F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5F3Cu;
    // 0x1f5f40: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F5F3Cu, 0x1F5F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F44u;
label_1f5f44:
    // 0x1f5f44: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1f5f44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1f5f48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f5f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f5f4c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f5f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f5f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f5f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f5f54: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x1f5f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x1f5f58: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f5f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f5f5c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f5f5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f60: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1f5f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1f5f64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f68: 0xe7b4002c  swc1        $f20, 0x2C($sp)
    ctx->pc = 0x1f5f68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1f5f6c: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x1f5f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x1f5f70: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f5f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f5f74: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1f5f78: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f5f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f5f7c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f5f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f5f80: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f5f84: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f5f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f5f88: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F5F88u;
    SET_GPR_U32(ctx, 31, 0x1F5F90u);
    ctx->pc = 0x1F5F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5F88u;
    // 0x1f5f8c: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F5F88u, 0x1F5F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F90u;
label_1f5f90:
    // 0x1f5f90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5F90u;
    {
        const bool branch_taken_0x1f5f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F90u;
        // 0x1f5f94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f90) {
            ctx->pc = 0x1F5FB0u;
            goto label_1f5fb0;
        }
    }
    ctx->pc = 0x1F5F98u;
    // 0x1f5f98: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x1f5f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x1f5f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5fa0: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x1f5fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x1f5fa4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F5FA4u;
    SET_GPR_U32(ctx, 31, 0x1F5FACu);
    ctx->pc = 0x1F5FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5FA4u;
    // 0x1f5fa8: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F5FA4u, 0x1F5FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5FACu;
label_1f5fac:
    // 0x1f5fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f5fb0:
    // 0x1f5fb0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1f5fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5fb4: 0x104000c2  beqz        $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x1F5FB4u;
    {
        const bool branch_taken_0x1f5fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5FB4u;
        // 0x1f5fb8: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5fb4) {
            ctx->pc = 0x1F62C0u;
            goto label_1f62c0;
        }
    }
    ctx->pc = 0x1F5FBCu;
    // 0x1f5fbc: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x1f5fbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1f5fc0: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1f5fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1f5fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5fc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5FC8u;
    SET_GPR_U32(ctx, 31, 0x1F5FD0u);
    ctx->pc = 0x1F5FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5FC8u;
    // 0x1f5fcc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5FC8u, 0x1F5FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5FD0u;
label_1f5fd0:
    // 0x1f5fd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5fd4: 0x160000bb  bnez        $s0, . + 4 + (0xBB << 2)
    ctx->pc = 0x1F5FD4u;
    {
        const bool branch_taken_0x1f5fd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5FD4u;
        // 0x1f5fd8: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5fd4) {
            ctx->pc = 0x1F62C4u;
            goto label_1f62c4;
        }
    }
    ctx->pc = 0x1F5FDCu;
    // 0x1f5fdc: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x1f5fdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f5fe0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f5fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f5fe4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1f5fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1f5fe8: 0x8c422e40  lw          $v0, 0x2E40($v0)
    ctx->pc = 0x1f5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E40u));
    // 0x1f5fec: 0x24a51270  addiu       $a1, $a1, 0x1270
    ctx->pc = 0x1f5fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4720));
    // 0x1f5ff0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1f5ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ff4: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x1f5ff4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ff8: 0x1224823  subu        $t1, $t1, $v0
    ctx->pc = 0x1f5ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1f5ffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F6000u;
    SET_GPR_U32(ctx, 31, 0x1F6008u);
    ctx->pc = 0x1F6004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6000u;
    // 0x1f6004: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F6000u, 0x1F6008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6008u;
label_1f6008:
    // 0x1f6008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f6008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f600c: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F600Cu;
    {
        const bool branch_taken_0x1f600c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F600Cu;
        // 0x1f6010: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f600c) {
            ctx->pc = 0x1F60B0u;
            goto label_1f60b0;
        }
    }
    ctx->pc = 0x1F6014u;
    // 0x1f6014: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1f6014u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6018: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x1f6018u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f601c: 0x0  nop
    ctx->pc = 0x1f601cu;
    // NOP
label_1f6020:
    // 0x1f6020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f6020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6024: 0x244512e8  addiu       $a1, $v0, 0x12E8
    ctx->pc = 0x1f6024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4840));
    // 0x1f6028: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f6028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f602c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1f602cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f6030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F6030u;
    SET_GPR_U32(ctx, 31, 0x1F6038u);
    ctx->pc = 0x1F6034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6030u;
    // 0x1f6034: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F6030u, 0x1F6038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6038u;
label_1f6038:
    // 0x1f6038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f6038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f603c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F603Cu;
    {
        const bool branch_taken_0x1f603c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F603Cu;
        // 0x1f6040: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f603c) {
            ctx->pc = 0x1F60B0u;
            goto label_1f60b0;
        }
    }
    ctx->pc = 0x1F6044u;
    // 0x1f6044: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x1f6044u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f6048: 0x8fab0014  lw          $t3, 0x14($sp)
    ctx->pc = 0x1f6048u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f604c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f604cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6050: 0x24451318  addiu       $a1, $v0, 0x1318
    ctx->pc = 0x1f6050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4888));
    // 0x1f6054: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1f6054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1f6058: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1f6058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f605c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1f605cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f6060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F6060u;
    SET_GPR_U32(ctx, 31, 0x1F6068u);
    ctx->pc = 0x1F6064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6060u;
    // 0x1f6064: 0x27a90028  addiu       $t1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F6060u, 0x1F6068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6068u;
label_1f6068:
    // 0x1f6068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f6068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f606c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F606Cu;
    {
        const bool branch_taken_0x1f606c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F606Cu;
        // 0x1f6070: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f606c) {
            ctx->pc = 0x1F60B0u;
            goto label_1f60b0;
        }
    }
    ctx->pc = 0x1F6074u;
    // 0x1f6074: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1f6074u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1f6078: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1f6078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f607c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1f607cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f6080: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x1f6080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1f6084: 0x109e0007  beq         $a0, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6084u;
    {
        const bool branch_taken_0x1f6084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        ctx->pc = 0x1F6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6084u;
        // 0x1f6088: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6084) {
            ctx->pc = 0x1F60A4u;
            goto label_1f60a4;
        }
    }
    ctx->pc = 0x1F608Cu;
    // 0x1f608c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F608Cu;
    {
        const bool branch_taken_0x1f608c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f608c) {
            ctx->pc = 0x1F6090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F608Cu;
            // 0x1f6090: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F60A8u;
            goto label_1f60a8;
        }
    }
    ctx->pc = 0x1F6094u;
    // 0x1f6094: 0x50970004  beql        $a0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6094u;
    {
        const bool branch_taken_0x1f6094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        if (branch_taken_0x1f6094) {
            ctx->pc = 0x1F6098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6094u;
            // 0x1f6098: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F60A8u;
            goto label_1f60a8;
        }
    }
    ctx->pc = 0x1F609Cu;
    // 0x1f609c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F609Cu;
    {
        const bool branch_taken_0x1f609c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f609c) {
            ctx->pc = 0x1F60A8u;
            goto label_1f60a8;
        }
    }
    ctx->pc = 0x1F60A4u;
label_1f60a4:
    // 0x1f60a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f60a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1f60a8:
    // 0x1f60a8: 0x1200ffdd  beqz        $s0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1F60A8u;
    {
        const bool branch_taken_0x1f60a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60A8u;
        // 0x1f60ac: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60a8) {
            ctx->pc = 0x1F6020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f6020;
        }
    }
    ctx->pc = 0x1F60B0u;
label_1f60b0:
    // 0x1f60b0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F60B0u;
    {
        const bool branch_taken_0x1f60b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60B0u;
        // 0x1f60b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60b0) {
            ctx->pc = 0x1F60D4u;
            goto label_1f60d4;
        }
    }
    ctx->pc = 0x1F60B8u;
    // 0x1f60b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f60b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f60bc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F60BCu;
    {
        const bool branch_taken_0x1f60bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F60C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60BCu;
        // 0x1f60c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60bc) {
            ctx->pc = 0x1F60D4u;
            goto label_1f60d4;
        }
    }
    ctx->pc = 0x1F60C4u;
    // 0x1f60c4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F60C4u;
    {
        const bool branch_taken_0x1f60c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F60C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60C4u;
        // 0x1f60c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60c4) {
            ctx->pc = 0x1F60D4u;
            goto label_1f60d4;
        }
    }
    ctx->pc = 0x1F60CCu;
    // 0x1f60cc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F60CCu;
    {
        const bool branch_taken_0x1f60cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60CCu;
        // 0x1f60d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60cc) {
            ctx->pc = 0x1F60DCu;
            goto label_1f60dc;
        }
    }
    ctx->pc = 0x1F60D4u;
label_1f60d4:
    // 0x1f60d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f60d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f60d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f60d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f60dc:
    // 0x1f60dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F60DCu;
    {
        const bool branch_taken_0x1f60dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60DCu;
        // 0x1f60e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60dc) {
            ctx->pc = 0x1F60FCu;
            goto label_1f60fc;
        }
    }
    ctx->pc = 0x1F60E4u;
    // 0x1f60e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F60E4u;
    {
        const bool branch_taken_0x1f60e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60E4u;
        // 0x1f60e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60e4) {
            ctx->pc = 0x1F610Cu;
            goto label_1f610c;
        }
    }
    ctx->pc = 0x1F60ECu;
    // 0x1f60ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F60ECu;
    SET_GPR_U32(ctx, 31, 0x1F60F4u);
    ctx->pc = 0x1F60F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F60ECu;
    // 0x1f60f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F60ECu, 0x1F60F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F60F4u;
label_1f60f4:
    // 0x1f60f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F60F4u;
    {
        const bool branch_taken_0x1f60f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60F4u;
        // 0x1f60f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60f4) {
            ctx->pc = 0x1F610Cu;
            goto label_1f610c;
        }
    }
    ctx->pc = 0x1F60FCu;
label_1f60fc:
    // 0x1f60fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F60FCu;
    {
        const bool branch_taken_0x1f60fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f60fc) {
            ctx->pc = 0x1F610Cu;
            goto label_1f610c;
        }
    }
    ctx->pc = 0x1F6104u;
    // 0x1f6104: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F6104u;
    SET_GPR_U32(ctx, 31, 0x1F610Cu);
    ctx->pc = 0x1F6108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6104u;
    // 0x1f6108: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F6104u, 0x1F610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F610Cu;
label_1f610c:
    // 0x1f610c: 0x1600006d  bnez        $s0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1F610Cu;
    {
        const bool branch_taken_0x1f610c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F610Cu;
        // 0x1f6110: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f610c) {
            ctx->pc = 0x1F62C4u;
            goto label_1f62c4;
        }
    }
    ctx->pc = 0x1F6114u;
    // 0x1f6114: 0x2352021  addu        $a0, $s1, $s5
    ctx->pc = 0x1f6114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1f6118: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F6118u;
    {
        const bool branch_taken_0x1f6118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6118u;
        // 0x1f611c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6118) {
            ctx->pc = 0x1F61A4u;
            goto label_1f61a4;
        }
    }
    ctx->pc = 0x1F6120u;
    // 0x1f6120: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6120u;
    {
        const bool branch_taken_0x1f6120 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x1F6124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6120u;
        // 0x1f6124: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6120) {
            ctx->pc = 0x1F613Cu;
            goto label_1f613c;
        }
    }
    ctx->pc = 0x1F6128u;
    // 0x1f6128: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1f6128u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f612c: 0x0  nop
    ctx->pc = 0x1f612cu;
    // NOP
    // 0x1f6130: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6134: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6134u;
    {
        const bool branch_taken_0x1f6134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6134) {
            ctx->pc = 0x1F6154u;
            goto label_1f6154;
        }
    }
    ctx->pc = 0x1F613Cu;
label_1f613c:
    // 0x1f613c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1f613cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1f6140: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6144: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6148: 0x0  nop
    ctx->pc = 0x1f6148u;
    // NOP
    // 0x1f614c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f614cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6150: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6150u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6154:
    // 0x1f6154: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6154u;
    {
        const bool branch_taken_0x1f6154 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1F6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6154u;
        // 0x1f6158: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6154) {
            ctx->pc = 0x1F6170u;
            goto label_1f6170;
        }
    }
    ctx->pc = 0x1F615Cu;
    // 0x1f615c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f615cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6160: 0x0  nop
    ctx->pc = 0x1f6160u;
    // NOP
    // 0x1f6164: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6168: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6168u;
    {
        const bool branch_taken_0x1f6168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6168) {
            ctx->pc = 0x1F6188u;
            goto label_1f6188;
        }
    }
    ctx->pc = 0x1F6170u;
label_1f6170:
    // 0x1f6170: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1f6170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1f6174: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6178: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f617c: 0x0  nop
    ctx->pc = 0x1f617cu;
    // NOP
    // 0x1f6180: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6184: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f6184u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1f6188:
    // 0x1f6188: 0x0  nop
    ctx->pc = 0x1f6188u;
    // NOP
    // 0x1f618c: 0x0  nop
    ctx->pc = 0x1f618cu;
    // NOP
    // 0x1f6190: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f6190u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x1f6194: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1f6194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1f6198: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1f6198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f619c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F619Cu;
    SET_GPR_U32(ctx, 31, 0x1F61A4u);
    ctx->pc = 0x1F61A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F619Cu;
    // 0x1f61a0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F619Cu, 0x1F61A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F61A4u;
label_1f61a4:
    // 0x1f61a4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1f61a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f61a8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1f61a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f61ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f61acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f61b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f61b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f61b4: 0x24a51390  addiu       $a1, $a1, 0x1390
    ctx->pc = 0x1f61b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5008));
    // 0x1f61b8: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1f61b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f61bc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1f61bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f61c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F61C0u;
    SET_GPR_U32(ctx, 31, 0x1F61C8u);
    ctx->pc = 0x1F61C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F61C0u;
    // 0x1f61c4: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F61C0u, 0x1F61C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F61C8u;
label_1f61c8:
    // 0x1f61c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f61c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f61cc: 0x5600003d  bnel        $s0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x1F61CCu;
    {
        const bool branch_taken_0x1f61cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f61cc) {
            ctx->pc = 0x1F61D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F61CCu;
            // 0x1f61d0: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F62C4u;
            goto label_1f62c4;
        }
    }
    ctx->pc = 0x1F61D4u;
    // 0x1f61d4: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F61D4u;
    {
        const bool branch_taken_0x1f61d4 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x1F61D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F61D4u;
        // 0x1f61d8: 0xc78056c4  lwc1        $f0, 0x56C4($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f61d4) {
            ctx->pc = 0x1F61F0u;
            goto label_1f61f0;
        }
    }
    ctx->pc = 0x1F61DCu;
    // 0x1f61dc: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x1f61dcu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f61e0: 0x0  nop
    ctx->pc = 0x1f61e0u;
    // NOP
    // 0x1f61e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f61e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f61e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1F61E8u;
    {
        const bool branch_taken_0x1f61e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F61E8u;
        // 0x1f61ec: 0xc7a1002c  lwc1        $f1, 0x2C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f61e8) {
            ctx->pc = 0x1F6210u;
            goto label_1f6210;
        }
    }
    ctx->pc = 0x1F61F0u;
label_1f61f0:
    // 0x1f61f0: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x1f61f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1f61f4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x1f61f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1f61f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f61f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f61fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f61fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6200: 0x0  nop
    ctx->pc = 0x1f6200u;
    // NOP
    // 0x1f6204: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f6204u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f6208: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1f6208u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1f620c: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1f620cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1f6210:
    // 0x1f6210: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1f6210u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1f6214: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1f6214u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f6218: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6218u;
    {
        const bool branch_taken_0x1f6218 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x1F621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6218u;
        // 0x1f621c: 0xe7a1002c  swc1        $f1, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6218) {
            ctx->pc = 0x1F6234u;
            goto label_1f6234;
        }
    }
    ctx->pc = 0x1F6220u;
    // 0x1f6220: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x1f6220u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6224: 0x0  nop
    ctx->pc = 0x1f6224u;
    // NOP
    // 0x1f6228: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f6228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f622c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F622Cu;
    {
        const bool branch_taken_0x1f622c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F622Cu;
        // 0x1f6230: 0xc78056c8  lwc1        $f0, 0x56C8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f622c) {
            ctx->pc = 0x1F6258u;
            goto label_1f6258;
        }
    }
    ctx->pc = 0x1F6234u;
label_1f6234:
    // 0x1f6234: 0x131842  srl         $v1, $s3, 1
    ctx->pc = 0x1f6234u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x1f6238: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x1f6238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1f623c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f623cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6240: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f6240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6244: 0x0  nop
    ctx->pc = 0x1f6244u;
    // NOP
    // 0x1f6248: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f6248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f624c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1f624cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1f6250: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f6250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f6254: 0xc4202e38  lwc1        $f0, 0x2E38($at)
    ctx->pc = 0x1f6254u;
    { uint32_t bits = FAST_READ32(0x912E38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1f6258:
    // 0x1f6258: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1f6258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f625c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1f625cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1f6260: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1f6260u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f6264: 0x6800006  bltz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6264u;
    {
        const bool branch_taken_0x1f6264 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x1F6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6264u;
        // 0x1f6268: 0xe7a1002c  swc1        $f1, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6264) {
            ctx->pc = 0x1F6280u;
            goto label_1f6280;
        }
    }
    ctx->pc = 0x1F626Cu;
    // 0x1f626c: 0x44941000  mtc1        $s4, $f2
    ctx->pc = 0x1f626cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6270: 0x0  nop
    ctx->pc = 0x1f6270u;
    // NOP
    // 0x1f6274: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f6274u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f6278: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F6278u;
    {
        const bool branch_taken_0x1f6278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6278u;
        // 0x1f627c: 0xc78056cc  lwc1        $f0, 0x56CC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6278) {
            ctx->pc = 0x1F62A4u;
            goto label_1f62a4;
        }
    }
    ctx->pc = 0x1F6280u;
label_1f6280:
    // 0x1f6280: 0x141842  srl         $v1, $s4, 1
    ctx->pc = 0x1f6280u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x1f6284: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x1f6284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1f6288: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f628c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f628cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6290: 0x0  nop
    ctx->pc = 0x1f6290u;
    // NOP
    // 0x1f6294: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f6294u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f6298: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1f6298u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1f629c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f629cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f62a0: 0xc4202e3c  lwc1        $f0, 0x2E3C($at)
    ctx->pc = 0x1f62a0u;
    { uint32_t bits = FAST_READ32(0x912E3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1f62a4:
    // 0x1f62a4: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1f62a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f62a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1f62a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1f62ac: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1f62acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f62b0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F62B0u;
    {
        const bool branch_taken_0x1f62b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F62B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62B0u;
        // 0x1f62b4: 0xe7a1002c  swc1        $f1, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62b0) {
            ctx->pc = 0x1F62C0u;
            goto label_1f62c0;
        }
    }
    ctx->pc = 0x1F62B8u;
    // 0x1f62b8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1f62b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f62bc: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1f62bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1f62c0:
    // 0x1f62c0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f62c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1f62c4:
    // 0x1f62c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F62C4u;
    {
        const bool branch_taken_0x1f62c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62C4u;
        // 0x1f62c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62c4) {
            ctx->pc = 0x1F6308u;
            goto label_1f6308;
        }
    }
    ctx->pc = 0x1F62CCu;
    // 0x1f62cc: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x1f62ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x1f62d0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F62D0u;
    SET_GPR_U32(ctx, 31, 0x1F62D8u);
    ctx->pc = 0x1F62D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F62D0u;
    // 0x1f62d4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F62D0u, 0x1F62D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F62D8u;
label_1f62d8:
    // 0x1f62d8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F62D8u;
    {
        const bool branch_taken_0x1f62d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62D8u;
        // 0x1f62dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62d8) {
            ctx->pc = 0x1F630Cu;
            goto label_1f630c;
        }
    }
    ctx->pc = 0x1F62E0u;
    // 0x1f62e0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F62E0u;
    {
        const bool branch_taken_0x1f62e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62E0u;
        // 0x1f62e4: 0x3c054153  lui         $a1, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62e0) {
            ctx->pc = 0x1F62FCu;
            goto label_1f62fc;
        }
    }
    ctx->pc = 0x1F62E8u;
    // 0x1f62e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f62e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f62ec: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F62ECu;
    SET_GPR_U32(ctx, 31, 0x1F62F4u);
    ctx->pc = 0x1F62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F62ECu;
    // 0x1f62f0: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F62ECu, 0x1F62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F62F4u;
label_1f62f4:
    // 0x1f62f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F62F4u;
    {
        const bool branch_taken_0x1f62f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F62F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62F4u;
        // 0x1f62f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62f4) {
            ctx->pc = 0x1F6308u;
            goto label_1f6308;
        }
    }
    ctx->pc = 0x1F62FCu;
label_1f62fc:
    // 0x1f62fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f62fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6300: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F6300u;
    SET_GPR_U32(ctx, 31, 0x1F6308u);
    ctx->pc = 0x1F6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6300u;
    // 0x1f6304: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F6300u, 0x1F6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6308u;
label_1f6308:
    // 0x1f6308: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f6308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f630c:
    // 0x1f630c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1f630cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f6310: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1f6310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f6314: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1f6314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f6318: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1f6318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f631c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1f631cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f6320: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1f6320u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f6324: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f6324u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f6328: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1f6328u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f632c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1f632cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f6330: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f6330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f6334: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x1f6334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f6338: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6338u;
        // 0x1f633c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6340u;
}
