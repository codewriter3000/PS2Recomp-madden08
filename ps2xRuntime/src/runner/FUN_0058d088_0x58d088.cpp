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

// Function: FUN_0058d088
// Address: 0x58d088 - 0x58d228
void FUN_0058d088_0x58d088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058d088_0x58d088");
#endif

    switch (ctx->pc) {
        case 0x58d0c4u: goto label_58d0c4;
        case 0x58d0ccu: goto label_58d0cc;
        case 0x58d0d4u: goto label_58d0d4;
        case 0x58d0dcu: goto label_58d0dc;
        case 0x58d0e8u: goto label_58d0e8;
        case 0x58d18cu: goto label_58d18c;
        case 0x58d198u: goto label_58d198;
        case 0x58d1a0u: goto label_58d1a0;
        case 0x58d218u: goto label_58d218;
        default: break;
    }

    ctx->pc = 0x58d088u;

    // 0x58d088: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x58d088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58d08c: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x58d08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x58d090: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58d090u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58d094: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58d094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58d098: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58d098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58d09c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x58d09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x58d0a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58d0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d0a4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x58d0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d0a8: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x58d0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58d0ac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x58d0acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x58d0b0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x58d0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58d0b4: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x58d0b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x58d0b8: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x58d0b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x58d0bc: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58D0BCu;
    SET_GPR_U32(ctx, 31, 0x58D0C4u);
    ctx->pc = 0x58D0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D0BCu;
    // 0x58d0c0: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58D0BCu, 0x58D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D0C4u;
label_58d0c4:
    // 0x58d0c4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58D0C4u;
    SET_GPR_U32(ctx, 31, 0x58D0CCu);
    ctx->pc = 0x58D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D0C4u;
    // 0x58d0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58D0C4u, 0x58D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D0CCu;
label_58d0cc:
    // 0x58d0cc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x58D0CCu;
    SET_GPR_U32(ctx, 31, 0x58D0D4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x58D0CCu, 0x58D0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D0D4u;
label_58d0d4:
    // 0x58d0d4: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x58D0D4u;
    SET_GPR_U32(ctx, 31, 0x58D0DCu);
    ctx->pc = 0x58D0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D0D4u;
    // 0x58d0d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x58D0D4u, 0x58D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D0DCu;
label_58d0dc:
    // 0x58d0dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58d0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d0e0: 0xc1fd050  jal         func_7F4140
    ctx->pc = 0x58D0E0u;
    SET_GPR_U32(ctx, 31, 0x58D0E8u);
    ctx->pc = 0x58D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D0E0u;
    // 0x58d0e4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4140u, 0x58D0E0u, 0x58D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D0E8u;
label_58d0e8:
    // 0x58d0e8: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x58d0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58d0ec: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x58d0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58d0f0: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x58d0f0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x58d0f4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58d0f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d0f8: 0x0  nop
    ctx->pc = 0x58d0f8u;
    // NOP
    // 0x58d0fc: 0x45020044  bc1fl       . + 4 + (0x44 << 2)
    ctx->pc = 0x58D0FCu;
    {
        const bool branch_taken_0x58d0fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d0fc) {
            ctx->pc = 0x58D100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D0FCu;
            // 0x58d100: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D210u;
            goto label_58d210;
        }
    }
    ctx->pc = 0x58D104u;
    // 0x58d104: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x58d104u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d108: 0x0  nop
    ctx->pc = 0x58d108u;
    // NOP
    // 0x58d10c: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x58D10Cu;
    {
        const bool branch_taken_0x58d10c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D10Cu;
        // 0x58d110: 0xc7a30004  lwc1        $f3, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d10c) {
            ctx->pc = 0x58D20Cu;
            goto label_58d20c;
        }
    }
    ctx->pc = 0x58D114u;
    // 0x58d114: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x58d114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d118: 0x0  nop
    ctx->pc = 0x58d118u;
    // NOP
    // 0x58d11c: 0x4502003c  bc1fl       . + 4 + (0x3C << 2)
    ctx->pc = 0x58D11Cu;
    {
        const bool branch_taken_0x58d11c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d11c) {
            ctx->pc = 0x58D120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D11Cu;
            // 0x58d120: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D210u;
            goto label_58d210;
        }
    }
    ctx->pc = 0x58D124u;
    // 0x58d124: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x58d124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d128: 0x0  nop
    ctx->pc = 0x58d128u;
    // NOP
    // 0x58d12c: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x58D12Cu;
    {
        const bool branch_taken_0x58d12c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D12Cu;
        // 0x58d130: 0xc7a40008  lwc1        $f4, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d12c) {
            ctx->pc = 0x58D20Cu;
            goto label_58d20c;
        }
    }
    ctx->pc = 0x58D134u;
    // 0x58d134: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x58d134u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d138: 0x0  nop
    ctx->pc = 0x58d138u;
    // NOP
    // 0x58d13c: 0x45020034  bc1fl       . + 4 + (0x34 << 2)
    ctx->pc = 0x58D13Cu;
    {
        const bool branch_taken_0x58d13c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d13c) {
            ctx->pc = 0x58D140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D13Cu;
            // 0x58d140: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D210u;
            goto label_58d210;
        }
    }
    ctx->pc = 0x58D144u;
    // 0x58d144: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x58d144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d148: 0x0  nop
    ctx->pc = 0x58d148u;
    // NOP
    // 0x58d14c: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x58D14Cu;
    {
        const bool branch_taken_0x58d14c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D14Cu;
        // 0x58d150: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d14c) {
            ctx->pc = 0x58D20Cu;
            goto label_58d20c;
        }
    }
    ctx->pc = 0x58D154u;
    // 0x58d154: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58d154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58d158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58d158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58d15c: 0x0  nop
    ctx->pc = 0x58d15cu;
    // NOP
    // 0x58d160: 0x0  nop
    ctx->pc = 0x58d160u;
    // NOP
    // 0x58d164: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x58d164u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x58d168: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x58d168u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x58d16c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x58d16cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x58d170: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x58d170u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x58d174: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x58d174u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x58d178: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x58d178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x58d17c: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x58d17cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58d180: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x58d180u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58d184: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x58D184u;
    SET_GPR_U32(ctx, 31, 0x58D18Cu);
    ctx->pc = 0x58D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D184u;
    // 0x58d188: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x58D184u, 0x58D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D18Cu;
