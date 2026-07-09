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

// Function: sub_00331068
// Address: 0x331068 - 0x331220
void sub_00331068_0x331068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00331068_0x331068");
#endif

    switch (ctx->pc) {
        case 0x331068u: goto label_331068;
        case 0x33106cu: goto label_33106c;
        case 0x331070u: goto label_331070;
        case 0x331074u: goto label_331074;
        case 0x331078u: goto label_331078;
        case 0x33107cu: goto label_33107c;
        case 0x331080u: goto label_331080;
        case 0x331084u: goto label_331084;
        case 0x331088u: goto label_331088;
        case 0x33108cu: goto label_33108c;
        case 0x331090u: goto label_331090;
        case 0x331094u: goto label_331094;
        case 0x331098u: goto label_331098;
        case 0x33109cu: goto label_33109c;
        case 0x3310a0u: goto label_3310a0;
        case 0x3310a4u: goto label_3310a4;
        case 0x3310a8u: goto label_3310a8;
        case 0x3310acu: goto label_3310ac;
        case 0x3310b0u: goto label_3310b0;
        case 0x3310b4u: goto label_3310b4;
        case 0x3310b8u: goto label_3310b8;
        case 0x3310bcu: goto label_3310bc;
        case 0x3310c0u: goto label_3310c0;
        case 0x3310c4u: goto label_3310c4;
        case 0x3310c8u: goto label_3310c8;
        case 0x3310ccu: goto label_3310cc;
        case 0x3310d0u: goto label_3310d0;
        case 0x3310d4u: goto label_3310d4;
        case 0x3310d8u: goto label_3310d8;
        case 0x3310dcu: goto label_3310dc;
        case 0x3310e0u: goto label_3310e0;
        case 0x3310e4u: goto label_3310e4;
        case 0x3310e8u: goto label_3310e8;
        case 0x3310ecu: goto label_3310ec;
        case 0x3310f0u: goto label_3310f0;
        case 0x3310f4u: goto label_3310f4;
        case 0x3310f8u: goto label_3310f8;
        case 0x3310fcu: goto label_3310fc;
        case 0x331100u: goto label_331100;
        case 0x331104u: goto label_331104;
        case 0x331108u: goto label_331108;
        case 0x33110cu: goto label_33110c;
        case 0x331110u: goto label_331110;
        case 0x331114u: goto label_331114;
        case 0x331118u: goto label_331118;
        case 0x33111cu: goto label_33111c;
        case 0x331120u: goto label_331120;
        case 0x331124u: goto label_331124;
        case 0x331128u: goto label_331128;
        case 0x33112cu: goto label_33112c;
        case 0x331130u: goto label_331130;
        case 0x331134u: goto label_331134;
        case 0x331138u: goto label_331138;
        case 0x33113cu: goto label_33113c;
        case 0x331140u: goto label_331140;
        case 0x331144u: goto label_331144;
        case 0x331148u: goto label_331148;
        case 0x33114cu: goto label_33114c;
        case 0x331150u: goto label_331150;
        case 0x331154u: goto label_331154;
        case 0x331158u: goto label_331158;
        case 0x33115cu: goto label_33115c;
        case 0x331160u: goto label_331160;
        case 0x331164u: goto label_331164;
        case 0x331168u: goto label_331168;
        case 0x33116cu: goto label_33116c;
        case 0x331170u: goto label_331170;
        case 0x331174u: goto label_331174;
        case 0x331178u: goto label_331178;
        case 0x33117cu: goto label_33117c;
        case 0x331180u: goto label_331180;
        case 0x331184u: goto label_331184;
        case 0x331188u: goto label_331188;
        case 0x33118cu: goto label_33118c;
        case 0x331190u: goto label_331190;
        case 0x331194u: goto label_331194;
        case 0x331198u: goto label_331198;
        case 0x33119cu: goto label_33119c;
        case 0x3311a0u: goto label_3311a0;
        case 0x3311a4u: goto label_3311a4;
        case 0x3311a8u: goto label_3311a8;
        case 0x3311acu: goto label_3311ac;
        case 0x3311b0u: goto label_3311b0;
        case 0x3311b4u: goto label_3311b4;
        case 0x3311b8u: goto label_3311b8;
        case 0x3311bcu: goto label_3311bc;
        case 0x3311c0u: goto label_3311c0;
        case 0x3311c4u: goto label_3311c4;
        case 0x3311c8u: goto label_3311c8;
        case 0x3311ccu: goto label_3311cc;
        case 0x3311d0u: goto label_3311d0;
        case 0x3311d4u: goto label_3311d4;
        case 0x3311d8u: goto label_3311d8;
        case 0x3311dcu: goto label_3311dc;
        case 0x3311e0u: goto label_3311e0;
        case 0x3311e4u: goto label_3311e4;
        case 0x3311e8u: goto label_3311e8;
        case 0x3311ecu: goto label_3311ec;
        case 0x3311f0u: goto label_3311f0;
        case 0x3311f4u: goto label_3311f4;
        case 0x3311f8u: goto label_3311f8;
        case 0x3311fcu: goto label_3311fc;
        case 0x331200u: goto label_331200;
        case 0x331204u: goto label_331204;
        case 0x331208u: goto label_331208;
        case 0x33120cu: goto label_33120c;
        case 0x331210u: goto label_331210;
        case 0x331214u: goto label_331214;
        case 0x331218u: goto label_331218;
        case 0x33121cu: goto label_33121c;
        default: break;
    }

    ctx->pc = 0x331068u;

