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

// Function: sub_007F41A0
// Address: 0x7f41a0 - 0x7f43a0
void sub_007F41A0_0x7f41a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F41A0_0x7f41a0");
#endif

    switch (ctx->pc) {
        case 0x7f41a0u: goto label_7f41a0;
        case 0x7f41a4u: goto label_7f41a4;
        case 0x7f41a8u: goto label_7f41a8;
        case 0x7f41acu: goto label_7f41ac;
        case 0x7f41b0u: goto label_7f41b0;
        case 0x7f41b4u: goto label_7f41b4;
        case 0x7f41b8u: goto label_7f41b8;
        case 0x7f41bcu: goto label_7f41bc;
        case 0x7f41c0u: goto label_7f41c0;
        case 0x7f41c4u: goto label_7f41c4;
        case 0x7f41c8u: goto label_7f41c8;
        case 0x7f41ccu: goto label_7f41cc;
        case 0x7f41d0u: goto label_7f41d0;
        case 0x7f41d4u: goto label_7f41d4;
        case 0x7f41d8u: goto label_7f41d8;
        case 0x7f41dcu: goto label_7f41dc;
        case 0x7f41e0u: goto label_7f41e0;
        case 0x7f41e4u: goto label_7f41e4;
        case 0x7f41e8u: goto label_7f41e8;
        case 0x7f41ecu: goto label_7f41ec;
        case 0x7f41f0u: goto label_7f41f0;
        case 0x7f41f4u: goto label_7f41f4;
        case 0x7f41f8u: goto label_7f41f8;
        case 0x7f41fcu: goto label_7f41fc;
        case 0x7f4200u: goto label_7f4200;
        case 0x7f4204u: goto label_7f4204;
        case 0x7f4208u: goto label_7f4208;
        case 0x7f420cu: goto label_7f420c;
        case 0x7f4210u: goto label_7f4210;
        case 0x7f4214u: goto label_7f4214;
        case 0x7f4218u: goto label_7f4218;
        case 0x7f421cu: goto label_7f421c;
        case 0x7f4220u: goto label_7f4220;
        case 0x7f4224u: goto label_7f4224;
        case 0x7f4228u: goto label_7f4228;
        case 0x7f422cu: goto label_7f422c;
        case 0x7f4230u: goto label_7f4230;
        case 0x7f4234u: goto label_7f4234;
        case 0x7f4238u: goto label_7f4238;
        case 0x7f423cu: goto label_7f423c;
        case 0x7f4240u: goto label_7f4240;
        case 0x7f4244u: goto label_7f4244;
        case 0x7f4248u: goto label_7f4248;
        case 0x7f424cu: goto label_7f424c;
        case 0x7f4250u: goto label_7f4250;
        case 0x7f4254u: goto label_7f4254;
        case 0x7f4258u: goto label_7f4258;
        case 0x7f425cu: goto label_7f425c;
        case 0x7f4260u: goto label_7f4260;
        case 0x7f4264u: goto label_7f4264;
        case 0x7f4268u: goto label_7f4268;
        case 0x7f426cu: goto label_7f426c;
        case 0x7f4270u: goto label_7f4270;
        case 0x7f4274u: goto label_7f4274;
        case 0x7f4278u: goto label_7f4278;
        case 0x7f427cu: goto label_7f427c;
        case 0x7f4280u: goto label_7f4280;
        case 0x7f4284u: goto label_7f4284;
        case 0x7f4288u: goto label_7f4288;
        case 0x7f428cu: goto label_7f428c;
        case 0x7f4290u: goto label_7f4290;
        case 0x7f4294u: goto label_7f4294;
        case 0x7f4298u: goto label_7f4298;
        case 0x7f429cu: goto label_7f429c;
        case 0x7f42a0u: goto label_7f42a0;
        case 0x7f42a4u: goto label_7f42a4;
        case 0x7f42a8u: goto label_7f42a8;
        case 0x7f42acu: goto label_7f42ac;
        case 0x7f42b0u: goto label_7f42b0;
        case 0x7f42b4u: goto label_7f42b4;
        case 0x7f42b8u: goto label_7f42b8;
        case 0x7f42bcu: goto label_7f42bc;
        case 0x7f42c0u: goto label_7f42c0;
        case 0x7f42c4u: goto label_7f42c4;
        case 0x7f42c8u: goto label_7f42c8;
        case 0x7f42ccu: goto label_7f42cc;
        case 0x7f42d0u: goto label_7f42d0;
        case 0x7f42d4u: goto label_7f42d4;
        case 0x7f42d8u: goto label_7f42d8;
        case 0x7f42dcu: goto label_7f42dc;
        case 0x7f42e0u: goto label_7f42e0;
        case 0x7f42e4u: goto label_7f42e4;
        case 0x7f42e8u: goto label_7f42e8;
        case 0x7f42ecu: goto label_7f42ec;
        case 0x7f42f0u: goto label_7f42f0;
        case 0x7f42f4u: goto label_7f42f4;
        case 0x7f42f8u: goto label_7f42f8;
        case 0x7f42fcu: goto label_7f42fc;
        case 0x7f4300u: goto label_7f4300;
        case 0x7f4304u: goto label_7f4304;
        case 0x7f4308u: goto label_7f4308;
        case 0x7f430cu: goto label_7f430c;
        case 0x7f4310u: goto label_7f4310;
        case 0x7f4314u: goto label_7f4314;
        case 0x7f4318u: goto label_7f4318;
        case 0x7f431cu: goto label_7f431c;
        case 0x7f4320u: goto label_7f4320;
        case 0x7f4324u: goto label_7f4324;
        case 0x7f4328u: goto label_7f4328;
        case 0x7f432cu: goto label_7f432c;
        case 0x7f4330u: goto label_7f4330;
        case 0x7f4334u: goto label_7f4334;
        case 0x7f4338u: goto label_7f4338;
        case 0x7f433cu: goto label_7f433c;
        case 0x7f4340u: goto label_7f4340;
        case 0x7f4344u: goto label_7f4344;
        case 0x7f4348u: goto label_7f4348;
        case 0x7f434cu: goto label_7f434c;
        case 0x7f4350u: goto label_7f4350;
        case 0x7f4354u: goto label_7f4354;
        case 0x7f4358u: goto label_7f4358;
        case 0x7f435cu: goto label_7f435c;
        case 0x7f4360u: goto label_7f4360;
        case 0x7f4364u: goto label_7f4364;
        case 0x7f4368u: goto label_7f4368;
        case 0x7f436cu: goto label_7f436c;
        case 0x7f4370u: goto label_7f4370;
        case 0x7f4374u: goto label_7f4374;
        case 0x7f4378u: goto label_7f4378;
        case 0x7f437cu: goto label_7f437c;
        case 0x7f4380u: goto label_7f4380;
        case 0x7f4384u: goto label_7f4384;
        case 0x7f4388u: goto label_7f4388;
        case 0x7f438cu: goto label_7f438c;
        case 0x7f4390u: goto label_7f4390;
        case 0x7f4394u: goto label_7f4394;
        case 0x7f4398u: goto label_7f4398;
        case 0x7f439cu: goto label_7f439c;
        default: break;
    }

    ctx->pc = 0x7f41a0u;

