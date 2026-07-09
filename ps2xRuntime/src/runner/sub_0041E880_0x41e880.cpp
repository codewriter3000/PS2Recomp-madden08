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

// Function: sub_0041E880
// Address: 0x41e880 - 0x41ebe8
void sub_0041E880_0x41e880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041E880_0x41e880");
#endif

    switch (ctx->pc) {
        case 0x41e8b4u: goto label_41e8b4;
        case 0x41e8e4u: goto label_41e8e4;
        case 0x41e8ecu: goto label_41e8ec;
        case 0x41e900u: goto label_41e900;
        case 0x41e940u: goto label_41e940;
        case 0x41e95cu: goto label_41e95c;
        case 0x41e968u: goto label_41e968;
        case 0x41e9a0u: goto label_41e9a0;
        case 0x41e9bcu: goto label_41e9bc;
        case 0x41e9c4u: goto label_41e9c4;
        case 0x41e9d0u: goto label_41e9d0;
        case 0x41e9dcu: goto label_41e9dc;
        case 0x41e9ecu: goto label_41e9ec;
        case 0x41ea0cu: goto label_41ea0c;
        case 0x41ea1cu: goto label_41ea1c;
        case 0x41ea2cu: goto label_41ea2c;
        case 0x41ea3cu: goto label_41ea3c;
        case 0x41ea74u: goto label_41ea74;
        case 0x41ea80u: goto label_41ea80;
        case 0x41ea90u: goto label_41ea90;
        case 0x41eaecu: goto label_41eaec;
        case 0x41eaf8u: goto label_41eaf8;
        case 0x41eb00u: goto label_41eb00;
        case 0x41eb18u: goto label_41eb18;
        case 0x41eb20u: goto label_41eb20;
        case 0x41eb34u: goto label_41eb34;
        case 0x41eb58u: goto label_41eb58;
        case 0x41eb84u: goto label_41eb84;
        case 0x41eb94u: goto label_41eb94;
        case 0x41ebc0u: goto label_41ebc0;
        default: break;
    }

    ctx->pc = 0x41e880u;

    // 0x41e880: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x41e880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x41e884: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41e888: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41e888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41e88c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e890: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41e890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41e894: 0x24513900  addiu       $s1, $v0, 0x3900
    ctx->pc = 0x41e894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41e898: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x41e898u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x41e89c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x41e89cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e8a0: 0x94453900  lhu         $a1, 0x3900($v0)
    ctx->pc = 0x41e8a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x943900u));
    // 0x41e8a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41e8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41e8a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41e8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41e8ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41E8ACu;
    SET_GPR_U32(ctx, 31, 0x41E8B4u);
    ctx->pc = 0x41E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E8ACu;
    // 0x41e8b0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41E8ACu, 0x41E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E8B4u;
label_41e8b4:
    // 0x41e8b4: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x41e8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41e8b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41e8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e8bc: 0x92220032  lbu         $v0, 0x32($s1)
    ctx->pc = 0x41e8bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x41e8c0: 0x46140040  add.s       $f1, $f0, $f20
    ctx->pc = 0x41e8c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41e8c4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x41E8C4u;
    {
        const bool branch_taken_0x41e8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E8C4u;
        // 0x41e8c8: 0xe6210018  swc1        $f1, 0x18($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e8c4) {
            ctx->pc = 0x41E970u;
            goto label_41e970;
        }
    }
    ctx->pc = 0x41E8CCu;
    // 0x41e8cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41e8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41e8d0: 0x2404ffe7  addiu       $a0, $zero, -0x19
    ctx->pc = 0x41e8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    // 0x41e8d4: 0x24a5e2d0  addiu       $a1, $a1, -0x1D30
    ctx->pc = 0x41e8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959824));
    // 0x41e8d8: 0xa2200032  sb          $zero, 0x32($s1)
    ctx->pc = 0x41e8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x41e8dc: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41E8DCu;
    SET_GPR_U32(ctx, 31, 0x41E8E4u);
    ctx->pc = 0x41E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E8DCu;
    // 0x41e8e0: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41E8DCu, 0x41E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E8E4u;
label_41e8e4:
    // 0x41e8e4: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41E8E4u;
    SET_GPR_U32(ctx, 31, 0x41E8ECu);
    ctx->pc = 0x41E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E8E4u;
    // 0x41e8e8: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41E8E4u, 0x41E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E8ECu;
