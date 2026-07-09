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

// Function: FUN_0060cf80
// Address: 0x60cf80 - 0x60d198
void FUN_0060cf80_0x60cf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060cf80_0x60cf80");
#endif

    switch (ctx->pc) {
        case 0x60d0e8u: goto label_60d0e8;
        case 0x60d120u: goto label_60d120;
        default: break;
    }

    ctx->pc = 0x60cf80u;

    // 0x60cf80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x60cf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x60cf84: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x60cf84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60cf88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x60cf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x60cf8c: 0x2cc20010  sltiu       $v0, $a2, 0x10
    ctx->pc = 0x60cf8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x60cf90: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x60cf90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x60cf94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60cf94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cf98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x60cf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x60cf9c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60cf9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60cfa0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x60cfa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x60cfa4: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x60cfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x60cfa8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x60cfa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60cfac: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x60cfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60cfb0: 0x46011941  sub.s       $f5, $f3, $f1
    ctx->pc = 0x60cfb0u;
    ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x60cfb4: 0x46020181  sub.s       $f6, $f0, $f2
    ctx->pc = 0x60cfb4u;
    ctx->f[6] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60cfb8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x60cfb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x60cfbc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x60cfbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x60cfc0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x60cfc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60cfc4: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x60cfc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x60cfc8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x60cfc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x60cfcc: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x60cfccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60cfd0: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x60CFD0u;
    {
        const bool branch_taken_0x60cfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CFD0u;
        // 0x60cfd4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cfd0) {
            ctx->pc = 0x60D0E0u;
            goto label_60d0e0;
        }
    }
    ctx->pc = 0x60CFD8u;
    // 0x60cfd8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x60cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x60cfdc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x60cfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x60cfe0: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x60cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x60cfe4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x60cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x60cfe8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x60cfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60cfec: 0x800008  jr          $a0
    ctx->pc = 0x60CFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x60CFF4u: goto label_60cff4;
            case 0x60D034u: goto label_60d034;
            case 0x60D06Cu: goto label_60d06c;
            case 0x60D0B0u: goto label_60d0b0;
            case 0x60D0E0u: goto label_60d0e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CFECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x60CFF4u;
label_60cff4:
    // 0x60cff4: 0x3c013f20  lui         $at, 0x3F20
    ctx->pc = 0x60cff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16160 << 16));
    // 0x60cff8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60cff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60cffc: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x60cffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60d000: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x60d000u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x60d004: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60d004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60d008: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x60d008u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x60d00c: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60d00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60d010: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x60d010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60d014: 0x460508c1  sub.s       $f3, $f1, $f5
    ctx->pc = 0x60d014u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x60d018: 0x46001100  add.s       $f4, $f2, $f0
    ctx->pc = 0x60d018u;
    ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x60d01c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x60d01cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x60d020: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x60d020u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x60d024: 0xe6030008  swc1        $f3, 0x8($s0)
    ctx->pc = 0x60d024u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x60d028: 0xe6040000  swc1        $f4, 0x0($s0)
    ctx->pc = 0x60d028u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x60d02c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x60D02Cu;
    {
        const bool branch_taken_0x60d02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D02Cu;
        // 0x60d030: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d02c) {
            ctx->pc = 0x60D0DCu;
            goto label_60d0dc;
        }
    }
    ctx->pc = 0x60D034u;
label_60d034:
    // 0x60d034: 0x3c013f20  lui         $at, 0x3F20
    ctx->pc = 0x60d034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16160 << 16));
    // 0x60d038: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60d038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60d03c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x60d03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60d040: 0x460028c2  mul.s       $f3, $f5, $f0
    ctx->pc = 0x60d040u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x60d044: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60d044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60d048: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x60d048u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x60d04c: 0x46030901  sub.s       $f4, $f1, $f3
    ctx->pc = 0x60d04cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x60d050: 0x46001140  add.s       $f5, $f2, $f0
    ctx->pc = 0x60d050u;
    ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x60d054: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x60d054u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x60d058: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x60d058u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x60d05c: 0xe6040008  swc1        $f4, 0x8($s0)
    ctx->pc = 0x60d05cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x60d060: 0xe6050000  swc1        $f5, 0x0($s0)
    ctx->pc = 0x60d060u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x60d064: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x60D064u;
    {
        const bool branch_taken_0x60d064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D064u;
        // 0x60d068: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d064) {
            ctx->pc = 0x60D0DCu;
            goto label_60d0dc;
        }
    }
    ctx->pc = 0x60D06Cu;