label_7f41a0:
    // 0x7f41a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7f41a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7f41a4:
    // 0x7f41a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7f41a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7f41a8:
    // 0x7f41a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7f41a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7f41ac:
    // 0x7f41ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f41acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f41b0:
    // 0x7f41b0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7f41b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7f41b4:
    // 0x7f41b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f41b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7f41b8:
    // 0x7f41b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7f41b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7f41bc:
    // 0x7f41bc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7f41bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7f41c0:
    // 0x7f41c0: 0xe7b900a8  swc1        $f25, 0xA8($sp)
    ctx->pc = 0x7f41c0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_7f41c4:
    // 0x7f41c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f41c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f41c8:
    // 0x7f41c8: 0xe7b800a0  swc1        $f24, 0xA0($sp)
    ctx->pc = 0x7f41c8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_7f41cc:
    // 0x7f41cc: 0xe7b70098  swc1        $f23, 0x98($sp)
    ctx->pc = 0x7f41ccu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_7f41d0:
    // 0x7f41d0: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x7f41d0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_7f41d4:
    // 0x7f41d4: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x7f41d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
label_7f41d8:
    // 0x7f41d8: 0xc1f12c0  jal         func_7C4B00
label_7f41dc:
    if (ctx->pc == 0x7F41DCu) {
        ctx->pc = 0x7F41DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F41D8u;
        // 0x7f41dc: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F41E0u;
        goto label_7f41e0;
    }
    ctx->pc = 0x7F41D8u;
    SET_GPR_U32(ctx, 31, 0x7F41E0u);
    ctx->pc = 0x7F41DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F41D8u;
    // 0x7f41dc: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7F41D8u, 0x7F41E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F41E0u;