label_41e8ec:
    // 0x41e8ec: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x41e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x41e8f0: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x41E8F0u;
    {
        const bool branch_taken_0x41e8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41e8f0) {
            ctx->pc = 0x41E954u;
            goto label_41e954;
        }
    }
    ctx->pc = 0x41E8F8u;
    // 0x41e8f8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41E8F8u;
    SET_GPR_U32(ctx, 31, 0x41E900u);
    ctx->pc = 0x41E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E8F8u;
    // 0x41e8fc: 0x24120028  addiu       $s2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41E8F8u, 0x41E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E900u;
label_41e900:
    // 0x41e900: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x41e900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41e904: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41e904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41e908: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x41e908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x41e90c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x41e90cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x41e910: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41e910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41e914: 0x24700020  addiu       $s0, $v1, 0x20
    ctx->pc = 0x41e914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x41e918: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x41e918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41e91c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41e920: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x41e920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41e924: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x41e924u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x41e928: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x41e928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41e92c: 0x0  nop
    ctx->pc = 0x41e92cu;
    // NOP
    // 0x41e930: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x41E930u;
    {
        const bool branch_taken_0x41e930 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41e930) {
            ctx->pc = 0x41E954u;
            goto label_41e954;
        }
    }
    ctx->pc = 0x41E938u;
    // 0x41e938: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41E938u;
    SET_GPR_U32(ctx, 31, 0x41E940u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41E938u, 0x41E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E940u;
label_41e940:
    // 0x41e940: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x41e940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x41e944: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x41e944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x41e948: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x41e948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41e94c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x41e94cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x41e950: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x41e950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_41e954:
    // 0x41e954: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41E954u;
    SET_GPR_U32(ctx, 31, 0x41E95Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41E954u, 0x41E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E95Cu;
label_41e95c:
    // 0x41e95c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41e95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e960: 0xc1d3f0a  jal         func_74FC28
    ctx->pc = 0x41E960u;
    SET_GPR_U32(ctx, 31, 0x41E968u);
    ctx->pc = 0x41E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E960u;
    // 0x41e964: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC28u, 0x41E960u, 0x41E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E968u;
label_41e968:
    // 0x41e968: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x41E968u;
    {
        const bool branch_taken_0x41e968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E968u;
        // 0x41e96c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e968) {
            ctx->pc = 0x41EBCCu;
            goto label_41ebcc;
        }
    }
    ctx->pc = 0x41E970u;
label_41e970:
    // 0x41e970: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x41e970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x41e974: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x41E974u;
    {
        const bool branch_taken_0x41e974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41e974) {
            ctx->pc = 0x41E978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41E974u;
            // 0x41e978: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41E9A8u;
            goto label_41e9a8;
        }
    }
    ctx->pc = 0x41E97Cu;
    // 0x41e97c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41e97cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41e980: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41e980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41e984: 0x0  nop
    ctx->pc = 0x41e984u;
    // NOP
    // 0x41e988: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41e988u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41e98c: 0x0  nop
    ctx->pc = 0x41e98cu;
    // NOP
    // 0x41e990: 0x4500008e  bc1f        . + 4 + (0x8E << 2)
    ctx->pc = 0x41E990u;
    {
        const bool branch_taken_0x41e990 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E990u;
        // 0x41e994: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e990) {
            ctx->pc = 0x41EBCCu;
            goto label_41ebcc;
        }
    }
    ctx->pc = 0x41E998u;
    // 0x41e998: 0xc1079e8  jal         func_41E7A0
    ctx->pc = 0x41E998u;
    SET_GPR_U32(ctx, 31, 0x41E9A0u);
    ctx->pc = 0x41E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E7A0u, 0x41E998u, 0x41E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E9A0u;
label_41e9a0:
    // 0x41e9a0: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x41E9A0u;
    {
        const bool branch_taken_0x41e9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E9A0u;
        // 0x41e9a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e9a0) {
            ctx->pc = 0x41EBCCu;
            goto label_41ebcc;
        }
    }
    ctx->pc = 0x41E9A8u;
