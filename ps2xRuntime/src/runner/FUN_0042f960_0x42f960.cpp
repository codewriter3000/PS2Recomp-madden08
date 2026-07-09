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

// Function: FUN_0042f960
// Address: 0x42f960 - 0x42fbb0
void FUN_0042f960_0x42f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f960_0x42f960");
#endif

    switch (ctx->pc) {
        case 0x42f9acu: goto label_42f9ac;
        case 0x42f9e8u: goto label_42f9e8;
        case 0x42fa04u: goto label_42fa04;
        case 0x42fa58u: goto label_42fa58;
        case 0x42fa68u: goto label_42fa68;
        case 0x42fa8cu: goto label_42fa8c;
        case 0x42faccu: goto label_42facc;
        case 0x42fb24u: goto label_42fb24;
        case 0x42fb34u: goto label_42fb34;
        case 0x42fb58u: goto label_42fb58;
        default: break;
    }

    ctx->pc = 0x42f960u;

    // 0x42f960: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x42f960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x42f964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42f964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f968: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x42f968u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x42f96c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42f96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f970: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x42f970u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x42f974: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x42f974u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x42f978: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x42f978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42f97c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x42f97cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x42f980: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x42f980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x42f984: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x42f984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42f988: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x42f988u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x42f98c: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x42f98cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
    // 0x42f990: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x42f990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x42f994: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x42f994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x42f998: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x42f998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x42f99c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x42f99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x42f9a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42f9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42f9a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42F9A4u;
    SET_GPR_U32(ctx, 31, 0x42F9ACu);
    ctx->pc = 0x42F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F9A4u;
    // 0x42f9a8: 0x26923dc0  addiu       $s2, $s4, 0x3DC0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 15808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42F9A4u, 0x42F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F9ACu;
label_42f9ac:
    // 0x42f9ac: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x42f9acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x42f9b0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x42f9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x42f9b4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x42f9b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x42f9b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42f9b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f9bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42f9bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f9c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x42f9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f9c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x42f9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f9c8: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x42f9c8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x42f9cc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x42f9ccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x42f9d0: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42f9d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x42f9d4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x42f9d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x42f9d8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42f9d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x42f9dc: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x42f9dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x42f9e0: 0xc1fce48  jal         func_7F3920
    ctx->pc = 0x42F9E0u;
    SET_GPR_U32(ctx, 31, 0x42F9E8u);
    ctx->pc = 0x42F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F9E0u;
    // 0x42f9e4: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3920u, 0x42F9E0u, 0x42F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F9E8u;
label_42f9e8:
    // 0x42f9e8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x42f9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42f9ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42f9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f9f0: 0xc6813dc0  lwc1        $f1, 0x3DC0($s4)
    ctx->pc = 0x42f9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 15808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42f9f4: 0xe7b50008  swc1        $f21, 0x8($sp)
    ctx->pc = 0x42f9f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x42f9f8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x42f9f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x42f9fc: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x42F9FCu;
    SET_GPR_U32(ctx, 31, 0x42FA04u);
    ctx->pc = 0x42FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F9FCu;
    // 0x42fa00: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x42F9FCu, 0x42FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FA04u;
