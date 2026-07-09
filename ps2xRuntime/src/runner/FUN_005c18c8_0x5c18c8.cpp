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

// Function: FUN_005c18c8
// Address: 0x5c18c8 - 0x5c1a68
void FUN_005c18c8_0x5c18c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c18c8_0x5c18c8");
#endif

    switch (ctx->pc) {
        case 0x5c18f8u: goto label_5c18f8;
        case 0x5c1910u: goto label_5c1910;
        case 0x5c1930u: goto label_5c1930;
        case 0x5c1980u: goto label_5c1980;
        case 0x5c1990u: goto label_5c1990;
        case 0x5c19b0u: goto label_5c19b0;
        case 0x5c19c8u: goto label_5c19c8;
        case 0x5c19dcu: goto label_5c19dc;
        case 0x5c1a00u: goto label_5c1a00;
        case 0x5c1a20u: goto label_5c1a20;
        case 0x5c1a38u: goto label_5c1a38;
        default: break;
    }

    ctx->pc = 0x5c18c8u;

    // 0x5c18c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c18c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c18cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c18ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c18d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c18d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c18d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c18d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c18d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c18d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c18dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c18dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c18e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c18e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c18e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c18e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c18e8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5c18e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c18ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c18ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c18f0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5C18F0u;
    SET_GPR_U32(ctx, 31, 0x5C18F8u);
    ctx->pc = 0x5C18F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C18F0u;
    // 0x5c18f4: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5C18F0u, 0x5C18F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C18F8u;
label_5c18f8:
    // 0x5c18f8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5c18f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c18fc: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x5c18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5c1900: 0x16020051  bne         $s0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x5C1900u;
    {
        const bool branch_taken_0x5c1900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C1904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1900u;
        // 0x5c1904: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1900) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C1908u;
    // 0x5c1908: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5C1908u;
    SET_GPR_U32(ctx, 31, 0x5C1910u);
    ctx->pc = 0x5C190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1908u;
    // 0x5c190c: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5C1908u, 0x5C1910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1910u;
label_5c1910:
    // 0x5c1910: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5c1910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c1914: 0x1450004c  bne         $v0, $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x5C1914u;
    {
        const bool branch_taken_0x5c1914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5C1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1914u;
        // 0x5c1918: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1914) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C191Cu;
    // 0x5c191c: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x5c191cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5c1920: 0x267001b0  addiu       $s0, $s3, 0x1B0
    ctx->pc = 0x5c1920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5c1924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c1924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1928: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5C1928u;
    SET_GPR_U32(ctx, 31, 0x5C1930u);
    ctx->pc = 0x5C192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1928u;
    // 0x5c192c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5C1928u, 0x5C1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1930u;
label_5c1930:
    // 0x5c1930: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5c1930u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x5c1934: 0x3c014167  lui         $at, 0x4167
    ctx->pc = 0x5c1934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16743 << 16));
    // 0x5c1938: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x5c1938u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x5c193c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c193cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c1940: 0x0  nop
    ctx->pc = 0x5c1940u;
    // NOP
    // 0x5c1944: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5c1944u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c1948: 0x0  nop
    ctx->pc = 0x5c1948u;
    // NOP
    // 0x5c194c: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x5C194Cu;
    {
        const bool branch_taken_0x5c194c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C1950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C194Cu;
        // 0x5c1950: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c194c) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C1954u;
    // 0x5c1954: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c1954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c1958: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c1958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c195c: 0x0  nop
    ctx->pc = 0x5c195cu;
    // NOP
    // 0x5c1960: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5c1960u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c1964: 0x0  nop
    ctx->pc = 0x5c1964u;
    // NOP
    // 0x5c1968: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x5C1968u;
    {
        const bool branch_taken_0x5c1968 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1968u;
        // 0x5c196c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1968) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C1970u;
    // 0x5c1970: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5c1970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1974: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c1974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1978: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5C1978u;
    SET_GPR_U32(ctx, 31, 0x5C1980u);
    ctx->pc = 0x5C197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1978u;
    // 0x5c197c: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5C1978u, 0x5C1980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1980u;
label_5c1980:
    // 0x5c1980: 0x3610e38e  ori         $s0, $s0, 0xE38E
    ctx->pc = 0x5c1980u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)58254);
    // 0x5c1984: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5c1984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5c1988: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5C1988u;
    SET_GPR_U32(ctx, 31, 0x5C1990u);
    ctx->pc = 0x5C198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1988u;
    // 0x5c198c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5C1988u, 0x5C1990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1990u;