label_41e9a8:
    // 0x41e9a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x41e9a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41e9ac: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x41E9ACu;
    {
        const bool branch_taken_0x41e9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x41e9ac) {
            ctx->pc = 0x41EA14u;
            goto label_41ea14;
        }
    }
    ctx->pc = 0x41E9B4u;
    // 0x41e9b4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41E9B4u;
    SET_GPR_U32(ctx, 31, 0x41E9BCu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41E9B4u, 0x41E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E9BCu;
label_41e9bc:
    // 0x41e9bc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41E9BCu;
    SET_GPR_U32(ctx, 31, 0x41E9C4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41E9BCu, 0x41E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E9C4u;
label_41e9c4:
    // 0x41e9c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41e9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e9c8: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x41E9C8u;
    SET_GPR_U32(ctx, 31, 0x41E9D0u);
    ctx->pc = 0x41E9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E9C8u;
    // 0x41e9cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x41E9C8u, 0x41E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E9D0u;
label_41e9d0:
    // 0x41e9d0: 0x92453900  lbu         $a1, 0x3900($s2)
    ctx->pc = 0x41e9d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14592)));
    // 0x41e9d4: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41E9D4u;
    SET_GPR_U32(ctx, 31, 0x41E9DCu);
    ctx->pc = 0x41E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E9D4u;
    // 0x41e9d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41E9D4u, 0x41E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E9DCu;
label_41e9dc:
    // 0x41e9dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41e9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41e9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e9e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41E9E4u;
    SET_GPR_U32(ctx, 31, 0x41E9ECu);
    ctx->pc = 0x41E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E9E4u;
    // 0x41e9e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41E9E4u, 0x41E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E9ECu;
label_41e9ec:
    // 0x41e9ec: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x41e9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x41e9f0: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x41e9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x41e9f4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41e9f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41e9f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41e9f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e9fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ea00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41ea00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ea04: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41EA04u;
    SET_GPR_U32(ctx, 31, 0x41EA0Cu);
    ctx->pc = 0x41EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EA04u;
    // 0x41ea08: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41EA04u, 0x41EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EA0Cu;
label_41ea0c:
    // 0x41ea0c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x41EA0Cu;
    {
        const bool branch_taken_0x41ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EA0Cu;
        // 0x41ea10: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ea0c) {
            ctx->pc = 0x41EBCCu;
            goto label_41ebcc;
        }
    }
    ctx->pc = 0x41EA14u;
label_41ea14:
    // 0x41ea14: 0xc147480  jal         func_51D200
    ctx->pc = 0x41EA14u;
    SET_GPR_U32(ctx, 31, 0x41EA1Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x41EA14u, 0x41EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EA1Cu;
label_41ea1c:
    // 0x41ea1c: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x41EA1Cu;
    {
        const bool branch_taken_0x41ea1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41ea1c) {
            ctx->pc = 0x41EA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41EA1Cu;
            // 0x41ea20: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41EB48u;
            goto label_41eb48;
        }
    }
    ctx->pc = 0x41EA24u;
    // 0x41ea24: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x41EA24u;
    SET_GPR_U32(ctx, 31, 0x41EA2Cu);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x41EA24u, 0x41EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EA2Cu;
label_41ea2c:
    // 0x41ea2c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x41EA2Cu;
    {
        const bool branch_taken_0x41ea2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ea2c) {
            ctx->pc = 0x41EAF0u;
            goto label_41eaf0;
        }
    }
    ctx->pc = 0x41EA34u;
    // 0x41ea34: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x41EA34u;
    SET_GPR_U32(ctx, 31, 0x41EA3Cu);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x41EA34u, 0x41EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EA3Cu;
label_41ea3c:
    // 0x41ea3c: 0x8e270024  lw          $a3, 0x24($s1)
    ctx->pc = 0x41ea3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x41ea40: 0x1447001b  bne         $v0, $a3, . + 4 + (0x1B << 2)
    ctx->pc = 0x41EA40u;
    {
        const bool branch_taken_0x41ea40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x41EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EA40u;
        // 0x41ea44: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ea40) {
            ctx->pc = 0x41EAB0u;
            goto label_41eab0;
        }
    }
    ctx->pc = 0x41EA48u;
    // 0x41ea48: 0x8e300028  lw          $s0, 0x28($s1)
    ctx->pc = 0x41ea48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x41ea4c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x41ea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x41ea50: 0x2463e390  addiu       $v1, $v1, -0x1C70
    ctx->pc = 0x41ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960016));
    // 0x41ea54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41ea54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ea58: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x41ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x41ea5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41ea5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41ea60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41ea60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x41ea64: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x41ea64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41ea68: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x41ea68u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41ea6c: 0xc105c6e  jal         func_4171B8
    ctx->pc = 0x41EA6Cu;
    SET_GPR_U32(ctx, 31, 0x41EA74u);
    ctx->pc = 0x41EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EA6Cu;
    // 0x41ea70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4171B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4171B8u, 0x41EA6Cu, 0x41EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EA74u;