label_58d18c:
    // 0x58d18c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x58d18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58d190: 0xc1fd060  jal         func_7F4180
    ctx->pc = 0x58D190u;
    SET_GPR_U32(ctx, 31, 0x58D198u);
    ctx->pc = 0x58D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D190u;
    // 0x58d194: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4180u, 0x58D190u, 0x58D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D198u;
label_58d198:
    // 0x58d198: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x58D198u;
    SET_GPR_U32(ctx, 31, 0x58D1A0u);
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x58D198u, 0x58D1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D1A0u;
label_58d1a0:
    // 0x58d1a0: 0xc44000d4  lwc1        $f0, 0xD4($v0)
    ctx->pc = 0x58d1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d1a4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x58d1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x58d1a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d1ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58d1b0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x58d1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58d1b4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58d1b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58d1b8: 0x3c0143a0  lui         $at, 0x43A0
    ctx->pc = 0x58d1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17312 << 16));
    // 0x58d1bc: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x58d1bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x58d1c0: 0x3c014360  lui         $at, 0x4360
    ctx->pc = 0x58d1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17248 << 16));
    // 0x58d1c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58d1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58d1c8: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x58d1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x58d1cc: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x58d1ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x58d1d0: 0xc7859680  lwc1        $f5, -0x6980($gp)
    ctx->pc = 0x58d1d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x58d1d4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x58d1d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x58d1d8: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x58d1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58d1dc: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x58d1dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x58d1e0: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x58d1e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x58d1e4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x58d1e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x58d1e8: 0xa202001c  sb          $v0, 0x1C($s0)
    ctx->pc = 0x58d1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x58d1ec: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x58d1ecu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x58d1f0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x58d1f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x58d1f4: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x58d1f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x58d1f8: 0x460618c0  add.s       $f3, $f3, $f6
    ctx->pc = 0x58d1f8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[6]);
    // 0x58d1fc: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x58d1fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x58d200: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x58d200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x58d204: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58D204u;
    {
        const bool branch_taken_0x58d204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D204u;
        // 0x58d208: 0xe6030008  swc1        $f3, 0x8($s0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d204) {
            ctx->pc = 0x58D210u;
            goto label_58d210;
        }
    }
    ctx->pc = 0x58D20Cu;
label_58d20c:
    // 0x58d20c: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x58d20cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_58d210:
    // 0x58d210: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58D210u;
    SET_GPR_U32(ctx, 31, 0x58D218u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58D210u, 0x58D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D218u;
label_58d218:
    // 0x58d218: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58d218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58d21c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x58d21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58d220: 0x3e00008  jr          $ra
    ctx->pc = 0x58D220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D220u;
        // 0x58d224: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D228u;
}
