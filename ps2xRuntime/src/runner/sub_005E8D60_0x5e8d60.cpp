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

// Function: sub_005E8D60
// Address: 0x5e8d60 - 0x5e9338
void sub_005E8D60_0x5e8d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E8D60_0x5e8d60");
#endif

    switch (ctx->pc) {
        case 0x5e8db4u: goto label_5e8db4;
        case 0x5e8dc4u: goto label_5e8dc4;
        case 0x5e8dd0u: goto label_5e8dd0;
        case 0x5e8dd8u: goto label_5e8dd8;
        case 0x5e8de4u: goto label_5e8de4;
        case 0x5e8e08u: goto label_5e8e08;
        case 0x5e8e74u: goto label_5e8e74;
        case 0x5e8e80u: goto label_5e8e80;
        case 0x5e8edcu: goto label_5e8edc;
        case 0x5e8ef4u: goto label_5e8ef4;
        case 0x5e8f98u: goto label_5e8f98;
        case 0x5e8facu: goto label_5e8fac;
        case 0x5e8fe0u: goto label_5e8fe0;
        case 0x5e8fecu: goto label_5e8fec;
        case 0x5e8ffcu: goto label_5e8ffc;
        case 0x5e9014u: goto label_5e9014;
        case 0x5e9028u: goto label_5e9028;
        case 0x5e9038u: goto label_5e9038;
        case 0x5e9048u: goto label_5e9048;
        case 0x5e907cu: goto label_5e907c;
        case 0x5e908cu: goto label_5e908c;
        case 0x5e909cu: goto label_5e909c;
        case 0x5e90e0u: goto label_5e90e0;
        case 0x5e9104u: goto label_5e9104;
        case 0x5e9128u: goto label_5e9128;
        case 0x5e9150u: goto label_5e9150;
        case 0x5e916cu: goto label_5e916c;
        case 0x5e9180u: goto label_5e9180;
        case 0x5e91a0u: goto label_5e91a0;
        case 0x5e91d0u: goto label_5e91d0;
        case 0x5e91f8u: goto label_5e91f8;
        case 0x5e9204u: goto label_5e9204;
        case 0x5e9218u: goto label_5e9218;
        case 0x5e9244u: goto label_5e9244;
        case 0x5e9250u: goto label_5e9250;
        case 0x5e9258u: goto label_5e9258;
        case 0x5e9260u: goto label_5e9260;
        case 0x5e928cu: goto label_5e928c;
        default: break;
    }

    ctx->pc = 0x5e8d60u;

    // 0x5e8d60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5e8d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5e8d64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8d68: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5e8d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5e8d6c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5e8d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e8d70: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5e8d70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8d74: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5e8d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5e8d78: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5e8d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5e8d7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8d80: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5e8d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5e8d84: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x5e8d84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e8d88: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5e8d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5e8d8c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5e8d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5e8d90: 0x24170058  addiu       $s7, $zero, 0x58
    ctx->pc = 0x5e8d90u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5e8d94: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5e8d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5e8d98: 0x3c1e0004  lui         $fp, 0x4
    ctx->pc = 0x5e8d98u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)4 << 16));
    // 0x5e8d9c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5e8d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5e8da0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5e8da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5e8da4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5e8da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5e8da8: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x5e8da8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x5e8dac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8DACu;
    SET_GPR_U32(ctx, 31, 0x5E8DB4u);
    ctx->pc = 0x5E8DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8DACu;
    // 0x5e8db0: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8DACu, 0x5E8DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8DB4u;
label_5e8db4:
    // 0x5e8db4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5e8db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e8db8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8dbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8DBCu;
    SET_GPR_U32(ctx, 31, 0x5E8DC4u);
    ctx->pc = 0x5E8DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8DBCu;
    // 0x5e8dc0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8DBCu, 0x5E8DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8DC4u;
label_5e8dc4:
    // 0x5e8dc4: 0x8e90002c  lw          $s0, 0x2C($s4)
    ctx->pc = 0x5e8dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x5e8dc8: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x5e8dc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5e8dcc: 0x0  nop
    ctx->pc = 0x5e8dccu;
    // NOP
label_5e8dd0:
    // 0x5e8dd0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E8DD0u;
    SET_GPR_U32(ctx, 31, 0x5E8DD8u);
    ctx->pc = 0x5E8DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8DD0u;
    // 0x5e8dd4: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E8DD0u, 0x5E8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8DD8u;
