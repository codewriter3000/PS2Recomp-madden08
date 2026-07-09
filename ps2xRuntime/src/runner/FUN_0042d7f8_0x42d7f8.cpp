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

// Function: FUN_0042d7f8
// Address: 0x42d7f8 - 0x42da9c
void FUN_0042d7f8_0x42d7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042d7f8_0x42d7f8");
#endif

    switch (ctx->pc) {
        case 0x42d840u: goto label_42d840;
        case 0x42d84cu: goto label_42d84c;
        case 0x42d854u: goto label_42d854;
        case 0x42d864u: goto label_42d864;
        case 0x42d878u: goto label_42d878;
        case 0x42d920u: goto label_42d920;
        case 0x42d930u: goto label_42d930;
        case 0x42d938u: goto label_42d938;
        case 0x42d970u: goto label_42d970;
        case 0x42d978u: goto label_42d978;
        case 0x42d984u: goto label_42d984;
        case 0x42d9bcu: goto label_42d9bc;
        case 0x42d9c4u: goto label_42d9c4;
        case 0x42d9d4u: goto label_42d9d4;
        case 0x42d9e4u: goto label_42d9e4;
        case 0x42da1cu: goto label_42da1c;
        case 0x42da2cu: goto label_42da2c;
        case 0x42da3cu: goto label_42da3c;
        case 0x42da4cu: goto label_42da4c;
        case 0x42da5cu: goto label_42da5c;
        case 0x42da68u: goto label_42da68;
        case 0x42da70u: goto label_42da70;
        default: break;
    }

    ctx->pc = 0x42d7f8u;

    // 0x42d7f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x42d7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x42d7fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x42d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x42d800: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x42d800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x42d804: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x42d804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x42d808: 0x24718000  addiu       $s1, $v1, -0x8000
    ctx->pc = 0x42d808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934528));
    // 0x42d80c: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x42d80cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x42d810: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x42d810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d814: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x42d814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x42d818: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x42d818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x42d81c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x42d81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x42d820: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42d820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42d824: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x42d824u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x42d828: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x42d828u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x42d82c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x42d82cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x888002u));
    // 0x42d830: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x42D830u;
    {
        const bool branch_taken_0x42d830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D830u;
        // 0x42d834: 0x46006586  mov.s       $f22, $f12 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d830) {
            ctx->pc = 0x42D9B4u;
            goto label_42d9b4;
        }
    }
    ctx->pc = 0x42D838u;
    // 0x42d838: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42D838u;
    SET_GPR_U32(ctx, 31, 0x42D840u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42D838u, 0x42D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D840u;
label_42d840:
    // 0x42d840: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d844: 0xc14750a  jal         func_51D428
    ctx->pc = 0x42D844u;
    SET_GPR_U32(ctx, 31, 0x42D84Cu);
    ctx->pc = 0x42D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D844u;
    // 0x42d848: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x42D844u, 0x42D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D84Cu;
label_42d84c:
    // 0x42d84c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42D84Cu;
    SET_GPR_U32(ctx, 31, 0x42D854u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42D84Cu, 0x42D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D854u;
label_42d854:
    // 0x42d854: 0x96250004  lhu         $a1, 0x4($s1)
    ctx->pc = 0x42d854u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x42d858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42d858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d85c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D85Cu;
    SET_GPR_U32(ctx, 31, 0x42D864u);
    ctx->pc = 0x42D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D85Cu;
    // 0x42d860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D85Cu, 0x42D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D864u;
label_42d864:
    // 0x42d864: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x42D864u;
    {
        const bool branch_taken_0x42d864 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D864u;
        // 0x42d868: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d864) {
            ctx->pc = 0x42D888u;
            goto label_42d888;
        }
    }
    ctx->pc = 0x42D86Cu;
    // 0x42d86c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d870: 0xc147480  jal         func_51D200
    ctx->pc = 0x42D870u;
    SET_GPR_U32(ctx, 31, 0x42D878u);
    ctx->pc = 0x42D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D870u;
    // 0x42d874: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42D870u, 0x42D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D878u;
label_42d878:
    // 0x42d878: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x42d878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d87c: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x42d87cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x42d880: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x42D880u;
    {
        const bool branch_taken_0x42d880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D880u;
        // 0x42d884: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d880) {
            ctx->pc = 0x42D9E4u;
            goto label_42d9e4;
        }
    }
    ctx->pc = 0x42D888u;