label_331068:
    // 0x331068: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x331068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_33106c:
    // 0x33106c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x33106cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_331070:
    // 0x331070: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x331070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_331074:
    // 0x331074: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x331074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_331078:
    // 0x331078: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x331078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33107c:
    // 0x33107c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x33107cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_331080:
    // 0x331080: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x331080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_331084:
    // 0x331084: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x331084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_331088:
    // 0x331088: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x331088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_33108c:
    // 0x33108c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x33108cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_331090:
    // 0x331090: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x331090u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_331094:
    // 0x331094: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x331094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_331098:
    // 0x331098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x331098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33109c:
    // 0x33109c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3310a0:
    // 0x3310a0: 0xc0cbefc  jal         func_32FBF0
label_3310a4:
    if (ctx->pc == 0x3310A4u) {
        ctx->pc = 0x3310A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3310A0u;
        // 0x3310a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3310A8u;
        goto label_3310a8;
    }
    ctx->pc = 0x3310A0u;
    SET_GPR_U32(ctx, 31, 0x3310A8u);
    ctx->pc = 0x3310A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3310A0u;
    // 0x3310a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FBF0u, 0x3310A0u, 0x3310A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3310A8u;
label_3310a8:
    // 0x3310a8: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x3310a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_3310ac:
    // 0x3310ac: 0xc6030014  lwc1        $f3, 0x14($s0)
    ctx->pc = 0x3310acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_3310b0:
    // 0x3310b0: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x3310b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3310b4:
    // 0x3310b4: 0xc602001c  lwc1        $f2, 0x1C($s0)
    ctx->pc = 0x3310b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_3310b8:
    // 0x3310b8: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x3310b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
label_3310bc:
    // 0x3310bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x3310bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3310c0:
    // 0x3310c0: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x3310c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_3310c4:
    // 0x3310c4: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x3310c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_3310c8:
    // 0x3310c8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x3310c8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_3310cc:
    // 0x3310cc: 0xc6060004  lwc1        $f6, 0x4($s0)
    ctx->pc = 0x3310ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_3310d0:
    // 0x3310d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x3310d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_3310d4:
    // 0x3310d4: 0xc6040008  lwc1        $f4, 0x8($s0)
    ctx->pc = 0x3310d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_3310d8:
    // 0x3310d8: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x3310d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_3310dc:
    // 0x3310dc: 0xc6050000  lwc1        $f5, 0x0($s0)
    ctx->pc = 0x3310dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_3310e0:
    // 0x3310e0: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x3310e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3310e4:
    // 0x3310e4: 0x46076032  c.eq.s      $f12, $f7
    ctx->pc = 0x3310e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_3310e8:
    // 0x3310e8: 0xe7a60000  swc1        $f6, 0x0($sp)
    ctx->pc = 0x3310e8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_3310ec:
    // 0x3310ec: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x3310ecu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_3310f0:
    // 0x3310f0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x3310f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_3310f4:
    // 0x3310f4: 0xe7a5000c  swc1        $f5, 0xC($sp)
    ctx->pc = 0x3310f4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_3310f8:
    // 0x3310f8: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x3310f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_3310fc:
    // 0x3310fc: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x3310fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_331100:
    // 0x331100: 0x4501000f  bc1t        . + 4 + (0xF << 2)
label_331104:
    if (ctx->pc == 0x331104u) {
        ctx->pc = 0x331104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331100u;
        // 0x331104: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x331108u;
        goto label_331108;
    }
    ctx->pc = 0x331100u;
    {
        const bool branch_taken_0x331100 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x331104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331100u;
        // 0x331104: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x331100) {
            ctx->pc = 0x331140u;
            goto label_331140;
        }
    }
    ctx->pc = 0x331108u;
label_331108:
    // 0x331108: 0xc1e0fe0  jal         func_783F80