label_5e8dd8:
    // 0x5e8dd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8ddc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E8DDCu;
    SET_GPR_U32(ctx, 31, 0x5E8DE4u);
    ctx->pc = 0x5E8DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8DDCu;
    // 0x5e8de0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E8DDCu, 0x5E8DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8DE4u;
label_5e8de4:
    // 0x5e8de4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5e8de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8de8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5e8de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5e8dec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5e8decu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5e8df0: 0x5477005e  bnel        $v1, $s7, . + 4 + (0x5E << 2)
    ctx->pc = 0x5E8DF0u;
    {
        const bool branch_taken_0x5e8df0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x5e8df0) {
            ctx->pc = 0x5E8DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8DF0u;
            // 0x5e8df4: 0x8e820024  lw          $v0, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8F6Cu;
            goto label_5e8f6c;
        }
    }
    ctx->pc = 0x5E8DF8u;
    // 0x5e8df8: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x5e8df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e8dfc: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x5e8dfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5e8e00: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x5e8e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5e8e04: 0x0  nop
    ctx->pc = 0x5e8e04u;
    // NOP
label_5e8e08:
    // 0x5e8e08: 0x6600011  bltz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x5E8E08u;
    {
        const bool branch_taken_0x5e8e08 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x5E8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8E08u;
        // 0x5e8e0c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8e08) {
            ctx->pc = 0x5E8E50u;
            goto label_5e8e50;
        }
    }
    ctx->pc = 0x5E8E10u;
    // 0x5e8e10: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x5e8e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e8e14: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5e8e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5e8e18: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5e8e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e8e1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5e8e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5e8e20: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e8e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8e24: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5e8e24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e8e28: 0x0  nop
    ctx->pc = 0x5e8e28u;
    // NOP
    // 0x5e8e2c: 0x4502fff6  bc1fl       . + 4 + (-0xA << 2)
    ctx->pc = 0x5E8E2Cu;
    {
        const bool branch_taken_0x5e8e2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e8e2c) {
            ctx->pc = 0x5E8E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8E2Cu;
            // 0x5e8e30: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e8e08;
        }
    }
    ctx->pc = 0x5E8E34u;
    // 0x5e8e34: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5e8e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8e38: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5e8e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5e8e3c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x5e8e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e8e40: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5e8e40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5e8e44: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5e8e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8e48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5E8E48u;
    {
        const bool branch_taken_0x5e8e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8E48u;
        // 0x5e8e4c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8e48) {
            ctx->pc = 0x5E8E68u;
            goto label_5e8e68;
        }
    }
    ctx->pc = 0x5E8E50u;
