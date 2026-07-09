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

// Function: sub_00606FF8
// Address: 0x606ff8 - 0x6071c8
void sub_00606FF8_0x606ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00606FF8_0x606ff8");
#endif

    switch (ctx->pc) {
        case 0x607044u: goto label_607044;
        case 0x607070u: goto label_607070;
        case 0x607088u: goto label_607088;
        case 0x6070b4u: goto label_6070b4;
        case 0x6070c8u: goto label_6070c8;
        case 0x6070dcu: goto label_6070dc;
        case 0x6070e4u: goto label_6070e4;
        case 0x60710cu: goto label_60710c;
        case 0x607124u: goto label_607124;
        case 0x607160u: goto label_607160;
        case 0x607174u: goto label_607174;
        default: break;
    }

    ctx->pc = 0x606ff8u;

    // 0x606ff8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x606ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x606ffc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x606ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x607000: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x607000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x607004: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x607004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607008: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x607008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x60700c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x60700cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607010: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x607010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x607014: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x607014u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607018: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x607018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x60701c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x60701cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607020: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x607020u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x607024: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x607024u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607028: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x607028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x60702c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x60702cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x607030: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x607030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x607034: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x607034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x607038: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x607038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x60703c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60703Cu;
    SET_GPR_U32(ctx, 31, 0x607044u);
    ctx->pc = 0x607040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60703Cu;
    // 0x607040: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60703Cu, 0x607044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607044u;
label_607044:
    // 0x607044: 0x52800053  beql        $s4, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x607044u;
    {
        const bool branch_taken_0x607044 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x607044) {
            ctx->pc = 0x607048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607044u;
            // 0x607048: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607194u;
            goto label_607194;
        }
    }
    ctx->pc = 0x60704Cu;
    // 0x60704c: 0x52e00051  beql        $s7, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x60704Cu;
    {
        const bool branch_taken_0x60704c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x60704c) {
            ctx->pc = 0x607050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60704Cu;
            // 0x607050: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607194u;
            goto label_607194;
        }
    }
    ctx->pc = 0x607054u;
    // 0x607054: 0x52a0004f  beql        $s5, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x607054u;
    {
        const bool branch_taken_0x607054 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x607054) {
            ctx->pc = 0x607058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607054u;
            // 0x607058: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607194u;
            goto label_607194;
        }
    }
    ctx->pc = 0x60705Cu;
    // 0x60705c: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x60705Cu;
    {
        const bool branch_taken_0x60705c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60705c) {
            ctx->pc = 0x607060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60705Cu;
            // 0x607060: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607194u;
            goto label_607194;
        }
    }
    ctx->pc = 0x607064u;
    // 0x607064: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x607064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x607068: 0xc147552  jal         func_51D548
    ctx->pc = 0x607068u;
    SET_GPR_U32(ctx, 31, 0x607070u);
    ctx->pc = 0x60706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607068u;
    // 0x60706c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x607068u, 0x607070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607070u;
label_607070:
    // 0x607070: 0x3c1e0080  lui         $fp, 0x80
    ctx->pc = 0x607070u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)128 << 16));
    // 0x607074: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x607074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x607078: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x607078u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x60707c: 0xc7ad0050  lwc1        $f13, 0x50($sp)
    ctx->pc = 0x60707cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x607080: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x607080u;
    SET_GPR_U32(ctx, 31, 0x607088u);
    ctx->pc = 0x607084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607080u;
    // 0x607084: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x607080u, 0x607088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607088u;
label_607088:
    // 0x607088: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x607088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60708c: 0x5e9021  addu        $s2, $v0, $fp
    ctx->pc = 0x60708cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x607090: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x607090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607094: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x607094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x607098: 0x2539024  and         $s2, $s2, $s3
    ctx->pc = 0x607098u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 19));
    // 0x60709c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x60709cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x6070a0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x6070a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x6070a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6070a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6070a8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6070a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6070ac: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x6070ACu;
    SET_GPR_U32(ctx, 31, 0x6070B4u);
    ctx->pc = 0x6070B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6070ACu;
    // 0x6070b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x6070ACu, 0x6070B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6070B4u;
label_6070b4:
    // 0x6070b4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6070b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6070b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6070b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6070bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6070bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6070c0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6070C0u;
    SET_GPR_U32(ctx, 31, 0x6070C8u);
    ctx->pc = 0x6070C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6070C0u;
    // 0x6070c4: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6070C0u, 0x6070C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6070C8u;
label_6070c8:
    // 0x6070c8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6070c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6070cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6070ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6070d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6070d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6070d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6070D4u;
    SET_GPR_U32(ctx, 31, 0x6070DCu);
    ctx->pc = 0x6070D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6070D4u;
    // 0x6070d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6070D4u, 0x6070DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6070DCu;