label_33110c:
    if (ctx->pc == 0x33110Cu) {
        ctx->pc = 0x331110u;
        goto label_331110;
    }
    ctx->pc = 0x331108u;
    SET_GPR_U32(ctx, 31, 0x331110u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x331108u, 0x331110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331110u;
label_331110:
    // 0x331110: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x331110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_331114:
    // 0x331114: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x331114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
label_331118:
    // 0x331118: 0xc1e0d02  jal         func_783408
label_33111c:
    if (ctx->pc == 0x33111Cu) {
        ctx->pc = 0x33111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331118u;
        // 0x33111c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331120u;
        goto label_331120;
    }
    ctx->pc = 0x331118u;
    SET_GPR_U32(ctx, 31, 0x331120u);
    ctx->pc = 0x33111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331118u;
    // 0x33111c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x331118u, 0x331120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331120u;
label_331120:
    // 0x331120: 0x3405c060  ori         $a1, $zero, 0xC060
    ctx->pc = 0x331120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49248);
label_331124:
    // 0x331124: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x331124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
label_331128:
    // 0x331128: 0xc1e0d1c  jal         func_783470
label_33112c:
    if (ctx->pc == 0x33112Cu) {
        ctx->pc = 0x33112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331128u;
        // 0x33112c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331130u;
        goto label_331130;
    }
    ctx->pc = 0x331128u;
    SET_GPR_U32(ctx, 31, 0x331130u);
    ctx->pc = 0x33112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331128u;
    // 0x33112c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x331128u, 0x331130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331130u;
label_331130:
    // 0x331130: 0xc1e0f02  jal         func_783C08
label_331134:
    if (ctx->pc == 0x331134u) {
        ctx->pc = 0x331134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331130u;
        // 0x331134: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331138u;
        goto label_331138;
    }
    ctx->pc = 0x331130u;
    SET_GPR_U32(ctx, 31, 0x331138u);
    ctx->pc = 0x331134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331130u;
    // 0x331134: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x331130u, 0x331138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331138u;
label_331138:
    // 0x331138: 0x10000002  b           . + 4 + (0x2 << 2)
label_33113c:
    if (ctx->pc == 0x33113Cu) {
        ctx->pc = 0x33113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331138u;
        // 0x33113c: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x331140u;
        goto label_331140;
    }
    ctx->pc = 0x331138u;
    {
        const bool branch_taken_0x331138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331138u;
        // 0x33113c: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x331138) {
            ctx->pc = 0x331144u;
            goto label_331144;
        }
    }
    ctx->pc = 0x331140u;
label_331140:
    // 0x331140: 0xe7a7001c  swc1        $f7, 0x1C($sp)
    ctx->pc = 0x331140u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_331144:
    // 0x331144: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x331144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_331148:
    // 0x331148: 0xc0cba6c  jal         func_32E9B0
label_33114c:
    if (ctx->pc == 0x33114Cu) {
        ctx->pc = 0x33114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331148u;
        // 0x33114c: 0x96250008  lhu         $a1, 0x8($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331150u;
        goto label_331150;
    }
    ctx->pc = 0x331148u;
    SET_GPR_U32(ctx, 31, 0x331150u);
    ctx->pc = 0x33114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331148u;
    // 0x33114c: 0x96250008  lhu         $a1, 0x8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9B0u, 0x331148u, 0x331150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331150u;
label_331150:
    // 0x331150: 0x9625000a  lhu         $a1, 0xA($s1)
    ctx->pc = 0x331150u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_331154:
    // 0x331154: 0xc0cb5f8  jal         func_32D7E0
label_331158:
    if (ctx->pc == 0x331158u) {
        ctx->pc = 0x331158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331154u;
        // 0x331158: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33115Cu;
        goto label_33115c;
    }
    ctx->pc = 0x331154u;
    SET_GPR_U32(ctx, 31, 0x33115Cu);
    ctx->pc = 0x331158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331154u;
    // 0x331158: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D7E0u, 0x331154u, 0x33115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33115Cu;
label_33115c:
    // 0x33115c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33115cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_331160:
    // 0x331160: 0x52000027  beql        $s0, $zero, . + 4 + (0x27 << 2)
label_331164:
    if (ctx->pc == 0x331164u) {
        ctx->pc = 0x331164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331160u;
        // 0x331164: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331168u;
        goto label_331168;
    }
    ctx->pc = 0x331160u;
    {
        const bool branch_taken_0x331160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x331160) {
            ctx->pc = 0x331164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x331160u;
            // 0x331164: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x331200u;
            goto label_331200;
        }
    }
    ctx->pc = 0x331168u;