label_5e8e50:
    // 0x5e8e50: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e8e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e8e54: 0xc42072d8  lwc1        $f0, 0x72D8($at)
    ctx->pc = 0x5e8e54u;
    { uint32_t bits = FAST_READ32(0x9072D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8e58: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e8e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e8e5c: 0xc42172dc  lwc1        $f1, 0x72DC($at)
    ctx->pc = 0x5e8e5cu;
    { uint32_t bits = FAST_READ32(0x9072DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e8e60: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5e8e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5e8e64: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5e8e64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_5e8e68:
    // 0x5e8e68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8e6c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5E8E6Cu;
    SET_GPR_U32(ctx, 31, 0x5E8E74u);
    ctx->pc = 0x5E8E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8E6Cu;
    // 0x5e8e70: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5E8E6Cu, 0x5E8E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8E74u;
label_5e8e74:
    // 0x5e8e74: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5e8e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e8e78: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5E8E78u;
    SET_GPR_U32(ctx, 31, 0x5E8E80u);
    ctx->pc = 0x5E8E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8E78u;
    // 0x5e8e7c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5E8E78u, 0x5E8E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8E80u;
label_5e8e80:
    // 0x5e8e80: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5e8e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8e84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5e8e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5e8e88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e8e88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e8e8c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5e8e8cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5e8e90: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5e8e90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e8e94: 0x0  nop
    ctx->pc = 0x5e8e94u;
    // NOP
    // 0x5e8e98: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x5E8E98u;
    {
        const bool branch_taken_0x5e8e98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8E98u;
        // 0x5e8e9c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8e98) {
            ctx->pc = 0x5E8F14u;
            goto label_5e8f14;
        }
    }
    ctx->pc = 0x5E8EA0u;
    // 0x5e8ea0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5e8ea0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5e8ea4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5e8ea4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e8ea8: 0x0  nop
    ctx->pc = 0x5e8ea8u;
    // NOP
    // 0x5e8eac: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x5E8EACu;
    {
        const bool branch_taken_0x5e8eac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e8eac) {
            ctx->pc = 0x5E8EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8EACu;
            // 0x5e8eb0: 0xc6410218  lwc1        $f1, 0x218($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8F18u;
            goto label_5e8f18;
        }
    }
    ctx->pc = 0x5E8EB4u;
    // 0x5e8eb4: 0x6600007  bltz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E8EB4u;
    {
        const bool branch_taken_0x5e8eb4 = (GPR_S32(ctx, 19) < 0);
        if (branch_taken_0x5e8eb4) {
            ctx->pc = 0x5E8ED4u;
            goto label_5e8ed4;
        }
    }
    ctx->pc = 0x5E8EBCu;
    // 0x5e8ebc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5e8ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5e8ec0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5e8ec0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5e8ec4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e8ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e8ec8: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x5e8ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x5e8ecc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5E8ECCu;
    {
        const bool branch_taken_0x5e8ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8ECCu;
        // 0x5e8ed0: 0xe6400208  swc1        $f0, 0x208($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8ecc) {
            ctx->pc = 0x5E8F60u;
            goto label_5e8f60;
        }
    }
    ctx->pc = 0x5E8ED4u;
label_5e8ed4:
    // 0x5e8ed4: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5E8ED4u;
    SET_GPR_U32(ctx, 31, 0x5E8EDCu);
    ctx->pc = 0x5E8ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8ED4u;
    // 0x5e8ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5E8ED4u, 0x5E8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8EDCu;
label_5e8edc:
    // 0x5e8edc: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x5e8edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x5e8ee0: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x5e8ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x5e8ee4: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E8EE4u;
    {
        const bool branch_taken_0x5e8ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e8ee4) {
            ctx->pc = 0x5E8EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8EE4u;
            // 0x5e8ee8: 0x8e830020  lw          $v1, 0x20($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8EFCu;
            goto label_5e8efc;
        }
    }
    ctx->pc = 0x5E8EECu;
    // 0x5e8eec: 0xc17a79c  jal         func_5E9E70
    ctx->pc = 0x5E8EECu;
    SET_GPR_U32(ctx, 31, 0x5E8EF4u);
    ctx->pc = 0x5E8EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8EECu;
    // 0x5e8ef0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9E70u, 0x5E8EECu, 0x5E8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8EF4u;
label_5e8ef4:
    // 0x5e8ef4: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x5e8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x5e8ef8: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x5e8ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_5e8efc:
    // 0x5e8efc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5e8efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5e8f00: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x5e8f00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5e8f04: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E8F04u;
    {
        const bool branch_taken_0x5e8f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8F04u;
        // 0x5e8f08: 0xae82002c  sw          $v0, 0x2C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8f04) {
            ctx->pc = 0x5E8F68u;
            goto label_5e8f68;
        }
    }
    ctx->pc = 0x5E8F0Cu;
    // 0x5e8f0c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5E8F0Cu;
    {
        const bool branch_taken_0x5e8f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8F0Cu;
        // 0x5e8f10: 0xae80002c  sw          $zero, 0x2C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8f0c) {
            ctx->pc = 0x5E8F68u;
            goto label_5e8f68;
        }
    }
    ctx->pc = 0x5E8F14u;
label_5e8f14:
    // 0x5e8f14: 0xc6410218  lwc1        $f1, 0x218($s2)
    ctx->pc = 0x5e8f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5e8f18:
    // 0x5e8f18: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5e8f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5e8f1c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5e8f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5e8f20: 0x0  nop
    ctx->pc = 0x5e8f20u;
    // NOP
    // 0x5e8f24: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5e8f24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e8f28: 0x0  nop
    ctx->pc = 0x5e8f28u;
    // NOP
    // 0x5e8f2c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5E8F2Cu;
    {
        const bool branch_taken_0x5e8f2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8F2Cu;
        // 0x5e8f30: 0xae42020c  sw          $v0, 0x20C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8f2c) {
            ctx->pc = 0x5E8F5Cu;
            goto label_5e8f5c;
        }
    }
    ctx->pc = 0x5E8F34u;
    // 0x5e8f34: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5e8f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5e8f38: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5e8f38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5e8f3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e8f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e8f40: 0x0  nop
    ctx->pc = 0x5e8f40u;
    // NOP
    // 0x5e8f44: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5e8f44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e8f48: 0xa2510214  sb          $s1, 0x214($s2)
    ctx->pc = 0x5e8f48u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x5e8f4c: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x5e8f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x5e8f50: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x5e8f50u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x5e8f54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E8F54u;
    {
        const bool branch_taken_0x5e8f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8F54u;
        // 0x5e8f58: 0xe6400208  swc1        $f0, 0x208($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8f54) {
            ctx->pc = 0x5E8F68u;
            goto label_5e8f68;
        }
    }
    ctx->pc = 0x5E8F5Cu;