label_42d888:
    // 0x42d888: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42d888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42d88c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42d88cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42d890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d894: 0x0  nop
    ctx->pc = 0x42d894u;
    // NOP
    // 0x42d898: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42d898u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d89c: 0x0  nop
    ctx->pc = 0x42d89cu;
    // NOP
    // 0x42d8a0: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x42D8A0u;
    {
        const bool branch_taken_0x42d8a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D8A0u;
        // 0x42d8a4: 0x92428000  lbu         $v0, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d8a0) {
            ctx->pc = 0x42D900u;
            goto label_42d900;
        }
    }
    ctx->pc = 0x42D8A8u;
    // 0x42d8a8: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42d8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42d8ac: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42d8acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42d8b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d8b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d8b4: 0x0  nop
    ctx->pc = 0x42d8b4u;
    // NOP
    // 0x42d8b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42d8b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d8bc: 0x0  nop
    ctx->pc = 0x42d8bcu;
    // NOP
    // 0x42d8c0: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x42D8C0u;
    {
        const bool branch_taken_0x42d8c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D8C0u;
        // 0x42d8c4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d8c0) {
            ctx->pc = 0x42D900u;
            goto label_42d900;
        }
    }
    ctx->pc = 0x42D8C8u;
    // 0x42d8c8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42d8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42d8cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d8d0: 0x0  nop
    ctx->pc = 0x42d8d0u;
    // NOP
    // 0x42d8d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42d8d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d8d8: 0x0  nop
    ctx->pc = 0x42d8d8u;
    // NOP
    // 0x42d8dc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x42D8DCu;
    {
        const bool branch_taken_0x42d8dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d8dc) {
            ctx->pc = 0x42D900u;
            goto label_42d900;
        }
    }
    ctx->pc = 0x42D8E4u;
    // 0x42d8e4: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42d8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42d8e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d8ec: 0x0  nop
    ctx->pc = 0x42d8ecu;
    // NOP
    // 0x42d8f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42d8f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d8f4: 0x0  nop
    ctx->pc = 0x42d8f4u;
    // NOP
    // 0x42d8f8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x42D8F8u;
    {
        const bool branch_taken_0x42d8f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d8f8) {
            ctx->pc = 0x42D918u;
            goto label_42d918;
        }
    }
    ctx->pc = 0x42D900u;
label_42d900:
    // 0x42d900: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x42D900u;
    {
        const bool branch_taken_0x42d900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D900u;
        // 0x42d904: 0x26438000  addiu       $v1, $s2, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d900) {
            ctx->pc = 0x42D9E4u;
            goto label_42d9e4;
        }
    }
    ctx->pc = 0x42D908u;
    // 0x42d908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d90c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x42d90cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x42d910: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x42D910u;
    {
        const bool branch_taken_0x42d910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D910u;
        // 0x42d914: 0xa2428000  sb          $v0, -0x8000($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4294934528), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d910) {
            ctx->pc = 0x42D9E4u;
            goto label_42d9e4;
        }
    }
    ctx->pc = 0x42D918u;