label_7f41e0:
    // 0x7f41e0: 0x1a400039  blez        $s2, . + 4 + (0x39 << 2)
label_7f41e4:
    if (ctx->pc == 0x7F41E4u) {
        ctx->pc = 0x7F41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F41E0u;
        // 0x7f41e4: 0xc7b90000  lwc1        $f25, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F41E8u;
        goto label_7f41e8;
    }
    ctx->pc = 0x7F41E0u;
    {
        const bool branch_taken_0x7f41e0 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x7F41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F41E0u;
        // 0x7f41e4: 0xc7b90000  lwc1        $f25, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f41e0) {
            ctx->pc = 0x7F42C8u;
            goto label_7f42c8;
        }
    }
    ctx->pc = 0x7F41E8u;
label_7f41e8:
    // 0x7f41e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7f41e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7f41ec:
    // 0x7f41ec: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x7f41ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_7f41f0:
    // 0x7f41f0: 0xc7b70020  lwc1        $f23, 0x20($sp)
    ctx->pc = 0x7f41f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_7f41f4:
    // 0x7f41f4: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7f41f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_7f41f8:
    // 0x7f41f8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x7f41f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7f41fc:
    // 0x7f41fc: 0xc7b40014  lwc1        $f20, 0x14($sp)
    ctx->pc = 0x7f41fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7f4200:
    // 0x7f4200: 0xc7b30024  lwc1        $f19, 0x24($sp)
    ctx->pc = 0x7f4200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
label_7f4204:
    // 0x7f4204: 0xc7b20034  lwc1        $f18, 0x34($sp)
    ctx->pc = 0x7f4204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
label_7f4208:
    // 0x7f4208: 0xc7b10008  lwc1        $f17, 0x8($sp)
    ctx->pc = 0x7f4208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
label_7f420c:
    // 0x7f420c: 0xc7b00018  lwc1        $f16, 0x18($sp)
    ctx->pc = 0x7f420cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
label_7f4210:
    // 0x7f4210: 0xc7af0028  lwc1        $f15, 0x28($sp)
    ctx->pc = 0x7f4210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_7f4214:
    // 0x7f4214: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x7f4214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_7f4218:
    // 0x7f4218: 0xc7ad000c  lwc1        $f13, 0xC($sp)
    ctx->pc = 0x7f4218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_7f421c:
    // 0x7f421c: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x7f421cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7f4220:
    // 0x7f4220: 0xc7ab002c  lwc1        $f11, 0x2C($sp)
    ctx->pc = 0x7f4220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
label_7f4224:
    // 0x7f4224: 0xc7aa003c  lwc1        $f10, 0x3C($sp)
    ctx->pc = 0x7f4224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
label_7f4228:
    // 0x7f4228: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x7f4228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f422c:
    // 0x7f422c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7f422cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7f4230:
    // 0x7f4230: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7f4230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f4234:
    // 0x7f4234: 0x46016982  mul.s       $f6, $f13, $f1
    ctx->pc = 0x7f4234u;
    ctx->f[6] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
label_7f4238:
    // 0x7f4238: 0xc6050008  lwc1        $f5, 0x8($s0)
    ctx->pc = 0x7f4238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_7f423c:
    // 0x7f423c: 0x4600c202  mul.s       $f8, $f24, $f0
    ctx->pc = 0x7f423cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