label_5e8f5c:
    // 0x5e8f5c: 0xe6420208  swc1        $f2, 0x208($s2)
    ctx->pc = 0x5e8f5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
label_5e8f60:
    // 0x5e8f60: 0xa2510214  sb          $s1, 0x214($s2)
    ctx->pc = 0x5e8f60u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x5e8f64: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x5e8f64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
label_5e8f68:
    // 0x5e8f68: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x5e8f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_5e8f6c:
    // 0x5e8f6c: 0x5602004f  bnel        $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x5E8F6Cu;
    {
        const bool branch_taken_0x5e8f6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e8f6c) {
            ctx->pc = 0x5E8F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8F6Cu;
            // 0x5e8f70: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E90ACu;
            goto label_5e90ac;
        }
    }
    ctx->pc = 0x5E8F74u;
    // 0x5e8f74: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x5e8f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e8f78: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5e8f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e8f7c: 0xc48001b4  lwc1        $f0, 0x1B4($a0)
    ctx->pc = 0x5e8f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8f80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e8f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e8f84: 0x0  nop
    ctx->pc = 0x5e8f84u;
    // NOP
    // 0x5e8f88: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5E8F88u;
    {
        const bool branch_taken_0x5e8f88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E8F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8F88u;
        // 0x5e8f8c: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8f88) {
            ctx->pc = 0x5E8FA0u;
            goto label_5e8fa0;
        }
    }
    ctx->pc = 0x5E8F90u;
    // 0x5e8f90: 0xc17a79c  jal         func_5E9E70
    ctx->pc = 0x5E8F90u;
    SET_GPR_U32(ctx, 31, 0x5E8F98u);
    ctx->pc = 0x5E8F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8F90u;
    // 0x5e8f94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9E70u, 0x5E8F90u, 0x5E8F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8F98u;
label_5e8f98:
    // 0x5e8f98: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x5E8F98u;
    {
        const bool branch_taken_0x5e8f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8F98u;
        // 0x5e8f9c: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8f98) {
            ctx->pc = 0x5E90ACu;
            goto label_5e90ac;
        }
    }
    ctx->pc = 0x5E8FA0u;
label_5e8fa0:
    // 0x5e8fa0: 0x248401b0  addiu       $a0, $a0, 0x1B0
    ctx->pc = 0x5e8fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x5e8fa4: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E8FA4u;
    SET_GPR_U32(ctx, 31, 0x5E8FACu);
    ctx->pc = 0x5E8FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8FA4u;
    // 0x5e8fa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E8FA4u, 0x5E8FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8FACu;
label_5e8fac:
    // 0x5e8fac: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5e8facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5e8fb0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5e8fb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e8fb4: 0x14570033  bne         $v0, $s7, . + 4 + (0x33 << 2)
    ctx->pc = 0x5E8FB4u;
    {
        const bool branch_taken_0x5e8fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x5E8FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8FB4u;
        // 0x5e8fb8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8fb4) {
            ctx->pc = 0x5E9084u;
            goto label_5e9084;
        }
    }
    ctx->pc = 0x5E8FBCu;
    // 0x5e8fbc: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x5e8fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x5e8fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e8fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e8fc4: 0x0  nop
    ctx->pc = 0x5e8fc4u;
    // NOP
    // 0x5e8fc8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5e8fc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e8fcc: 0x0  nop
    ctx->pc = 0x5e8fccu;
    // NOP
    // 0x5e8fd0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5E8FD0u;
    {
        const bool branch_taken_0x5e8fd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e8fd0) {
            ctx->pc = 0x5E9030u;
            goto label_5e9030;
        }
    }
    ctx->pc = 0x5E8FD8u;
    // 0x5e8fd8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5E8FD8u;
    SET_GPR_U32(ctx, 31, 0x5E8FE0u);
    ctx->pc = 0x5E8FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8FD8u;
    // 0x5e8fdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5E8FD8u, 0x5E8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8FE0u;
label_5e8fe0:
    // 0x5e8fe0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e8fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8fe4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5E8FE4u;
    SET_GPR_U32(ctx, 31, 0x5E8FECu);
    ctx->pc = 0x5E8FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8FE4u;
    // 0x5e8fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5E8FE4u, 0x5E8FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8FECu;
