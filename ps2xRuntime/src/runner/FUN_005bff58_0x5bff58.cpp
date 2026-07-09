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

// Function: FUN_005bff58
// Address: 0x5bff58 - 0x5c01a0
void FUN_005bff58_0x5bff58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bff58_0x5bff58");
#endif

    switch (ctx->pc) {
        case 0x5bff94u: goto label_5bff94;
        case 0x5bffa4u: goto label_5bffa4;
        case 0x5bffe8u: goto label_5bffe8;
        case 0x5c0014u: goto label_5c0014;
        case 0x5c0040u: goto label_5c0040;
        case 0x5c0048u: goto label_5c0048;
        case 0x5c0068u: goto label_5c0068;
        case 0x5c007cu: goto label_5c007c;
        case 0x5c00b8u: goto label_5c00b8;
        case 0x5c00ccu: goto label_5c00cc;
        case 0x5c00dcu: goto label_5c00dc;
        case 0x5c010cu: goto label_5c010c;
        default: break;
    }

    ctx->pc = 0x5bff58u;

    // 0x5bff58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5bff58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5bff5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5bff5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5bff60: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5bff60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5bff64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5bff64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bff68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5bff68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5bff6c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5bff6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5bff70: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x5bff70u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5bff74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5bff74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bff78: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x5bff78u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5bff7c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5bff7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5bff80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5bff80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5bff84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bff84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bff88: 0xe7b90078  swc1        $f25, 0x78($sp)
    ctx->pc = 0x5bff88u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5bff8c: 0xc170068  jal         func_5C01A0
    ctx->pc = 0x5BFF8Cu;
    SET_GPR_U32(ctx, 31, 0x5BFF94u);
    ctx->pc = 0x5BFF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFF8Cu;
    // 0x5bff90: 0xe7b80070  swc1        $f24, 0x70($sp) (Delay Slot)
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C01A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C01A0u, 0x5BFF8Cu, 0x5BFF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFF94u;
label_5bff94:
    // 0x5bff94: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x5bff94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5bff98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5bff98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bff9c: 0xc17009a  jal         func_5C0268
    ctx->pc = 0x5BFF9Cu;
    SET_GPR_U32(ctx, 31, 0x5BFFA4u);
    ctx->pc = 0x5BFFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFF9Cu;
    // 0x5bffa0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0268u, 0x5BFF9Cu, 0x5BFFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFFA4u;
label_5bffa4:
    // 0x5bffa4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5bffa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5bffa8: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5bffa8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bffac: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x5bffacu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x5bffb0: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x5bffb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x5bffb4: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x5bffb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x5bffb8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5bffb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bffbc: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x5bffbcu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5bffc0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5bffc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5bffc4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x5bffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5bffc8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5bffc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5bffcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5bffccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bffd0: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5bffd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5bffd4: 0x0  nop
    ctx->pc = 0x5bffd4u;
    // NOP
    // 0x5bffd8: 0x0  nop
    ctx->pc = 0x5bffd8u;
    // NOP
    // 0x5bffdc: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x5bffdcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[1];
    // 0x5bffe0: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BFFE0u;
    SET_GPR_U32(ctx, 31, 0x5BFFE8u);
    ctx->pc = 0x5BFFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFFE0u;
    // 0x5bffe4: 0x4614ad82  mul.s       $f22, $f21, $f20 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BFFE0u, 0x5BFFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFFE8u;
label_5bffe8:
    // 0x5bffe8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BFFE8u;
    {
        const bool branch_taken_0x5bffe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFFE8u;
        // 0x5bffec: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bffe8) {
            ctx->pc = 0x5C000Cu;
            goto label_5c000c;
        }
    }
    ctx->pc = 0x5BFFF0u;
    // 0x5bfff0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5bfff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5bfff4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bfff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfff8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5bfff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5bfffc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5bfffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c0000: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5c0000u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5c0004: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5c0004u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5c0008: 0x4600b582  mul.s       $f22, $f22, $f0
    ctx->pc = 0x5c0008u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_5c000c:
    // 0x5c000c: 0xc16ffa6  jal         func_5BFE98
    ctx->pc = 0x5C000Cu;
    SET_GPR_U32(ctx, 31, 0x5C0014u);
    ctx->pc = 0x5BFE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BFE98u, 0x5C000Cu, 0x5C0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0014u;