label_42d918:
    // 0x42d918: 0xc147480  jal         func_51D200
    ctx->pc = 0x42D918u;
    SET_GPR_U32(ctx, 31, 0x42D920u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42D918u, 0x42D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D920u;
label_42d920:
    // 0x42d920: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x42D920u;
    {
        const bool branch_taken_0x42d920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D920u;
        // 0x42d924: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d920) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D928u;
    // 0x42d928: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42D928u;
    SET_GPR_U32(ctx, 31, 0x42D930u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42D928u, 0x42D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D930u;
label_42d930:
    // 0x42d930: 0xc1481a0  jal         func_520680
    ctx->pc = 0x42D930u;
    SET_GPR_U32(ctx, 31, 0x42D938u);
    ctx->pc = 0x42D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D930u;
    // 0x42d934: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x42D930u, 0x42D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D938u;
label_42d938:
    // 0x42d938: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x42D938u;
    {
        const bool branch_taken_0x42d938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D938u;
        // 0x42d93c: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d938) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D940u;
    // 0x42d940: 0x92428000  lbu         $v0, -0x8000($s2)
    ctx->pc = 0x42d940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
    // 0x42d944: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x42D944u;
    {
        const bool branch_taken_0x42d944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D944u;
        // 0x42d948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d944) {
            ctx->pc = 0x42D9ECu;
            goto label_42d9ec;
        }
    }
    ctx->pc = 0x42D94Cu;
    // 0x42d94c: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x42d94cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d950: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42d950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42d954: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42d954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42d958: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42d958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42d95c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42d95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42d960: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42d960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d964: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x42d964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d968: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x42d968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d96c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42d970:
    // 0x42d970: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D970u;
    SET_GPR_U32(ctx, 31, 0x42D978u);
    ctx->pc = 0x42D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D970u;
    // 0x42d974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D970u, 0x42D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D978u;
label_42d978:
    // 0x42d978: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x42d978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x42d97c: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x42D97Cu;
    SET_GPR_U32(ctx, 31, 0x42D984u);
    ctx->pc = 0x42D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D97Cu;
    // 0x42d980: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x42D97Cu, 0x42D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D984u;
label_42d984:
    // 0x42d984: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42d984u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d988: 0x0  nop
    ctx->pc = 0x42d988u;
    // NOP
    // 0x42d98c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42D98Cu;
    {
        const bool branch_taken_0x42d98c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D98Cu;
        // 0x42d990: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d98c) {
            ctx->pc = 0x42D99Cu;
            goto label_42d99c;
        }
    }
    ctx->pc = 0x42D994u;
    // 0x42d994: 0xa2718000  sb          $s1, -0x8000($s3)
    ctx->pc = 0x42d994u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4294934528), (uint8_t)GPR_U32(ctx, 17));
    // 0x42d998: 0xe6940010  swc1        $f20, 0x10($s4)
    ctx->pc = 0x42d998u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
label_42d99c:
    // 0x42d99c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x42d99cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x42d9a0: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x42d9a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42d9a4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x42D9A4u;
    {
        const bool branch_taken_0x42d9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9A4u;
        // 0x42d9a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9a4) {
            ctx->pc = 0x42D970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d970;
        }
    }
    ctx->pc = 0x42D9ACu;
    // 0x42d9ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x42D9ACu;
    {
        const bool branch_taken_0x42d9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9ACu;
        // 0x42d9b0: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9ac) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D9B4u;
label_42d9b4:
    // 0x42d9b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42D9B4u;
    SET_GPR_U32(ctx, 31, 0x42D9BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42D9B4u, 0x42D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9BCu;
label_42d9bc:
    // 0x42d9bc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x42D9BCu;
    SET_GPR_U32(ctx, 31, 0x42D9C4u);
    ctx->pc = 0x42D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D9BCu;
    // 0x42d9c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x42D9BCu, 0x42D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9C4u;
label_42d9c4:
    // 0x42d9c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42D9C4u;
    {
        const bool branch_taken_0x42d9c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42d9c4) {
            ctx->pc = 0x42D9DCu;
            goto label_42d9dc;
        }
    }
    ctx->pc = 0x42D9CCu;
    // 0x42d9cc: 0xc10b368  jal         func_42CDA0
    ctx->pc = 0x42D9CCu;
    SET_GPR_U32(ctx, 31, 0x42D9D4u);
    ctx->pc = 0x42CDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CDA0u, 0x42D9CCu, 0x42D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9D4u;
label_42d9d4:
    // 0x42d9d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42D9D4u;
    {
        const bool branch_taken_0x42d9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9D4u;
        // 0x42d9d8: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9d4) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D9DCu;
label_42d9dc:
    // 0x42d9dc: 0xc10b352  jal         func_42CD48
    ctx->pc = 0x42D9DCu;
    SET_GPR_U32(ctx, 31, 0x42D9E4u);
    ctx->pc = 0x42CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CD48u, 0x42D9DCu, 0x42D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9E4u;
label_42d9e4:
    // 0x42d9e4: 0x92438000  lbu         $v1, -0x8000($s2)
    ctx->pc = 0x42d9e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
label_42d9e8:
    // 0x42d9e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42d9ec:
    // 0x42d9ec: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x42D9ECu;
    {
        const bool branch_taken_0x42d9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9ECu;
        // 0x42d9f0: 0x26448000  addiu       $a0, $s2, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9ec) {
            ctx->pc = 0x42DA68u;
            goto label_42da68;
        }
    }
    ctx->pc = 0x42D9F4u;
    // 0x42d9f4: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x42d9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d9f8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42d9f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42d9fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42d9fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42da00: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x42da00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x42da04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42da04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42da08: 0x0  nop
    ctx->pc = 0x42da08u;
    // NOP
    // 0x42da0c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x42DA0Cu;
    {
        const bool branch_taken_0x42da0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DA0Cu;
        // 0x42da10: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42da0c) {
            ctx->pc = 0x42DA68u;
            goto label_42da68;
        }
    }
    ctx->pc = 0x42DA14u;
    // 0x42da14: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42DA14u;
    SET_GPR_U32(ctx, 31, 0x42DA1Cu);
    ctx->pc = 0x42DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DA14u;
    // 0x42da18: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42DA14u, 0x42DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA1Cu;