label_5e8fec:
    // 0x5e8fec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5e8fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8ff4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8FF4u;
    SET_GPR_U32(ctx, 31, 0x5E8FFCu);
    ctx->pc = 0x5E8FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8FF4u;
    // 0x5e8ff8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8FF4u, 0x5E8FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8FFCu;
label_5e8ffc:
    // 0x5e8ffc: 0xa3b10020  sb          $s1, 0x20($sp)
    ctx->pc = 0x5e8ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 17));
    // 0x5e9000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e9000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9004: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5e9004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9008: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5e9008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e900c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5E900Cu;
    SET_GPR_U32(ctx, 31, 0x5E9014u);
    ctx->pc = 0x5E9010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E900Cu;
    // 0x5e9010: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5E900Cu, 0x5E9014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9014u;
label_5e9014:
    // 0x5e9014: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5e9014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5e9018: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e9018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e901c: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x5e901cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x5e9020: 0xc124890  jal         func_492240
    ctx->pc = 0x5E9020u;
    SET_GPR_U32(ctx, 31, 0x5E9028u);
    ctx->pc = 0x5E9024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9020u;
    // 0x5e9024: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E9020u, 0x5E9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9028u;
label_5e9028:
    // 0x5e9028: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5E9028u;
    {
        const bool branch_taken_0x5e9028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9028u;
        // 0x5e902c: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9028) {
            ctx->pc = 0x5E90ACu;
            goto label_5e90ac;
        }
    }
    ctx->pc = 0x5E9030u;
label_5e9030:
    // 0x5e9030: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E9030u;
    SET_GPR_U32(ctx, 31, 0x5E9038u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E9030u, 0x5E9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9038u;
label_5e9038:
    // 0x5e9038: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x5E9038u;
    {
        const bool branch_taken_0x5e9038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e9038) {
            ctx->pc = 0x5E903Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9038u;
            // 0x5e903c: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E90ACu;
            goto label_5e90ac;
        }
    }
    ctx->pc = 0x5E9040u;
    // 0x5e9040: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x5E9040u;
    SET_GPR_U32(ctx, 31, 0x5E9048u);
    ctx->pc = 0x5E9044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9040u;
    // 0x5e9044: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x5E9040u, 0x5E9048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9048u;
label_5e9048:
    // 0x5e9048: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x5e9048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5e904c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5e904cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5e9050: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5e9050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5e9054: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e9054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e9058: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e9058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e905c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x5e905cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x5e9060: 0xac5200c4  sw          $s2, 0xC4($v0)
    ctx->pc = 0x5e9060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 18));
    // 0x5e9064: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x5e9064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x5e9068: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e9068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e906c: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x5e906cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x5e9070: 0xa0460030  sb          $a2, 0x30($v0)
    ctx->pc = 0x5e9070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x5e9074: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x5E9074u;
    SET_GPR_U32(ctx, 31, 0x5E907Cu);
    ctx->pc = 0x5E9078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9074u;
    // 0x5e9078: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x5E9074u, 0x5E907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E907Cu;
label_5e907c:
    // 0x5e907c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5E907Cu;
    {
        const bool branch_taken_0x5e907c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E907Cu;
        // 0x5e9080: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e907c) {
            ctx->pc = 0x5E90ACu;
            goto label_5e90ac;
        }
    }
    ctx->pc = 0x5E9084u;
label_5e9084:
    // 0x5e9084: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E9084u;
    SET_GPR_U32(ctx, 31, 0x5E908Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E9084u, 0x5E908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E908Cu;
label_5e908c:
    // 0x5e908c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E908Cu;
    {
        const bool branch_taken_0x5e908c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e908c) {
            ctx->pc = 0x5E9090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E908Cu;
            // 0x5e9090: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E90ACu;
            goto label_5e90ac;
        }
    }
    ctx->pc = 0x5E9094u;
    // 0x5e9094: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x5E9094u;
    SET_GPR_U32(ctx, 31, 0x5E909Cu);
    ctx->pc = 0x5E9098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9094u;
    // 0x5e9098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x5E9094u, 0x5E909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E909Cu;