label_7f4240:
    // 0x7f4240: 0xc607000c  lwc1        $f7, 0xC($s0)
    ctx->pc = 0x7f4240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_7f4244:
    // 0x7f4244: 0x4600a082  mul.s       $f2, $f20, $f0
    ctx->pc = 0x7f4244u;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_7f4248:
    // 0x7f4248: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f4248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f424c:
    // 0x7f424c: 0x46006242  mul.s       $f9, $f12, $f0
    ctx->pc = 0x7f424cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_7f4250:
    // 0x7f4250: 0x4601c902  mul.s       $f4, $f25, $f1
    ctx->pc = 0x7f4250u;
    ctx->f[4] = FPU_MUL_S(ctx->f[25], ctx->f[1]);
label_7f4254:
    // 0x7f4254: 0x4601a8c2  mul.s       $f3, $f21, $f1
    ctx->pc = 0x7f4254u;
    ctx->f[3] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
label_7f4258:
    // 0x7f4258: 0x46008002  mul.s       $f0, $f16, $f0
    ctx->pc = 0x7f4258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[16], ctx->f[0]);
label_7f425c:
    // 0x7f425c: 0x46018842  mul.s       $f1, $f17, $f1
    ctx->pc = 0x7f425cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[17], ctx->f[1]);
label_7f4260:
    // 0x7f4260: 0x46082100  add.s       $f4, $f4, $f8
    ctx->pc = 0x7f4260u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[8]);
label_7f4264:
    // 0x7f4264: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x7f4264u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
label_7f4268:
    // 0x7f4268: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f4268u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f426c:
    // 0x7f426c: 0x4605b802  mul.s       $f0, $f23, $f5
    ctx->pc = 0x7f426cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[5]);
label_7f4270:
    // 0x7f4270: 0x46059882  mul.s       $f2, $f19, $f5
    ctx->pc = 0x7f4270u;
    ctx->f[2] = FPU_MUL_S(ctx->f[19], ctx->f[5]);
label_7f4274:
    // 0x7f4274: 0x46055a02  mul.s       $f8, $f11, $f5
    ctx->pc = 0x7f4274u;
    ctx->f[8] = FPU_MUL_S(ctx->f[11], ctx->f[5]);
label_7f4278:
    // 0x7f4278: 0x46057942  mul.s       $f5, $f15, $f5
    ctx->pc = 0x7f4278u;
    ctx->f[5] = FPU_MUL_S(ctx->f[15], ctx->f[5]);
label_7f427c:
    // 0x7f427c: 0x46093180  add.s       $f6, $f6, $f9
    ctx->pc = 0x7f427cu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[9]);
label_7f4280:
    // 0x7f4280: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x7f4280u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_7f4284:
    // 0x7f4284: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x7f4284u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
label_7f4288:
    // 0x7f4288: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x7f4288u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
label_7f428c:
    // 0x7f428c: 0x46075142  mul.s       $f5, $f10, $f7
    ctx->pc = 0x7f428cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
label_7f4290:
    // 0x7f4290: 0x4607b002  mul.s       $f0, $f22, $f7
    ctx->pc = 0x7f4290u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[7]);
label_7f4294:
    // 0x7f4294: 0x46079082  mul.s       $f2, $f18, $f7
    ctx->pc = 0x7f4294u;
    ctx->f[2] = FPU_MUL_S(ctx->f[18], ctx->f[7]);
label_7f4298:
    // 0x7f4298: 0x46083180  add.s       $f6, $f6, $f8
    ctx->pc = 0x7f4298u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[8]);
label_7f429c:
    // 0x7f429c: 0x460771c2  mul.s       $f7, $f14, $f7
    ctx->pc = 0x7f429cu;
    ctx->f[7] = FPU_MUL_S(ctx->f[14], ctx->f[7]);
label_7f42a0:
    // 0x7f42a0: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x7f42a0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_7f42a4:
    // 0x7f42a4: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x7f42a4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
label_7f42a8:
    // 0x7f42a8: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x7f42a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
label_7f42ac:
    // 0x7f42ac: 0x46053180  add.s       $f6, $f6, $f5
    ctx->pc = 0x7f42acu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