label_5c0014:
    // 0x5c0014: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c0014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c0018: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5c0018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5c001c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5c001cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5c0020: 0x4614b834  c.lt.s      $f23, $f20
    ctx->pc = 0x5c0020u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c0024: 0x0  nop
    ctx->pc = 0x5c0024u;
    // NOP
    // 0x5c0028: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x5C0028u;
    {
        const bool branch_taken_0x5c0028 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0028u;
        // 0x5c002c: 0x4615b5a9  min.s       $f22, $f22, $f21 (Delay Slot)
        ctx->f[22] = std::min(ctx->f[22], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0028) {
            ctx->pc = 0x5C00A8u;
            goto label_5c00a8;
        }
    }
    ctx->pc = 0x5C0030u;
    // 0x5c0030: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5c0030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5c0034: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x5c0034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x5c0038: 0x4600be06  mov.s       $f24, $f23
    ctx->pc = 0x5c0038u;
    ctx->f[24] = FPU_MOV_S(ctx->f[23]);
    // 0x5c003c: 0x0  nop
    ctx->pc = 0x5c003cu;
    // NOP
label_5c0040:
    // 0x5c0040: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5C0040u;
    SET_GPR_U32(ctx, 31, 0x5C0048u);
    ctx->pc = 0x5C0044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0040u;
    // 0x5c0044: 0x4619a302  mul.s       $f12, $f20, $f25 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5C0040u, 0x5C0048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0048u;
label_5c0048:
    // 0x5c0048: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x5c0048u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c004c: 0x0  nop
    ctx->pc = 0x5c004cu;
    // NOP
    // 0x5c0050: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C0050u;
    {
        const bool branch_taken_0x5c0050 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0050u;
        // 0x5c0054: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0050) {
            ctx->pc = 0x5C005Cu;
            goto label_5c005c;
        }
    }
    ctx->pc = 0x5C0058u;
    // 0x5c0058: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x5c0058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_5c005c:
    // 0x5c005c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c005cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0060: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C0060u;
    SET_GPR_U32(ctx, 31, 0x5C0068u);
    ctx->pc = 0x5C0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0060u;
    // 0x5c0064: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C0060u, 0x5C0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0068u;
label_5c0068:
    // 0x5c0068: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5c0068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5c006c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C006Cu;
    {
        const bool branch_taken_0x5c006c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C006Cu;
        // 0x5c0070: 0x4615a501  sub.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c006c) {
            ctx->pc = 0x5C0090u;
            goto label_5c0090;
        }
    }
    ctx->pc = 0x5C0074u;
    // 0x5c0074: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5C0074u;
    SET_GPR_U32(ctx, 31, 0x5C007Cu);
    ctx->pc = 0x5C0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0074u;
    // 0x5c0078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5C0074u, 0x5C007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C007Cu;
label_5c007c:
    // 0x5c007c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x5c007cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x5c0080: 0x4616b834  c.lt.s      $f23, $f22
    ctx->pc = 0x5c0080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c0084: 0x0  nop
    ctx->pc = 0x5c0084u;
    // NOP
    // 0x5c0088: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C0088u;
    {
        const bool branch_taken_0x5c0088 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c0088) {
            ctx->pc = 0x5C008Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0088u;
            // 0x5c008c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0090u;
            goto label_5c0090;
        }
    }
    ctx->pc = 0x5C0090u;
label_5c0090:
    // 0x5c0090: 0x4614c034  c.lt.s      $f24, $f20
    ctx->pc = 0x5c0090u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c0094: 0x0  nop
    ctx->pc = 0x5c0094u;
    // NOP
    // 0x5c0098: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C0098u;
    {
        const bool branch_taken_0x5c0098 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c0098) {
            ctx->pc = 0x5C00A8u;
            goto label_5c00a8;
        }
    }
    ctx->pc = 0x5C00A0u;
    // 0x5c00a0: 0x1220ffe7  beqz        $s1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5C00A0u;
    {
        const bool branch_taken_0x5c00a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c00a0) {
            ctx->pc = 0x5C0040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c0040;
        }
    }
    ctx->pc = 0x5C00A8u;
label_5c00a8:
    // 0x5c00a8: 0x12200031  beqz        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x5C00A8u;
    {
        const bool branch_taken_0x5c00a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C00ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C00A8u;
        // 0x5c00ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c00a8) {
            ctx->pc = 0x5C0170u;
            goto label_5c0170;
        }
    }
    ctx->pc = 0x5C00B0u;
    // 0x5c00b0: 0xc11db5c  jal         func_476D70
    ctx->pc = 0x5C00B0u;
    SET_GPR_U32(ctx, 31, 0x5C00B8u);
    ctx->pc = 0x5C00B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C00B0u;
    // 0x5c00b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476D70u, 0x5C00B0u, 0x5C00B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C00B8u;
label_5c00b8:
    // 0x5c00b8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x5c00b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5c00bc: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x5C00BCu;
    {
        const bool branch_taken_0x5c00bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C00BCu;
        // 0x5c00c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c00bc) {
            ctx->pc = 0x5C0170u;
            goto label_5c0170;
        }
    }
    ctx->pc = 0x5C00C4u;
    // 0x5c00c4: 0xc11db18  jal         func_476C60
    ctx->pc = 0x5C00C4u;
    SET_GPR_U32(ctx, 31, 0x5C00CCu);
    ctx->pc = 0x5C00C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C00C4u;
    // 0x5c00c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x5C00C4u, 0x5C00CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C00CCu;