label_42fa04:
    // 0x42fa04: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x42fa04u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x42fa08: 0x4616a832  c.eq.s      $f21, $f22
    ctx->pc = 0x42fa08u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fa0c: 0x0  nop
    ctx->pc = 0x42fa0cu;
    // NOP
    // 0x42fa10: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x42FA10u;
    {
        const bool branch_taken_0x42fa10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FA10u;
        // 0x42fa14: 0x3c150011  lui         $s5, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fa10) {
            ctx->pc = 0x42FA40u;
            goto label_42fa40;
        }
    }
    ctx->pc = 0x42FA18u;
    // 0x42fa18: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x42fa18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fa1c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x42fa1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42fa20: 0x0  nop
    ctx->pc = 0x42fa20u;
    // NOP
    // 0x42fa24: 0x0  nop
    ctx->pc = 0x42fa24u;
    // NOP
    // 0x42fa28: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x42fa28u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[21];
    // 0x42fa2c: 0x0  nop
    ctx->pc = 0x42fa2cu;
    // NOP
    // 0x42fa30: 0x0  nop
    ctx->pc = 0x42fa30u;
    // NOP
    // 0x42fa34: 0x46150843  div.s       $f1, $f1, $f21
    ctx->pc = 0x42fa34u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[21];
    // 0x42fa38: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x42fa38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x42fa3c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x42fa3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_42fa40:
    // 0x42fa40: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x42fa40u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x42fa44: 0x26b1a2f0  addiu       $s1, $s5, -0x5D10
    ctx->pc = 0x42fa44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943472));
    // 0x42fa48: 0x2670a300  addiu       $s0, $s3, -0x5D00
    ctx->pc = 0x42fa48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943488));
    // 0x42fa4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42fa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fa50: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x42FA50u;
    SET_GPR_U32(ctx, 31, 0x42FA58u);
    ctx->pc = 0x42FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FA50u;
    // 0x42fa54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x42FA50u, 0x42FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FA58u;
label_42fa58:
    // 0x42fa58: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x42fa58u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x42fa5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42fa5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fa60: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x42FA60u;
    SET_GPR_U32(ctx, 31, 0x42FA68u);
    ctx->pc = 0x42FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FA60u;
    // 0x42fa64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x42FA60u, 0x42FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FA68u;
label_42fa68:
    // 0x42fa68: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x42fa68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fa6c: 0x0  nop
    ctx->pc = 0x42fa6cu;
    // NOP
    // 0x42fa70: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42FA70u;
    {
        const bool branch_taken_0x42fa70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FA70u;
        // 0x42fa74: 0xc660a300  lwc1        $f0, -0x5D00($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4294943488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fa70) {
            ctx->pc = 0x42FA80u;
            goto label_42fa80;
        }
    }
    ctx->pc = 0x42FA78u;
    // 0x42fa78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x42FA78u;
    {
        const bool branch_taken_0x42fa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FA78u;
        // 0x42fa7c: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fa78) {
            ctx->pc = 0x42FAA0u;
            goto label_42faa0;
        }
    }
    ctx->pc = 0x42FA80u;
label_42fa80:
    // 0x42fa80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42fa80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fa84: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x42FA84u;
    SET_GPR_U32(ctx, 31, 0x42FA8Cu);
    ctx->pc = 0x42FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FA84u;
    // 0x42fa88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x42FA84u, 0x42FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FA8Cu;
label_42fa8c:
    // 0x42fa8c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x42fa8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fa90: 0x0  nop
    ctx->pc = 0x42fa90u;
    // NOP
    // 0x42fa94: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x42FA94u;
    {
        const bool branch_taken_0x42fa94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FA94u;
        // 0x42fa98: 0xc6a0a2f0  lwc1        $f0, -0x5D10($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4294943472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fa94) {
            ctx->pc = 0x42FAB0u;
            goto label_42fab0;
        }
    }
    ctx->pc = 0x42FA9Cu;
    // 0x42fa9c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x42fa9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_42faa0:
    // 0x42faa0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x42faa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x42faa4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x42faa4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x42faa8: 0xe6803dc0  swc1        $f0, 0x3DC0($s4)
    ctx->pc = 0x42faa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 15808), bits); }
    // 0x42faac: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x42faacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_42fab0:
    // 0x42fab0: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x42fab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42fab4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42fab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fab8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x42fab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fabc: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x42fabcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x42fac0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x42fac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x42fac4: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x42FAC4u;
    SET_GPR_U32(ctx, 31, 0x42FACCu);
    ctx->pc = 0x42FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FAC4u;
    // 0x42fac8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x42FAC4u, 0x42FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FACCu;
