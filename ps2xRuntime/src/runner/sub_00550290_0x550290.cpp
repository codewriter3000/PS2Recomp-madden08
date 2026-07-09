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

// Function: sub_00550290
// Address: 0x550290 - 0x5503f0
void sub_00550290_0x550290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00550290_0x550290");
#endif

    switch (ctx->pc) {
        case 0x5502dcu: goto label_5502dc;
        case 0x5502ecu: goto label_5502ec;
        case 0x550304u: goto label_550304;
        case 0x550314u: goto label_550314;
        case 0x55035cu: goto label_55035c;
        case 0x550394u: goto label_550394;
        case 0x5503a8u: goto label_5503a8;
        case 0x5503b8u: goto label_5503b8;
        case 0x5503ccu: goto label_5503cc;
        default: break;
    }

    ctx->pc = 0x550290u;

    // 0x550290: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x550290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x550294: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x550294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x550298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x550298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55029c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x55029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5502a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5502a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5502a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5502a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5502a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5502a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5502ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5502acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5502b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5502b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5502b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5502b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5502b8: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x5502b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x5502bc: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5502bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5502c0: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x5502c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x5502c4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5502c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5502c8: 0xc4cd0000  lwc1        $f13, 0x0($a2)
    ctx->pc = 0x5502c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5502cc: 0xc4cc0004  lwc1        $f12, 0x4($a2)
    ctx->pc = 0x5502ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5502d0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5502d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5502d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5502D4u;
    SET_GPR_U32(ctx, 31, 0x5502DCu);
    ctx->pc = 0x5502D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5502D4u;
    // 0x5502d8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5502D4u, 0x5502DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5502DCu;
label_5502dc:
    // 0x5502dc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5502dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5502e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5502e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5502e4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5502E4u;
    SET_GPR_U32(ctx, 31, 0x5502ECu);
    ctx->pc = 0x5502E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5502E4u;
    // 0x5502e8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5502E4u, 0x5502ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5502ECu;
label_5502ec:
    // 0x5502ec: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x5502ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5502f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5502f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5502f4: 0x538824  and         $s1, $v0, $s3
    ctx->pc = 0x5502f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x5502f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5502f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5502fc: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5502FCu;
    SET_GPR_U32(ctx, 31, 0x550304u);
    ctx->pc = 0x550300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5502FCu;
    // 0x550300: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5502FCu, 0x550304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550304u;
label_550304:
    // 0x550304: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x550304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x550308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55030c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x55030Cu;
    SET_GPR_U32(ctx, 31, 0x550314u);
    ctx->pc = 0x550310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55030Cu;
    // 0x550310: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x55030Cu, 0x550314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550314u;
label_550314:
    // 0x550314: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x550314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550318: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x550318u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x55031c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x55031cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x550320: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x550320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x550324: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x550324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x550328: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x550328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x55032c: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x55032cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x550330: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x550330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550334: 0xc6430024  lwc1        $f3, 0x24($s2)
    ctx->pc = 0x550334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x550338: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x550338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x55033c: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x55033cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x550340: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x550340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550344: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x550344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550348: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x550348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x55034c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x55034cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x550350: 0xe7a3002c  swc1        $f3, 0x2C($sp)
    ctx->pc = 0x550350u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x550354: 0xc153f80  jal         func_54FE00
    ctx->pc = 0x550354u;
    SET_GPR_U32(ctx, 31, 0x55035Cu);
    ctx->pc = 0x550358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550354u;
    // 0x550358: 0xe7a20020  swc1        $f2, 0x20($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FE00u, 0x550354u, 0x55035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55035Cu;
label_55035c:
    // 0x55035c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x55035cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550360: 0x111023  negu        $v0, $s1
    ctx->pc = 0x550360u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x550364: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x550364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x550368: 0x538824  and         $s1, $v0, $s3
    ctx->pc = 0x550368u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x55036c: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x55036cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x550370: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x550370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x550374: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x550374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550378: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x550378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55037c: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x55037cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x550380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x550380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550384: 0xe602001c  swc1        $f2, 0x1C($s0)
    ctx->pc = 0x550384u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x550388: 0xe6430010  swc1        $f3, 0x10($s2)
    ctx->pc = 0x550388u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x55038c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x55038Cu;
    SET_GPR_U32(ctx, 31, 0x550394u);
    ctx->pc = 0x550390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55038Cu;
    // 0x550390: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x55038Cu, 0x550394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550394u;
label_550394:
    // 0x550394: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x550394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x550398: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x550398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55039c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55039cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5503a0: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5503A0u;
    SET_GPR_U32(ctx, 31, 0x5503A8u);
    ctx->pc = 0x5503A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5503A0u;
    // 0x5503a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5503A0u, 0x5503A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5503A8u;
label_5503a8:
    // 0x5503a8: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x5503a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x5503ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5503acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5503b0: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5503B0u;
    SET_GPR_U32(ctx, 31, 0x5503B8u);
    ctx->pc = 0x5503B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5503B0u;
    // 0x5503b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5503B0u, 0x5503B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5503B8u;
label_5503b8:
    // 0x5503b8: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x5503b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x5503bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5503bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5503c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5503c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5503c4: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5503C4u;
    SET_GPR_U32(ctx, 31, 0x5503CCu);
    ctx->pc = 0x5503C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5503C4u;
    // 0x5503c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5503C4u, 0x5503CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5503CCu;
label_5503cc:
    // 0x5503cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5503ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5503d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5503d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5503d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5503d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5503d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5503d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5503dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5503dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5503e0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5503e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5503e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5503E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5503E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5503E4u;
        // 0x5503e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5503E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5503ECu;
    // 0x5503ec: 0x0  nop
    ctx->pc = 0x5503ecu;
    // NOP
}