label_6070dc:
    // 0x6070dc: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x6070DCu;
    SET_GPR_U32(ctx, 31, 0x6070E4u);
    ctx->pc = 0x6070E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6070DCu;
    // 0x6070e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x6070DCu, 0x6070E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6070E4u;
label_6070e4:
    // 0x6070e4: 0x3c013ffa  lui         $at, 0x3FFA
    ctx->pc = 0x6070e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16378 << 16));
    // 0x6070e8: 0x3421e147  ori         $at, $at, 0xE147
    ctx->pc = 0x6070e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57671);
    // 0x6070ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6070ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6070f0: 0x0  nop
    ctx->pc = 0x6070f0u;
    // NOP
    // 0x6070f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6070f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6070f8: 0x0  nop
    ctx->pc = 0x6070f8u;
    // NOP
    // 0x6070fc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x6070FCu;
    {
        const bool branch_taken_0x6070fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x607100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6070FCu;
        // 0x607100: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6070fc) {
            ctx->pc = 0x607124u;
            goto label_607124;
        }
    }
    ctx->pc = 0x607104u;
    // 0x607104: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x607104u;
    SET_GPR_U32(ctx, 31, 0x60710Cu);
    ctx->pc = 0x607108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607104u;
    // 0x607108: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x607104u, 0x60710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60710Cu;
label_60710c:
    // 0x60710c: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x60710cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x607110: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x607110u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x607114: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x607114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x607118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x607118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60711c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x60711Cu;
    SET_GPR_U32(ctx, 31, 0x607124u);
    ctx->pc = 0x607120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60711Cu;
    // 0x607120: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x60711Cu, 0x607124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607124u;
label_607124:
    // 0x607124: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x607124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x607128: 0x8c422870  lw          $v0, 0x2870($v0)
    ctx->pc = 0x607128u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912870u));
    // 0x60712c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x60712cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x607130: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x607130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607134: 0x26e60014  addiu       $a2, $s7, 0x14
    ctx->pc = 0x607134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 20));
    // 0x607138: 0xe4540010  swc1        $f20, 0x10($v0)
    ctx->pc = 0x607138u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x60713c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x60713cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607140: 0x0  nop
    ctx->pc = 0x607140u;
    // NOP
    // 0x607144: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x607144u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x607148: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x607148u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x60714c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x60714cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607150: 0x0  nop
    ctx->pc = 0x607150u;
    // NOP
    // 0x607154: 0x46140843  div.s       $f1, $f1, $f20
    ctx->pc = 0x607154u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[20];
    // 0x607158: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x607158u;
    SET_GPR_U32(ctx, 31, 0x607160u);
    ctx->pc = 0x60715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607158u;
    // 0x60715c: 0xe441001c  swc1        $f1, 0x1C($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x607158u, 0x607160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607160u;
label_607160:
    // 0x607160: 0x8e9001c8  lw          $s0, 0x1C8($s4)
    ctx->pc = 0x607160u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x607164: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x607164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607168: 0x2138024  and         $s0, $s0, $s3
    ctx->pc = 0x607168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 19));
    // 0x60716c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60716Cu;
    SET_GPR_U32(ctx, 31, 0x607174u);
    ctx->pc = 0x607170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60716Cu;
    // 0x607170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60716Cu, 0x607174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607174u;
label_607174:
    // 0x607174: 0x2508023  subu        $s0, $s2, $s0
    ctx->pc = 0x607174u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x607178: 0x2138024  and         $s0, $s0, $s3
    ctx->pc = 0x607178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 19));
    // 0x60717c: 0x3d0802a  slt         $s0, $fp, $s0
    ctx->pc = 0x60717cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x607180: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x607180u;
    {
        const bool branch_taken_0x607180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x607184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607180u;
        // 0x607184: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607180) {
            ctx->pc = 0x607190u;
            goto label_607190;
        }
    }
    ctx->pc = 0x607188u;
    // 0x607188: 0x21023  negu        $v0, $v0
    ctx->pc = 0x607188u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x60718c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x60718cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_607190:
    // 0x607190: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x607190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_607194:
    // 0x607194: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x607194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x607198: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x607198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60719c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x60719cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6071a0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x6071a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6071a4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x6071a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6071a8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x6071a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6071ac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x6071acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6071b0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x6071b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6071b4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6071b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6071b8: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x6071b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6071bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6071BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6071C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6071BCu;
        // 0x6071c0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6071BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6071C4u;
    // 0x6071c4: 0x0  nop
    ctx->pc = 0x6071c4u;
    // NOP
}