label_5c1990:
    // 0x5c1990: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5c1990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5c1994: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5c1994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5c1998: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x5c1998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5c199c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5c199cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5c19a0: 0xa38824  and         $s1, $a1, $v1
    ctx->pc = 0x5c19a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x5c19a4: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x5c19a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5c19a8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5C19A8u;
    SET_GPR_U32(ctx, 31, 0x5C19B0u);
    ctx->pc = 0x5C19ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C19A8u;
    // 0x5c19ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5C19A8u, 0x5C19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C19B0u;
label_5c19b0:
    // 0x5c19b0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5c19b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5c19b4: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5C19B4u;
    {
        const bool branch_taken_0x5c19b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C19B4u;
        // 0x5c19b8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c19b4) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C19BCu;
    // 0x5c19bc: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x5c19bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x5c19c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5C19C0u;
    SET_GPR_U32(ctx, 31, 0x5C19C8u);
    ctx->pc = 0x5C19C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C19C0u;
    // 0x5c19c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5C19C0u, 0x5C19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C19C8u;
label_5c19c8:
    // 0x5c19c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5c19c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5c19cc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5C19CCu;
    {
        const bool branch_taken_0x5c19cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C19D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C19CCu;
        // 0x5c19d0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c19cc) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C19D4u;
    // 0x5c19d4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5C19D4u;
    SET_GPR_U32(ctx, 31, 0x5C19DCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5C19D4u, 0x5C19DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C19DCu;
label_5c19dc:
    // 0x5c19dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5c19dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c19e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c19e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c19e4: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x5c19e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x5c19e8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x5c19e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c19ec: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C19ECu;
    {
        const bool branch_taken_0x5c19ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x5C19F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C19ECu;
        // 0x5c19f0: 0x2a00b  movn        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c19ec) {
            ctx->pc = 0x5C1A0Cu;
            goto label_5c1a0c;
        }
    }
    ctx->pc = 0x5C19F4u;
    // 0x5c19f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c19f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c19f8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C19F8u;
    SET_GPR_U32(ctx, 31, 0x5C1A00u);
    ctx->pc = 0x5C19FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C19F8u;
    // 0x5c19fc: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C19F8u, 0x5C1A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1A00u;
label_5c1a00:
    // 0x5c1a00: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x5c1a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x5c1a04: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5c1a04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c1a08: 0x203a00a  movz        $s4, $s0, $v1
    ctx->pc = 0x5c1a08u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
label_5c1a0c:
    // 0x5c1a0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5c1a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c1a10: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C1A10u;
    {
        const bool branch_taken_0x5c1a10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1A10u;
        // 0x5c1a14: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1a10) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C1A18u;
    // 0x5c1a18: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5C1A18u;
    SET_GPR_U32(ctx, 31, 0x5C1A20u);
    ctx->pc = 0x5C1A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1A18u;
    // 0x5c1a1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5C1A18u, 0x5C1A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1A20u;
label_5c1a20:
    // 0x5c1a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c1a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1a24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c1a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c1a28: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C1A28u;
    {
        const bool branch_taken_0x5c1a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c1a28) {
            ctx->pc = 0x5C1A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1A28u;
            // 0x5c1a2c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1A44u;
            goto label_5c1a44;
        }
    }
    ctx->pc = 0x5C1A30u;
    // 0x5c1a30: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5C1A30u;
    SET_GPR_U32(ctx, 31, 0x5C1A38u);
    ctx->pc = 0x5C1A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1A30u;
    // 0x5c1a34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5C1A30u, 0x5C1A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1A38u;
label_5c1a38:
    // 0x5c1a38: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C1A38u;
    {
        const bool branch_taken_0x5c1a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5C1A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1A38u;
        // 0x5c1a3c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1a38) {
            ctx->pc = 0x5C1A48u;
            goto label_5c1a48;
        }
    }
    ctx->pc = 0x5C1A40u;
    // 0x5c1a40: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5c1a40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c1a44:
    // 0x5c1a44: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5c1a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5c1a48:
    // 0x5c1a48: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c1a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c1a4c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c1a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c1a50: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c1a50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c1a54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c1a54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1a58: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c1a58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1a5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c1a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c1a60: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1A60u;
        // 0x5c1a64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1A68u;
}