label_60d06c:
    // 0x60d06c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60d06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60d070: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60d070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60d074: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x60d074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x60d078: 0x46002842  mul.s       $f1, $f5, $f0
    ctx->pc = 0x60d078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x60d07c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x60d07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60d080: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x60d080u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x60d084: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x60d084u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x60d088: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x60d088u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x60d08c: 0x46011101  sub.s       $f4, $f2, $f1
    ctx->pc = 0x60d08cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x60d090: 0x46001940  add.s       $f5, $f3, $f0
    ctx->pc = 0x60d090u;
    ctx->f[5] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x60d094: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x60d094u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x60d098: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x60d098u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x60d09c: 0xe6040008  swc1        $f4, 0x8($s0)
    ctx->pc = 0x60d09cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x60d0a0: 0xe6050000  swc1        $f5, 0x0($s0)
    ctx->pc = 0x60d0a0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x60d0a4: 0xe6030004  swc1        $f3, 0x4($s0)
    ctx->pc = 0x60d0a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x60d0a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x60D0A8u;
    {
        const bool branch_taken_0x60d0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D0A8u;
        // 0x60d0ac: 0xe602000c  swc1        $f2, 0xC($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d0a8) {
            ctx->pc = 0x60D0E0u;
            goto label_60d0e0;
        }
    }
    ctx->pc = 0x60D0B0u;
label_60d0b0:
    // 0x60d0b0: 0x3c013f60  lui         $at, 0x3F60
    ctx->pc = 0x60d0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16224 << 16));
    // 0x60d0b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60d0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60d0b8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60d0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60d0bc: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x60d0bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x60d0c0: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x60d0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60d0c4: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x60d0c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x60d0c8: 0x460008c1  sub.s       $f3, $f1, $f0
    ctx->pc = 0x60d0c8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x60d0cc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x60d0ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x60d0d0: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x60d0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60d0d4: 0xe6030008  swc1        $f3, 0x8($s0)
    ctx->pc = 0x60d0d4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x60d0d8: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x60d0d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_60d0dc:
    // 0x60d0dc: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x60d0dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_60d0e0:
    // 0x60d0e0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60D0E0u;
    SET_GPR_U32(ctx, 31, 0x60D0E8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60D0E0u, 0x60D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D0E8u;
label_60d0e8:
    // 0x60d0e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60d0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60d0ec: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x60d0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60d0f0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60d0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60d0f4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60d0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60d0f8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60d0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60d0fc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60d0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60d100: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60d100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60d104: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x60d104u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x60d108: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60d108u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60d10c: 0x0  nop
    ctx->pc = 0x60d10cu;
    // NOP
    // 0x60d110: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x60D110u;
    {
        const bool branch_taken_0x60d110 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x60D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D110u;
        // 0x60d114: 0x46000986  mov.s       $f6, $f1 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d110) {
            ctx->pc = 0x60D13Cu;
            goto label_60d13c;
        }
    }
    ctx->pc = 0x60D118u;
    // 0x60d118: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60D118u;
    SET_GPR_U32(ctx, 31, 0x60D120u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60D118u, 0x60D120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D120u;
label_60d120:
    // 0x60d120: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60d120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60d124: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60d124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60d128: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60d128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60d12c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x60d12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x60d130: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x60d130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x60d134: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x60d134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60d138: 0x46140181  sub.s       $f6, $f0, $f20
    ctx->pc = 0x60d138u;
    ctx->f[6] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_60d13c:
    // 0x60d13c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x60d13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60d140: 0xc604000c  lwc1        $f4, 0xC($s0)
    ctx->pc = 0x60d140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x60d144: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x60d144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60d148: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x60d148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x60d14c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60d14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60d150: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x60d150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x60d154: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60d154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60d158: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60d158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60d15c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x60d15cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x60d160: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60d160u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60d164: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x60d164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x60d168: 0x46020869  min.s       $f1, $f1, $f2
    ctx->pc = 0x60d168u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[2]);
    // 0x60d16c: 0x46032129  min.s       $f4, $f4, $f3
    ctx->pc = 0x60d16cu;
    ctx->f[4] = std::min(ctx->f[4], ctx->f[3]);
    // 0x60d170: 0xe6060004  swc1        $f6, 0x4($s0)
    ctx->pc = 0x60d170u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x60d174: 0x46050028  max.s       $f0, $f0, $f5
    ctx->pc = 0x60d174u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[5]);
    // 0x60d178: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x60d178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x60d17c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x60d17cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x60d180: 0xe604000c  swc1        $f4, 0xC($s0)
    ctx->pc = 0x60d180u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x60d184: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x60d184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60d188: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x60d188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60d18c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x60d18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60d190: 0x3e00008  jr          $ra
    ctx->pc = 0x60D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D190u;
        // 0x60d194: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60D190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60D198u;
}