label_5e909c:
    // 0x5e909c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5e909cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5e90a0: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x5e90a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x5e90a4: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x5e90a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x5e90a8: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x5e90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_5e90ac:
    // 0x5e90ac: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x5e90acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e90b0: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x5e90b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x5e90b4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5e90b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e90b8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5e90b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5e90bc: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E90BCu;
    {
        const bool branch_taken_0x5e90bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E90C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E90BCu;
        // 0x5e90c0: 0x8e840028  lw          $a0, 0x28($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e90bc) {
            ctx->pc = 0x5E90CCu;
            goto label_5e90cc;
        }
    }
    ctx->pc = 0x5E90C4u;
    // 0x5e90c4: 0x1604ff42  bne         $s0, $a0, . + 4 + (-0xBE << 2)
    ctx->pc = 0x5E90C4u;
    {
        const bool branch_taken_0x5e90c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x5e90c4) {
            ctx->pc = 0x5E8DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e8dd0;
        }
    }
    ctx->pc = 0x5E90CCu;
label_5e90cc:
    // 0x5e90cc: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x5e90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x5e90d0: 0x1082008b  beq         $a0, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x5E90D0u;
    {
        const bool branch_taken_0x5e90d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E90D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E90D0u;
        // 0x5e90d4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e90d0) {
            ctx->pc = 0x5E9300u;
            goto label_5e9300;
        }
    }
    ctx->pc = 0x5E90D8u;
    // 0x5e90d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E90D8u;
    SET_GPR_U32(ctx, 31, 0x5E90E0u);
    ctx->pc = 0x5E90DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E90D8u;
    // 0x5e90dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E90D8u, 0x5E90E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E90E0u;
label_5e90e0:
    // 0x5e90e0: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x5e90e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e90e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e90e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e90e8: 0x8e850028  lw          $a1, 0x28($s4)
    ctx->pc = 0x5e90e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x5e90ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5e90ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5e90f0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x5e90f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5e90f4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x5e90f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5e90f8: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x5e90f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x5e90fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E90FCu;
    SET_GPR_U32(ctx, 31, 0x5E9104u);
    ctx->pc = 0x5E9100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E90FCu;
    // 0x5e9100: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E90FCu, 0x5E9104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9104u;
label_5e9104:
    // 0x5e9104: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x5e9104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e9108: 0x1860007c  blez        $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x5E9108u;
    {
        const bool branch_taken_0x5e9108 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x5E910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9108u;
        // 0x5e910c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9108) {
            ctx->pc = 0x5E92FCu;
            goto label_5e92fc;
        }
    }
    ctx->pc = 0x5E9110u;
    // 0x5e9110: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5e9110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5e9114: 0x2416fff4  addiu       $s6, $zero, -0xC
    ctx->pc = 0x5e9114u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x5e9118: 0x2451f630  addiu       $s1, $v0, -0x9D0
    ctx->pc = 0x5e9118u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964784));
    // 0x5e911c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5e911cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9120: 0x241e000c  addiu       $fp, $zero, 0xC
    ctx->pc = 0x5e9120u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e9124: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5e9124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e9128:
    // 0x5e9128: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5e9128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e912c: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5e912cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9130: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x5e9130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x5e9134: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e9134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9138: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e9138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e913c: 0x0  nop
    ctx->pc = 0x5e913cu;
    // NOP
    // 0x5e9140: 0x45020068  bc1fl       . + 4 + (0x68 << 2)
    ctx->pc = 0x5E9140u;
    {
        const bool branch_taken_0x5e9140 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e9140) {
            ctx->pc = 0x5E9144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9140u;
            // 0x5e9144: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E92E4u;
            goto label_5e92e4;
        }
    }
    ctx->pc = 0x5E9148u;
    // 0x5e9148: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E9148u;
    SET_GPR_U32(ctx, 31, 0x5E9150u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E9148u, 0x5E9150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9150u;
label_5e9150:
    // 0x5e9150: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5e9150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5e9154: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x5e9154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e9158: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5e9158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5e915c: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x5e915cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5e9160: 0xc4550000  lwc1        $f21, 0x0($v0)
    ctx->pc = 0x5e9160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e9164: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E9164u;
    SET_GPR_U32(ctx, 31, 0x5E916Cu);
    ctx->pc = 0x5E9168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9164u;
    // 0x5e9168: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E9164u, 0x5E916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E916Cu;
label_5e916c:
    // 0x5e916c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e916cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5e9170: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x5e9170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5e9174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e9174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9178: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E9178u;
    SET_GPR_U32(ctx, 31, 0x5E9180u);
    ctx->pc = 0x5E917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9178u;
    // 0x5e917c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E9178u, 0x5E9180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9180u;
label_5e9180:
    // 0x5e9180: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5e9180u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e9184: 0x0  nop
    ctx->pc = 0x5e9184u;
    // NOP
    // 0x5e9188: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5E9188u;
    {
        const bool branch_taken_0x5e9188 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9188u;
        // 0x5e918c: 0x27b70030  addiu       $s7, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9188) {
            ctx->pc = 0x5E91E4u;
            goto label_5e91e4;
        }
    }
    ctx->pc = 0x5E9190u;
    // 0x5e9190: 0x27e8818  mult        $s1, $s3, $fp
    ctx->pc = 0x5e9190u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5e9194: 0x2610fff4  addiu       $s0, $s0, -0xC
    ctx->pc = 0x5e9194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x5e9198: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x5e9198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e919c: 0x0  nop
    ctx->pc = 0x5e919cu;
    // NOP