label_41ea74:
    // 0x41ea74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41ea74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ea78: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41EA78u;
    SET_GPR_U32(ctx, 31, 0x41EA80u);
    ctx->pc = 0x41EA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EA78u;
    // 0x41ea7c: 0x2404007b  addiu       $a0, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41EA78u, 0x41EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EA80u;
label_41ea80:
    // 0x41ea80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41ea80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41ea84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41ea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ea88: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41EA88u;
    SET_GPR_U32(ctx, 31, 0x41EA90u);
    ctx->pc = 0x41EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EA88u;
    // 0x41ea8c: 0x24a5e1f8  addiu       $a1, $a1, -0x1E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41EA88u, 0x41EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EA90u;
label_41ea90:
    // 0x41ea90: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x41ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x41ea94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x41ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x41ea98: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x41ea98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x41ea9c: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x41EA9Cu;
    {
        const bool branch_taken_0x41ea9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EA9Cu;
        // 0x41eaa0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ea9c) {
            ctx->pc = 0x41EAF0u;
            goto label_41eaf0;
        }
    }
    ctx->pc = 0x41EAA4u;
    // 0x41eaa4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x41eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41eaa8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x41EAA8u;
    {
        const bool branch_taken_0x41eaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EAA8u;
        // 0x41eaac: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eaa8) {
            ctx->pc = 0x41EAF0u;
            goto label_41eaf0;
        }
    }
    ctx->pc = 0x41EAB0u;
label_41eab0:
    // 0x41eab0: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x41EAB0u;
    {
        const bool branch_taken_0x41eab0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EAB0u;
        // 0x41eab4: 0x92220034  lbu         $v0, 0x34($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eab0) {
            ctx->pc = 0x41EAD0u;
            goto label_41ead0;
        }
    }
    ctx->pc = 0x41EAB8u;
    // 0x41eab8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x41EAB8u;
    {
        const bool branch_taken_0x41eab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41eab8) {
            ctx->pc = 0x41EABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41EAB8u;
            // 0x41eabc: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41EAF0u;
            goto label_41eaf0;
        }
    }
    ctx->pc = 0x41EAC0u;
    // 0x41eac0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41eac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41eac4: 0x2404fff6  addiu       $a0, $zero, -0xA
    ctx->pc = 0x41eac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x41eac8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x41EAC8u;
    {
        const bool branch_taken_0x41eac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EAC8u;
        // 0x41eacc: 0x24a57c90  addiu       $a1, $a1, 0x7C90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eac8) {
            ctx->pc = 0x41EAE4u;
            goto label_41eae4;
        }
    }
    ctx->pc = 0x41EAD0u;
label_41ead0:
    // 0x41ead0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x41EAD0u;
    {
        const bool branch_taken_0x41ead0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41ead0) {
            ctx->pc = 0x41EAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41EAD0u;
            // 0x41ead4: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41EAF0u;
            goto label_41eaf0;
        }
    }
    ctx->pc = 0x41EAD8u;
    // 0x41ead8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41ead8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41eadc: 0x2404fff6  addiu       $a0, $zero, -0xA
    ctx->pc = 0x41eadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x41eae0: 0x24a57ca0  addiu       $a1, $a1, 0x7CA0
    ctx->pc = 0x41eae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31904));
label_41eae4:
    // 0x41eae4: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41EAE4u;
    SET_GPR_U32(ctx, 31, 0x41EAECu);
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41EAE4u, 0x41EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EAECu;
label_41eaec:
    // 0x41eaec: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x41eaecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_41eaf0:
    // 0x41eaf0: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41EAF0u;
    SET_GPR_U32(ctx, 31, 0x41EAF8u);
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41EAF0u, 0x41EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EAF8u;
label_41eaf8:
    // 0x41eaf8: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x41EAF8u;
    SET_GPR_U32(ctx, 31, 0x41EB00u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x41EAF8u, 0x41EB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EB00u;
label_41eb00:
    // 0x41eb00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x41eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x41eb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41eb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41eb08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x41eb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x41eb0c: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x41eb0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x41eb10: 0xc1472be  jal         func_51CAF8
    ctx->pc = 0x41EB10u;
    SET_GPR_U32(ctx, 31, 0x41EB18u);
    ctx->pc = 0x41EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EB10u;
    // 0x41eb14: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CAF8u, 0x41EB10u, 0x41EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EB18u;
label_41eb18:
    // 0x41eb18: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41EB18u;
    SET_GPR_U32(ctx, 31, 0x41EB20u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41EB18u, 0x41EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EB20u;
label_41eb20:
    // 0x41eb20: 0x3c01c2f0  lui         $at, 0xC2F0
    ctx->pc = 0x41eb20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49904 << 16));
    // 0x41eb24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41eb24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41eb28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41eb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41eb2c: 0xc107866  jal         func_41E198
    ctx->pc = 0x41EB2Cu;
    SET_GPR_U32(ctx, 31, 0x41EB34u);
    ctx->pc = 0x41EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EB2Cu;
    // 0x41eb30: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E198u, 0x41EB2Cu, 0x41EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EB34u;