label_7f42b0:
    // 0x7f42b0: 0xe6240000  swc1        $f4, 0x0($s1)
    ctx->pc = 0x7f42b0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_7f42b4:
    // 0x7f42b4: 0xe6230004  swc1        $f3, 0x4($s1)
    ctx->pc = 0x7f42b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_7f42b8:
    // 0x7f42b8: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x7f42b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_7f42bc:
    // 0x7f42bc: 0xe626000c  swc1        $f6, 0xC($s1)
    ctx->pc = 0x7f42bcu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_7f42c0:
    // 0x7f42c0: 0x14c0ffd9  bnez        $a2, . + 4 + (-0x27 << 2)
label_7f42c4:
    if (ctx->pc == 0x7F42C4u) {
        ctx->pc = 0x7F42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F42C0u;
        // 0x7f42c4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F42C8u;
        goto label_7f42c8;
    }
    ctx->pc = 0x7F42C0u;
    {
        const bool branch_taken_0x7f42c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F42C0u;
        // 0x7f42c4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f42c0) {
            ctx->pc = 0x7F4228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f4228;
        }
    }
    ctx->pc = 0x7F42C8u;
label_7f42c8:
    // 0x7f42c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7f42c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7f42cc:
    // 0x7f42cc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7f42ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7f42d0:
    // 0x7f42d0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7f42d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7f42d4:
    // 0x7f42d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7f42d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7f42d8:
    // 0x7f42d8: 0xc7b900a8  lwc1        $f25, 0xA8($sp)
    ctx->pc = 0x7f42d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_7f42dc:
    // 0x7f42dc: 0xc7b800a0  lwc1        $f24, 0xA0($sp)
    ctx->pc = 0x7f42dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_7f42e0:
    // 0x7f42e0: 0xc7b70098  lwc1        $f23, 0x98($sp)
    ctx->pc = 0x7f42e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_7f42e4:
    // 0x7f42e4: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x7f42e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_7f42e8:
    // 0x7f42e8: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x7f42e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7f42ec:
    // 0x7f42ec: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x7f42ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7f42f0:
    // 0x7f42f0: 0x3e00008  jr          $ra
label_7f42f4:
    if (ctx->pc == 0x7F42F4u) {
        ctx->pc = 0x7F42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F42F0u;
        // 0x7f42f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F42F8u;
        goto label_7f42f8;
    }
    ctx->pc = 0x7F42F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F42F0u;
        // 0x7f42f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F42F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F42F8u;
label_7f42f8:
    // 0x7f42f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7f42f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7f42fc:
    // 0x7f42fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7f42fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7f4300:
    // 0x7f4300: 0x3e00008  jr          $ra
label_7f4304:
    if (ctx->pc == 0x7F4304u) {
        ctx->pc = 0x7F4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4300u;
        // 0x7f4304: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4308u;
        goto label_7f4308;
    }
    ctx->pc = 0x7F4300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4300u;
        // 0x7f4304: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4308u;
label_7f4308:
    // 0x7f4308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7f430c:
    // 0x7f430c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7f430cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f4310:
    // 0x7f4310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f4314:
    // 0x7f4314: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7f4314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7f4318:
    // 0x7f4318: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7f4318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_7f431c:
    // 0x7f431c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_7f4320:
    if (ctx->pc == 0x7F4320u) {
        ctx->pc = 0x7F4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F431Cu;
        // 0x7f4320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4324u;
        goto label_7f4324;
    }
    ctx->pc = 0x7F431Cu;
    {
        const bool branch_taken_0x7f431c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F431Cu;
        // 0x7f4320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f431c) {
            ctx->pc = 0x7F434Cu;
            goto label_7f434c;
        }
    }
    ctx->pc = 0x7F4324u;
label_7f4324:
    // 0x7f4324: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7f4324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7f4328:
    // 0x7f4328: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_7f432c:
    if (ctx->pc == 0x7F432Cu) {
        ctx->pc = 0x7F432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4328u;
        // 0x7f432c: 0x8f842008  lw          $a0, 0x2008($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4330u;
        goto label_7f4330;
    }
    ctx->pc = 0x7F4328u;
    {
        const bool branch_taken_0x7f4328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4328u;
        // 0x7f432c: 0x8f842008  lw          $a0, 0x2008($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4328) {
            ctx->pc = 0x7F4340u;
            goto label_7f4340;
        }
    }
    ctx->pc = 0x7F4330u;