label_5c00cc:
    // 0x5c00cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C00CCu;
    {
        const bool branch_taken_0x5c00cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c00cc) {
            ctx->pc = 0x5C00FCu;
            goto label_5c00fc;
        }
    }
    ctx->pc = 0x5C00D4u;
    // 0x5c00d4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5C00D4u;
    SET_GPR_U32(ctx, 31, 0x5C00DCu);
    ctx->pc = 0x5C00D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C00D4u;
    // 0x5c00d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5C00D4u, 0x5C00DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C00DCu;
label_5c00dc:
    // 0x5c00dc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5c00dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5c00e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5c00e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5c00e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c00e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c00e8: 0x0  nop
    ctx->pc = 0x5c00e8u;
    // NOP
    // 0x5c00ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c00ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c00f0: 0x0  nop
    ctx->pc = 0x5c00f0u;
    // NOP
    // 0x5c00f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C00F4u;
    {
        const bool branch_taken_0x5c00f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c00f4) {
            ctx->pc = 0x5C00F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C00F4u;
            // 0x5c00f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C00FCu;
            goto label_5c00fc;
        }
    }
    ctx->pc = 0x5C00FCu;
label_5c00fc:
    // 0x5c00fc: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5C00FCu;
    {
        const bool branch_taken_0x5c00fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C00FCu;
        // 0x5c0100: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c00fc) {
            ctx->pc = 0x5C0170u;
            goto label_5c0170;
        }
    }
    ctx->pc = 0x5C0104u;
    // 0x5c0104: 0xc16fe36  jal         func_5BF8D8
    ctx->pc = 0x5C0104u;
    SET_GPR_U32(ctx, 31, 0x5C010Cu);
    ctx->pc = 0x5C0108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0104u;
    // 0x5c0108: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF8D8u, 0x5C0104u, 0x5C010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C010Cu;
label_5c010c:
    // 0x5c010c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5C010Cu;
    {
        const bool branch_taken_0x5c010c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c010c) {
            ctx->pc = 0x5C0110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C010Cu;
            // 0x5c0110: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0170u;
            goto label_5c0170;
        }
    }
    ctx->pc = 0x5C0114u;
    // 0x5c0114: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C0114u;
    {
        const bool branch_taken_0x5c0114 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5C0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0114u;
        // 0x5c0118: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0114) {
            ctx->pc = 0x5C0130u;
            goto label_5c0130;
        }
    }
    ctx->pc = 0x5C011Cu;
    // 0x5c011c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5c011cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c0120: 0x0  nop
    ctx->pc = 0x5c0120u;
    // NOP
    // 0x5c0124: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5c0124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5c0128: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C0128u;
    {
        const bool branch_taken_0x5c0128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0128u;
        // 0x5c012c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0128) {
            ctx->pc = 0x5C014Cu;
            goto label_5c014c;
        }
    }
    ctx->pc = 0x5C0130u;
label_5c0130:
    // 0x5c0130: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5c0130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5c0134: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5c0134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5c0138: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5c0138u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c013c: 0x0  nop
    ctx->pc = 0x5c013cu;
    // NOP
    // 0x5c0140: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5c0140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5c0144: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5c0144u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5c0148: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5c0148u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5c014c:
    // 0x5c014c: 0x0  nop
    ctx->pc = 0x5c014cu;
    // NOP
    // 0x5c0150: 0x0  nop
    ctx->pc = 0x5c0150u;
    // NOP
    // 0x5c0154: 0x4600b583  div.s       $f22, $f22, $f0
    ctx->pc = 0x5c0154u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[22] = ctx->f[22] / ctx->f[0];
    // 0x5c0158: 0x4616b834  c.lt.s      $f23, $f22
    ctx->pc = 0x5c0158u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c015c: 0x0  nop
    ctx->pc = 0x5c015cu;
    // NOP
    // 0x5c0160: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C0160u;
    {
        const bool branch_taken_0x5c0160 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0160u;
        // 0x5c0164: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0160) {
            ctx->pc = 0x5C016Cu;
            goto label_5c016c;
        }
    }
    ctx->pc = 0x5C0168u;
    // 0x5c0168: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5c0168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c016c:
    // 0x5c016c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5c016cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5c0170:
    // 0x5c0170: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c0170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c0174: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c0174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c0178: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c0178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c017c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c017cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0180: 0xc7b90078  lwc1        $f25, 0x78($sp)
    ctx->pc = 0x5c0180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x5c0184: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x5c0184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x5c0188: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x5c0188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5c018c: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x5c018cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5c0190: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5c0190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5c0194: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5c0194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c0198: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0198u;
        // 0x5c019c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C01A0u;
}