label_331168:
    // 0x331168: 0x9622000e  lhu         $v0, 0xE($s1)
    ctx->pc = 0x331168u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_33116c:
    // 0x33116c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_331170:
    if (ctx->pc == 0x331170u) {
        ctx->pc = 0x331170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33116Cu;
        // 0x331170: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331174u;
        goto label_331174;
    }
    ctx->pc = 0x33116Cu;
    {
        const bool branch_taken_0x33116c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33116c) {
            ctx->pc = 0x331170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33116Cu;
            // 0x331170: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3311C0u;
            goto label_3311c0;
        }
    }
    ctx->pc = 0x331174u;
label_331174:
    // 0x331174: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x331174u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_331178:
    // 0x331178: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x331178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33117c:
    // 0x33117c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_331180:
    if (ctx->pc == 0x331180u) {
        ctx->pc = 0x331180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33117Cu;
        // 0x331180: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331184u;
        goto label_331184;
    }
    ctx->pc = 0x33117Cu;
    {
        const bool branch_taken_0x33117c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x331180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33117Cu;
        // 0x331180: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33117c) {
            ctx->pc = 0x3311BCu;
            goto label_3311bc;
        }
    }
    ctx->pc = 0x331184u;
label_331184:
    // 0x331184: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x331184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_331188:
    // 0x331188: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x331188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_33118c:
    // 0x33118c: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x33118cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_331190:
    // 0x331190: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x331190u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
label_331194:
    // 0x331194: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x331194u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_331198:
    // 0x331198: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x331198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_33119c:
    // 0x33119c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x33119cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3311a0:
    // 0x3311a0: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x3311a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3311a4:
    // 0x3311a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3311a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3311a8:
    // 0x3311a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x3311a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_3311ac:
    // 0x3311ac: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x3311acu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_3311b0:
    // 0x3311b0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x3311b0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_3311b4:
    // 0x3311b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x3311b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_3311b8:
    // 0x3311b8: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x3311b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_3311bc:
    // 0x3311bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3311bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3311c0:
    // 0x3311c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3311c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3311c4:
    // 0x3311c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3311c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3311c8:
    // 0x3311c8: 0x60f809  jalr        $v1
label_3311cc:
    if (ctx->pc == 0x3311CCu) {
        ctx->pc = 0x3311CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3311C8u;
        // 0x3311cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3311D0u;
        goto label_3311d0;
    }
    ctx->pc = 0x3311C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3311D0u);
        ctx->pc = 0x3311CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3311C8u;
        // 0x3311cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3311C8u, 0x3311D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3311D0u;
label_3311d0:
    // 0x3311d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3311d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3311d4:
    // 0x3311d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3311d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3311d8:
    // 0x3311d8: 0xc0cbeb8  jal         func_32FAE0
label_3311dc:
    if (ctx->pc == 0x3311DCu) {
        ctx->pc = 0x3311DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3311D8u;
        // 0x3311dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3311E0u;
        goto label_3311e0;
    }
    ctx->pc = 0x3311D8u;
    SET_GPR_U32(ctx, 31, 0x3311E0u);
    ctx->pc = 0x3311DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3311D8u;
    // 0x3311dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FAE0u, 0x3311D8u, 0x3311E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3311E0u;
label_3311e0:
    // 0x3311e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3311e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3311e4:
    // 0x3311e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3311e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3311e8:
    // 0x3311e8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3311e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3311ec:
    // 0x3311ec: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x3311ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3311f0:
    // 0x3311f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3311f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3311f4:
    // 0x3311f4: 0xc0ccad4  jal         func_332B50
label_3311f8:
    if (ctx->pc == 0x3311F8u) {
        ctx->pc = 0x3311F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3311F4u;
        // 0x3311f8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3311FCu;
        goto label_3311fc;
    }
    ctx->pc = 0x3311F4u;
    SET_GPR_U32(ctx, 31, 0x3311FCu);
    ctx->pc = 0x3311F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3311F4u;
    // 0x3311f8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x332B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x332B50u, 0x3311F4u, 0x3311FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3311FCu;
label_3311fc:
    // 0x3311fc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3311fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_331200:
    // 0x331200: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x331200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_331204:
    // 0x331204: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x331204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_331208:
    // 0x331208: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x331208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33120c:
    // 0x33120c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33120cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_331210:
    // 0x331210: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x331210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_331214:
    // 0x331214: 0x3e00008  jr          $ra
label_331218:
    if (ctx->pc == 0x331218u) {
        ctx->pc = 0x331218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331214u;
        // 0x331218: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33121Cu;
        goto label_33121c;
    }
    ctx->pc = 0x331214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331214u;
        // 0x331218: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33121Cu;
label_33121c:
    // 0x33121c: 0x0  nop
    ctx->pc = 0x33121cu;
    // NOP
}