label_42da1c:
    // 0x42da1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42DA1Cu;
    {
        const bool branch_taken_0x42da1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42da1c) {
            ctx->pc = 0x42DA34u;
            goto label_42da34;
        }
    }
    ctx->pc = 0x42DA24u;
    // 0x42da24: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42DA24u;
    SET_GPR_U32(ctx, 31, 0x42DA2Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42DA24u, 0x42DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA2Cu;
label_42da2c:
    // 0x42da2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x42DA2Cu;
    {
        const bool branch_taken_0x42da2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42da2c) {
            ctx->pc = 0x42DA68u;
            goto label_42da68;
        }
    }
    ctx->pc = 0x42DA34u;
label_42da34:
    // 0x42da34: 0xc147480  jal         func_51D200
    ctx->pc = 0x42DA34u;
    SET_GPR_U32(ctx, 31, 0x42DA3Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42DA34u, 0x42DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA3Cu;
label_42da3c:
    // 0x42da3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42DA3Cu;
    {
        const bool branch_taken_0x42da3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42da3c) {
            ctx->pc = 0x42DA5Cu;
            goto label_42da5c;
        }
    }
    ctx->pc = 0x42DA44u;
    // 0x42da44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42DA44u;
    SET_GPR_U32(ctx, 31, 0x42DA4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42DA44u, 0x42DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA4Cu;
label_42da4c:
    // 0x42da4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42da4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42da50: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x42da50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42da54: 0xc147406  jal         func_51D018
    ctx->pc = 0x42DA54u;
    SET_GPR_U32(ctx, 31, 0x42DA5Cu);
    ctx->pc = 0x42DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DA54u;
    // 0x42da58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x42DA54u, 0x42DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA5Cu;
label_42da5c:
    // 0x42da5c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42da5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42da60: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42DA60u;
    SET_GPR_U32(ctx, 31, 0x42DA68u);
    ctx->pc = 0x42DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DA60u;
    // 0x42da64: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42DA60u, 0x42DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA68u;
label_42da68:
    // 0x42da68: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42DA68u;
    SET_GPR_U32(ctx, 31, 0x42DA70u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42DA68u, 0x42DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA70u;
label_42da70:
    // 0x42da70: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x42da70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42da74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x42da74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42da78: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x42da78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42da7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x42da7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42da80: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x42da80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42da84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42da84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42da88: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x42da88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42da8c: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x42da8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42da90: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x42da90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42da94: 0x3e00008  jr          $ra
    ctx->pc = 0x42DA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DA94u;
        // 0x42da98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DA9Cu;
}