label_7f4330:
    // 0x7f4330: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7f4330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7f4334:
    // 0x7f4334: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_7f4338:
    if (ctx->pc == 0x7F4338u) {
        ctx->pc = 0x7F4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4334u;
        // 0x7f4338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F433Cu;
        goto label_7f433c;
    }
    ctx->pc = 0x7F4334u;
    {
        const bool branch_taken_0x7f4334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4334u;
        // 0x7f4338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4334) {
            ctx->pc = 0x7F434Cu;
            goto label_7f434c;
        }
    }
    ctx->pc = 0x7F433Cu;
label_7f433c:
    // 0x7f433c: 0x8f842008  lw          $a0, 0x2008($gp)
    ctx->pc = 0x7f433cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
label_7f4340:
    // 0x7f4340: 0xc1ecee0  jal         func_7B3B80
label_7f4344:
    if (ctx->pc == 0x7F4344u) {
        ctx->pc = 0x7F4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4340u;
        // 0x7f4344: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4348u;
        goto label_7f4348;
    }
    ctx->pc = 0x7F4340u;
    SET_GPR_U32(ctx, 31, 0x7F4348u);
    ctx->pc = 0x7F4344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4340u;
    // 0x7f4344: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F4340u, 0x7F4348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4348u;
label_7f4348:
    // 0x7f4348: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f4348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f434c:
    // 0x7f434c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f434cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f4350:
    // 0x7f4350: 0x3e00008  jr          $ra
label_7f4354:
    if (ctx->pc == 0x7F4354u) {
        ctx->pc = 0x7F4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4350u;
        // 0x7f4354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4358u;
        goto label_7f4358;
    }
    ctx->pc = 0x7F4350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4350u;
        // 0x7f4354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4358u;
label_7f4358:
    // 0x7f4358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7f435c:
    // 0x7f435c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x7f435cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7f4360:
    // 0x7f4360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f4364:
    // 0x7f4364: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7f4364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7f4368:
    // 0x7f4368: 0x14c20009  bne         $a2, $v0, . + 4 + (0x9 << 2)
label_7f436c:
    if (ctx->pc == 0x7F436Cu) {
        ctx->pc = 0x7F436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4368u;
        // 0x7f436c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4370u;
        goto label_7f4370;
    }
    ctx->pc = 0x7F4368u;
    {
        const bool branch_taken_0x7f4368 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4368u;
        // 0x7f436c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4368) {
            ctx->pc = 0x7F4390u;
            goto label_7f4390;
        }
    }
    ctx->pc = 0x7F4370u;
label_7f4370:
    // 0x7f4370: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7f4370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7f4374:
    // 0x7f4374: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7f4374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7f4378:
    // 0x7f4378: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_7f437c:
    if (ctx->pc == 0x7F437Cu) {
        ctx->pc = 0x7F437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4378u;
        // 0x7f437c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4380u;
        goto label_7f4380;
    }
    ctx->pc = 0x7F4378u;
    {
        const bool branch_taken_0x7f4378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4378u;
        // 0x7f437c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4378) {
            ctx->pc = 0x7F4394u;
            goto label_7f4394;
        }
    }
    ctx->pc = 0x7F4380u;
label_7f4380:
    // 0x7f4380: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7f4380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7f4384:
    // 0x7f4384: 0x40f809  jalr        $v0
label_7f4388:
    if (ctx->pc == 0x7F4388u) {
        ctx->pc = 0x7F4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4384u;
        // 0x7f4388: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F438Cu;
        goto label_7f438c;
    }
    ctx->pc = 0x7F4384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F438Cu);
        ctx->pc = 0x7F4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4384u;
        // 0x7f4388: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4384u, 0x7F438Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F438Cu;
label_7f438c:
    // 0x7f438c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f4390:
    // 0x7f4390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f4390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f4394:
    // 0x7f4394: 0x3e00008  jr          $ra
label_7f4398:
    if (ctx->pc == 0x7F4398u) {
        ctx->pc = 0x7F4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4394u;
        // 0x7f4398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F439Cu;
        goto label_7f439c;
    }
    ctx->pc = 0x7F4394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4394u;
        // 0x7f4398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F439Cu;
label_7f439c:
    // 0x7f439c: 0x0  nop
    ctx->pc = 0x7f439cu;
    // NOP
}