label_5e91a0:
    // 0x5e91a0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5e91a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5e91a4: 0x4614ad41  sub.s       $f21, $f21, $f20
    ctx->pc = 0x5e91a4u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x5e91a8: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x5e91a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5e91ac: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x5e91acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5e91b0: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x5e91b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x5e91b4: 0x26d6000c  addiu       $s6, $s6, 0xC
    ctx->pc = 0x5e91b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x5e91b8: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x5E91B8u;
    {
        const bool branch_taken_0x5e91b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E91BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E91B8u;
        // 0x5e91bc: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e91b8) {
            ctx->pc = 0x5E92FCu;
            goto label_5e92fc;
        }
    }
    ctx->pc = 0x5E91C0u;
    // 0x5e91c0: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x5e91c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e91c4: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x5e91c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5e91c8: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E91C8u;
    SET_GPR_U32(ctx, 31, 0x5E91D0u);
    ctx->pc = 0x5E91CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E91C8u;
    // 0x5e91cc: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E91C8u, 0x5E91D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E91D0u;
label_5e91d0:
    // 0x5e91d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e91d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5e91d4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5e91d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e91d8: 0x0  nop
    ctx->pc = 0x5e91d8u;
    // NOP
    // 0x5e91dc: 0x4503fff0  bc1tl       . + 4 + (-0x10 << 2)
    ctx->pc = 0x5E91DCu;
    {
        const bool branch_taken_0x5e91dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e91dc) {
            ctx->pc = 0x5E91E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E91DCu;
            // 0x5e91e0: 0x8e820020  lw          $v0, 0x20($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E91A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e91a0;
        }
    }
    ctx->pc = 0x5E91E4u;
label_5e91e4:
    // 0x5e91e4: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x5e91e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e91e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e91e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e91ec: 0xb53021  addu        $a2, $a1, $s5
    ctx->pc = 0x5e91ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x5e91f0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5E91F0u;
    SET_GPR_U32(ctx, 31, 0x5E91F8u);
    ctx->pc = 0x5E91F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E91F0u;
    // 0x5e91f4: 0xb62821  addu        $a1, $a1, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5E91F0u, 0x5E91F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E91F8u;
label_5e91f8:
    // 0x5e91f8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5e91f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e91fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5E91FCu;
    SET_GPR_U32(ctx, 31, 0x5E9204u);
    ctx->pc = 0x5E9200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E91FCu;
    // 0x5e9200: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5E91FCu, 0x5E9204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9204u;
label_5e9204:
    // 0x5e9204: 0x4615a301  sub.s       $f12, $f20, $f21
    ctx->pc = 0x5e9204u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e9208: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e9208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e920c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5e920cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9210: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5E9210u;
    SET_GPR_U32(ctx, 31, 0x5E9218u);
    ctx->pc = 0x5E9214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9210u;
    // 0x5e9214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5E9210u, 0x5E9218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9218u;
label_5e9218:
    // 0x5e9218: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5e9218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e921c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x5e921cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9220: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x5e9220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x5e9224: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x5e9224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5e9228: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5e9228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e922c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e922cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e9230: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x5e9230u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5e9234: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e9234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9238: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x5e9238u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5e923c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E923Cu;
    SET_GPR_U32(ctx, 31, 0x5E9244u);
    ctx->pc = 0x5E9240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E923Cu;
    // 0x5e9240: 0xe7a20034  swc1        $f2, 0x34($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E923Cu, 0x5E9244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9244u;
label_5e9244:
    // 0x5e9244: 0x96850028  lhu         $a1, 0x28($s4)
    ctx->pc = 0x5e9244u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x5e9248: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E9248u;
    SET_GPR_U32(ctx, 31, 0x5E9250u);
    ctx->pc = 0x5E924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9248u;
    // 0x5e924c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E9248u, 0x5E9250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9250u;