label_42facc:
    // 0x42facc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x42faccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42fad0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x42fad0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x42fad4: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x42fad4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fad8: 0x0  nop
    ctx->pc = 0x42fad8u;
    // NOP
    // 0x42fadc: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x42FADCu;
    {
        const bool branch_taken_0x42fadc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FADCu;
        // 0x42fae0: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fadc) {
            ctx->pc = 0x42FB0Cu;
            goto label_42fb0c;
        }
    }
    ctx->pc = 0x42FAE4u;
    // 0x42fae4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x42fae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fae8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x42fae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42faec: 0x0  nop
    ctx->pc = 0x42faecu;
    // NOP
    // 0x42faf0: 0x0  nop
    ctx->pc = 0x42faf0u;
    // NOP
    // 0x42faf4: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x42faf4u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[21];
    // 0x42faf8: 0x0  nop
    ctx->pc = 0x42faf8u;
    // NOP
    // 0x42fafc: 0x0  nop
    ctx->pc = 0x42fafcu;
    // NOP
    // 0x42fb00: 0x46150843  div.s       $f1, $f1, $f21
    ctx->pc = 0x42fb00u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[21];
    // 0x42fb04: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x42fb04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x42fb08: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x42fb08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_42fb0c:
    // 0x42fb0c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42fb10: 0x2451a310  addiu       $s1, $v0, -0x5CF0
    ctx->pc = 0x42fb10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x42fb14: 0x2470a320  addiu       $s0, $v1, -0x5CE0
    ctx->pc = 0x42fb14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943520));
    // 0x42fb18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42fb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fb1c: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x42FB1Cu;
    SET_GPR_U32(ctx, 31, 0x42FB24u);
    ctx->pc = 0x42FB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FB1Cu;
    // 0x42fb20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x42FB1Cu, 0x42FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FB24u;
label_42fb24:
    // 0x42fb24: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x42fb24u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x42fb28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42fb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fb2c: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x42FB2Cu;
    SET_GPR_U32(ctx, 31, 0x42FB34u);
    ctx->pc = 0x42FB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FB2Cu;
    // 0x42fb30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x42FB2Cu, 0x42FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FB34u;
label_42fb34:
    // 0x42fb34: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x42fb34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fb38: 0x0  nop
    ctx->pc = 0x42fb38u;
    // NOP
    // 0x42fb3c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x42FB3Cu;
    {
        const bool branch_taken_0x42fb3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FB3Cu;
        // 0x42fb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fb3c) {
            ctx->pc = 0x42FB50u;
            goto label_42fb50;
        }
    }
    ctx->pc = 0x42FB44u;
    // 0x42fb44: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x42fb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fb48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x42FB48u;
    {
        const bool branch_taken_0x42fb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FB48u;
        // 0x42fb4c: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fb48) {
            ctx->pc = 0x42FB70u;
            goto label_42fb70;
        }
    }
    ctx->pc = 0x42FB50u;
label_42fb50:
    // 0x42fb50: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x42FB50u;
    SET_GPR_U32(ctx, 31, 0x42FB58u);
    ctx->pc = 0x42FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FB50u;
    // 0x42fb54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x42FB50u, 0x42FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FB58u;
label_42fb58:
    // 0x42fb58: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x42fb58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fb5c: 0x0  nop
    ctx->pc = 0x42fb5cu;
    // NOP
    // 0x42fb60: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x42FB60u;
    {
        const bool branch_taken_0x42fb60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FB60u;
        // 0x42fb64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fb60) {
            ctx->pc = 0x42FB84u;
            goto label_42fb84;
        }
    }
    ctx->pc = 0x42FB68u;
    // 0x42fb68: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x42fb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fb6c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x42fb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_42fb70:
    // 0x42fb70: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x42fb70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x42fb74: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x42fb74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x42fb78: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x42fb78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x42fb7c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x42fb7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x42fb80: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x42fb80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_42fb84:
    // 0x42fb84: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x42fb84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42fb88: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x42fb88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42fb8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x42fb8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42fb90: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x42fb90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42fb94: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x42fb94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42fb98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42fb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42fb9c: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x42fb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42fba0: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x42fba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42fba4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x42fba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42fba8: 0x3e00008  jr          $ra
    ctx->pc = 0x42FBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FBA8u;
        // 0x42fbac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FBB0u;
}