label_41eb34:
    // 0x41eb34: 0x26433900  addiu       $v1, $s2, 0x3900
    ctx->pc = 0x41eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14592));
    // 0x41eb38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41eb3c: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x41eb3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x41eb40: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x41EB40u;
    {
        const bool branch_taken_0x41eb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EB40u;
        // 0x41eb44: 0xac600018  sw          $zero, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eb40) {
            ctx->pc = 0x41EBC8u;
            goto label_41ebc8;
        }
    }
    ctx->pc = 0x41EB48u;
label_41eb48:
    // 0x41eb48: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x41EB48u;
    {
        const bool branch_taken_0x41eb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EB48u;
        // 0x41eb4c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eb48) {
            ctx->pc = 0x41EB8Cu;
            goto label_41eb8c;
        }
    }
    ctx->pc = 0x41EB50u;
    // 0x41eb50: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41EB50u;
    SET_GPR_U32(ctx, 31, 0x41EB58u);
    ctx->pc = 0x41EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EB50u;
    // 0x41eb54: 0x26108fe0  addiu       $s0, $s0, -0x7020 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41EB50u, 0x41EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EB58u;
label_41eb58:
    // 0x41eb58: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x41eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41eb5c: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x41eb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41eb60: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41eb60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41eb64: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41eb64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41eb68: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x41eb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41eb6c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41eb6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41eb70: 0x0  nop
    ctx->pc = 0x41eb70u;
    // NOP
    // 0x41eb74: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x41EB74u;
    {
        const bool branch_taken_0x41eb74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EB74u;
        // 0x41eb78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eb74) {
            ctx->pc = 0x41EBCCu;
            goto label_41ebcc;
        }
    }
    ctx->pc = 0x41EB7Cu;
    // 0x41eb7c: 0xc107914  jal         func_41E450
    ctx->pc = 0x41EB7Cu;
    SET_GPR_U32(ctx, 31, 0x41EB84u);
    ctx->pc = 0x41E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E450u, 0x41EB7Cu, 0x41EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EB84u;
label_41eb84:
    // 0x41eb84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x41EB84u;
    {
        const bool branch_taken_0x41eb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EB84u;
        // 0x41eb88: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eb84) {
            ctx->pc = 0x41EBC8u;
            goto label_41ebc8;
        }
    }
    ctx->pc = 0x41EB8Cu;
label_41eb8c:
    // 0x41eb8c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41EB8Cu;
    SET_GPR_U32(ctx, 31, 0x41EB94u);
    ctx->pc = 0x41EB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EB8Cu;
    // 0x41eb90: 0x26108fe0  addiu       $s0, $s0, -0x7020 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41EB8Cu, 0x41EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EB94u;
label_41eb94:
    // 0x41eb94: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x41eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41eb98: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x41eb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41eb9c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41eb9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41eba0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41eba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41eba4: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x41eba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41eba8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41eba8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41ebac: 0x0  nop
    ctx->pc = 0x41ebacu;
    // NOP
    // 0x41ebb0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x41EBB0u;
    {
        const bool branch_taken_0x41ebb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EBB0u;
        // 0x41ebb4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ebb0) {
            ctx->pc = 0x41EBCCu;
            goto label_41ebcc;
        }
    }
    ctx->pc = 0x41EBB8u;
    // 0x41ebb8: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41EBB8u;
    SET_GPR_U32(ctx, 31, 0x41EBC0u);
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41EBB8u, 0x41EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EBC0u;
label_41ebc0:
    // 0x41ebc0: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x41ebc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x41ebc4: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x41ebc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_41ebc8:
    // 0x41ebc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41ebc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_41ebcc:
    // 0x41ebcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41ebccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41ebd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41ebd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41ebd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41ebd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41ebd8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x41ebd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41ebdc: 0x3e00008  jr          $ra
    ctx->pc = 0x41EBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EBDCu;
        // 0x41ebe0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41EBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41EBE4u;
    // 0x41ebe4: 0x0  nop
    ctx->pc = 0x41ebe4u;
    // NOP
}