label_5e9250:
    // 0x5e9250: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5E9250u;
    SET_GPR_U32(ctx, 31, 0x5E9258u);
    ctx->pc = 0x5E9254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9250u;
    // 0x5e9254: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5E9250u, 0x5E9258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9258u;
label_5e9258:
    // 0x5e9258: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E9258u;
    SET_GPR_U32(ctx, 31, 0x5E9260u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E9258u, 0x5E9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9260u;
label_5e9260:
    // 0x5e9260: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x5e9260u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e9264: 0x0  nop
    ctx->pc = 0x5e9264u;
    // NOP
    // 0x5e9268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5e9268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5e926c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e926cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e9270: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5e9270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5e9274: 0x92850028  lbu         $a1, 0x28($s4)
    ctx->pc = 0x5e9274u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x5e9278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e9278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e927c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x5e927cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e9280: 0x460e0382  mul.s       $f14, $f0, $f14
    ctx->pc = 0x5e9280u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x5e9284: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E9284u;
    SET_GPR_U32(ctx, 31, 0x5E928Cu);
    ctx->pc = 0x5E9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9284u;
    // 0x5e9288: 0xc7ad0034  lwc1        $f13, 0x34($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E9284u, 0x5E928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E928Cu;
label_5e928c:
    // 0x5e928c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5e928cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5e9290: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x5e9290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x5e9294: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e9294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e9298: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x5e9298u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x5e929c: 0x8e840028  lw          $a0, 0x28($s4)
    ctx->pc = 0x5e929cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x5e92a0: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x5e92a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x5e92a4: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E92A4u;
    {
        const bool branch_taken_0x5e92a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e92a4) {
            ctx->pc = 0x5E92A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E92A4u;
            // 0x5e92a8: 0x8e820028  lw          $v0, 0x28($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E92C8u;
            goto label_5e92c8;
        }
    }
    ctx->pc = 0x5E92ACu;
    // 0x5e92ac: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5e92acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5e92b0: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x5e92b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e92b4: 0xae82002c  sw          $v0, 0x2C($s4)
    ctx->pc = 0x5e92b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
    // 0x5e92b8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5e92b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5e92bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E92BCu;
    {
        const bool branch_taken_0x5e92bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e92bc) {
            ctx->pc = 0x5E92C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E92BCu;
            // 0x5e92c0: 0xae80002c  sw          $zero, 0x2C($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E92C4u;
            goto label_5e92c4;
        }
    }
    ctx->pc = 0x5E92C4u;
label_5e92c4:
    // 0x5e92c4: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x5e92c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_5e92c8:
    // 0x5e92c8: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x5e92c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e92cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5e92ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5e92d0: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x5e92d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5e92d4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E92D4u;
    {
        const bool branch_taken_0x5e92d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E92D4u;
        // 0x5e92d8: 0xae820028  sw          $v0, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e92d4) {
            ctx->pc = 0x5E92FCu;
            goto label_5e92fc;
        }
    }
    ctx->pc = 0x5E92DCu;
    // 0x5e92dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5E92DCu;
    {
        const bool branch_taken_0x5e92dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E92DCu;
        // 0x5e92e0: 0xae800028  sw          $zero, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e92dc) {
            ctx->pc = 0x5E92FCu;
            goto label_5e92fc;
        }
    }
    ctx->pc = 0x5E92E4u;
label_5e92e4:
    // 0x5e92e4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5e92e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5e92e8: 0x26d6000c  addiu       $s6, $s6, 0xC
    ctx->pc = 0x5e92e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x5e92ec: 0x26b5000c  addiu       $s5, $s5, 0xC
    ctx->pc = 0x5e92ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x5e92f0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x5e92f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5e92f4: 0x1440ff8c  bnez        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x5E92F4u;
    {
        const bool branch_taken_0x5e92f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E92F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E92F4u;
        // 0x5e92f8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e92f4) {
            ctx->pc = 0x5E9128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e9128;
        }
    }
    ctx->pc = 0x5E92FCu;
label_5e92fc:
    // 0x5e92fc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5e92fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5e9300:
    // 0x5e9300: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5e9300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5e9304: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5e9304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5e9308: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5e9308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e930c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5e930cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e9310: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5e9310u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e9314: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5e9314u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e9318: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5e9318u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e931c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5e931cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e9320: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5e9320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e9324: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x5e9324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e9328: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5e9328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e932c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E932Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E932Cu;
        // 0x5e9330: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E932Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9334u;
    // 0x5e9334: 0x0  nop
    ctx->pc = 0x5e9334u;
    // NOP
}
