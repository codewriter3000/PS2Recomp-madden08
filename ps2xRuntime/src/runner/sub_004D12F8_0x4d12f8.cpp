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

// Function: sub_004D12F8
// Address: 0x4d12f8 - 0x4d1628
void sub_004D12F8_0x4d12f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D12F8_0x4d12f8");
#endif

    switch (ctx->pc) {
        case 0x4d1360u: goto label_4d1360;
        case 0x4d137cu: goto label_4d137c;
        case 0x4d13a8u: goto label_4d13a8;
        case 0x4d13ccu: goto label_4d13cc;
        case 0x4d1424u: goto label_4d1424;
        case 0x4d1430u: goto label_4d1430;
        case 0x4d1464u: goto label_4d1464;
        case 0x4d1470u: goto label_4d1470;
        case 0x4d14a8u: goto label_4d14a8;
        case 0x4d14e0u: goto label_4d14e0;
        case 0x4d14ecu: goto label_4d14ec;
        case 0x4d14f8u: goto label_4d14f8;
        case 0x4d1504u: goto label_4d1504;
        case 0x4d1514u: goto label_4d1514;
        case 0x4d1548u: goto label_4d1548;
        case 0x4d156cu: goto label_4d156c;
        case 0x4d158cu: goto label_4d158c;
        case 0x4d15acu: goto label_4d15ac;
        case 0x4d15c8u: goto label_4d15c8;
        case 0x4d15e0u: goto label_4d15e0;
        case 0x4d15f4u: goto label_4d15f4;
        default: break;
    }

    ctx->pc = 0x4d12f8u;

    // 0x4d12f8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4d12f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4d12fc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4d12fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4d1300: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4d1300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4d1304: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4d1304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1308: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4d1308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4d130c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4d130cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1310: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4d1310u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4d1314: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d1314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1318: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4d1318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4d131c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4d131cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4d1320: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4d1320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4d1324: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4d1324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4d1328: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4d1328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4d132c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4d132cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d1330: 0x128000b0  beqz        $s4, . + 4 + (0xB0 << 2)
    ctx->pc = 0x4D1330u;
    {
        const bool branch_taken_0x4d1330 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1330u;
        // 0x4d1334: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1330) {
            ctx->pc = 0x4D15F4u;
            goto label_4d15f4;
        }
    }
    ctx->pc = 0x4D1338u;
    // 0x4d1338: 0x124000af  beqz        $s2, . + 4 + (0xAF << 2)
    ctx->pc = 0x4D1338u;
    {
        const bool branch_taken_0x4d1338 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1338u;
        // 0x4d133c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1338) {
            ctx->pc = 0x4D15F8u;
            goto label_4d15f8;
        }
    }
    ctx->pc = 0x4D1340u;
    // 0x4d1340: 0x122000ad  beqz        $s1, . + 4 + (0xAD << 2)
    ctx->pc = 0x4D1340u;
    {
        const bool branch_taken_0x4d1340 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1340u;
        // 0x4d1344: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1340) {
            ctx->pc = 0x4D15F8u;
            goto label_4d15f8;
        }
    }
    ctx->pc = 0x4D1348u;
    // 0x4d1348: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x4d1348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4d134c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4d134cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d1350: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x4d1350u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1354: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4d1354u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1358: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D1358u;
    SET_GPR_U32(ctx, 31, 0x4D1360u);
    ctx->pc = 0x4D135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1358u;
    // 0x4d135c: 0x26930150  addiu       $s3, $s4, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D1358u, 0x4D1360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1360u;
label_4d1360:
    // 0x4d1360: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4d1360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1364: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4d1364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d1368: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4d1368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d136c: 0x5444008c  bnel        $v0, $a0, . + 4 + (0x8C << 2)
    ctx->pc = 0x4D136Cu;
    {
        const bool branch_taken_0x4d136c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d136c) {
            ctx->pc = 0x4D1370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D136Cu;
            // 0x4d1370: 0x8e4401d0  lw          $a0, 0x1D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D15A0u;
            goto label_4d15a0;
        }
    }
    ctx->pc = 0x4D1374u;
    // 0x4d1374: 0xc13ea36  jal         func_4FA8D8
    ctx->pc = 0x4D1374u;
    SET_GPR_U32(ctx, 31, 0x4D137Cu);
    ctx->pc = 0x4D1378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1374u;
    // 0x4d1378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8D8u, 0x4D1374u, 0x4D137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D137Cu;
label_4d137c:
    // 0x4d137c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4d137cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1380: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4d1380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4d1384: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4d1384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4d1388: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x4d1388u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4d138c: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x4d138cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x4d1390: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x4d1390u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d1394: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4D1394u;
    {
        const bool branch_taken_0x4d1394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1394u;
        // 0x4d1398: 0x44a824  and         $s5, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1394) {
            ctx->pc = 0x4D13C4u;
            goto label_4d13c4;
        }
    }
    ctx->pc = 0x4D139Cu;
    // 0x4d139c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d139cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d13a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D13A0u;
    SET_GPR_U32(ctx, 31, 0x4D13A8u);
    ctx->pc = 0x4D13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D13A0u;
    // 0x4d13a4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D13A0u, 0x4D13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D13A8u;
label_4d13a8:
    // 0x4d13a8: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4d13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4d13ac: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x4d13acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x4d13b0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d13b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d13b4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D13B4u;
    {
        const bool branch_taken_0x4d13b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d13b4) {
            ctx->pc = 0x4D13C4u;
            goto label_4d13c4;
        }
    }
    ctx->pc = 0x4D13BCu;
    // 0x4d13bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d13bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d13c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d13c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d13c4:
    // 0x4d13c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D13C4u;
    SET_GPR_U32(ctx, 31, 0x4D13CCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D13C4u, 0x4D13CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D13CCu;
label_4d13cc:
    // 0x4d13cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d13ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d13d0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d13d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d13d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d13d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d13d8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d13d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d13dc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d13dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d13e0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d13e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d13e4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d13e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d13e8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4d13e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d13ec: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4d13ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d13f0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d13f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4d13f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d13f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d13f8: 0x0  nop
    ctx->pc = 0x4d13f8u;
    // NOP
    // 0x4d13fc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D13FCu;
    {
        const bool branch_taken_0x4d13fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D13FCu;
        // 0x4d1400: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d13fc) {
            ctx->pc = 0x4D1408u;
            goto label_4d1408;
        }
    }
    ctx->pc = 0x4D1404u;
    // 0x4d1404: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d1404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d1408:
    // 0x4d1408: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D1408u;
    {
        const bool branch_taken_0x4d1408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1408u;
        // 0x4d140c: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1408) {
            ctx->pc = 0x4D1418u;
            goto label_4d1418;
        }
    }
    ctx->pc = 0x4D1410u;
    // 0x4d1410: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d1414: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d1414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d1418:
    // 0x4d1418: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x4d1418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4d141c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D141Cu;
    SET_GPR_U32(ctx, 31, 0x4D1424u);
    ctx->pc = 0x4D1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D141Cu;
    // 0x4d1420: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D141Cu, 0x4D1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1424u;
label_4d1424:
    // 0x4d1424: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d1424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1428: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1428u;
    SET_GPR_U32(ctx, 31, 0x4D1430u);
    ctx->pc = 0x4D142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1428u;
    // 0x4d142c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1428u, 0x4D1430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1430u;
label_4d1430:
    // 0x4d1430: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d1430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d1434: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d1434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d1438: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1438u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d143c: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D143Cu;
    {
        const bool branch_taken_0x4d143c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d143c) {
            ctx->pc = 0x4D1440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D143Cu;
            // 0x4d1440: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D145Cu;
            goto label_4d145c;
        }
    }
    ctx->pc = 0x4D1444u;
    // 0x4d1444: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d1448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d1448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d144c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d144cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d1450: 0xa2620021  sb          $v0, 0x21($s3)
    ctx->pc = 0x4d1450u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d1454: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4D1454u;
    {
        const bool branch_taken_0x4d1454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1454u;
        // 0x4d1458: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1454) {
            ctx->pc = 0x4D1498u;
            goto label_4d1498;
        }
    }
    ctx->pc = 0x4D145Cu;
label_4d145c:
    // 0x4d145c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D145Cu;
    SET_GPR_U32(ctx, 31, 0x4D1464u);
    ctx->pc = 0x4D1460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D145Cu;
    // 0x4d1460: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D145Cu, 0x4D1464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1464u;
label_4d1464:
    // 0x4d1464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d1464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1468: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1468u;
    SET_GPR_U32(ctx, 31, 0x4D1470u);
    ctx->pc = 0x4D146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1468u;
    // 0x4d146c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1468u, 0x4D1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1470u;
label_4d1470:
    // 0x4d1470: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x4d1470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x4d1474: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x4d1474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x4d1478: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d1478u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4d147c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d147cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1480: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d1480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d1484: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4d1484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d1488: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1488u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d148c: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d148cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d1490: 0xa2600021  sb          $zero, 0x21($s3)
    ctx->pc = 0x4d1490u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d1494: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x4d1494u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_4d1498:
    // 0x4d1498: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d1498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d149c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d149cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d14a0: 0xc184082  jal         func_610208
    ctx->pc = 0x4D14A0u;
    SET_GPR_U32(ctx, 31, 0x4D14A8u);
    ctx->pc = 0x4D14A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D14A0u;
    // 0x4d14a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D14A0u, 0x4D14A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D14A8u;
label_4d14a8:
    // 0x4d14a8: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4d14a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d14ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d14acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d14b0: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4d14b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d14b4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4d14b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d14b8: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x4d14b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4d14bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d14bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d14c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d14c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d14c4: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x4d14c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4d14c8: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x4d14c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d14cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d14ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d14d0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4d14d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4d14d4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4d14d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4d14d8: 0xc133dcc  jal         func_4CF730
    ctx->pc = 0x4D14D8u;
    SET_GPR_U32(ctx, 31, 0x4D14E0u);
    ctx->pc = 0x4D14DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D14D8u;
    // 0x4d14dc: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF730u, 0x4D14D8u, 0x4D14E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D14E0u;
label_4d14e0:
    // 0x4d14e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d14e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d14e4: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D14E4u;
    SET_GPR_U32(ctx, 31, 0x4D14ECu);
    ctx->pc = 0x4D14E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D14E4u;
    // 0x4d14e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D14E4u, 0x4D14ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D14ECu;
label_4d14ec:
    // 0x4d14ec: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x4d14ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d14f0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D14F0u;
    SET_GPR_U32(ctx, 31, 0x4D14F8u);
    ctx->pc = 0x4D14F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D14F0u;
    // 0x4d14f4: 0xc62d0000  lwc1        $f13, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D14F0u, 0x4D14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D14F8u;
label_4d14f8:
    // 0x4d14f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d14f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d14fc: 0xc13eaaa  jal         func_4FAAA8
    ctx->pc = 0x4D14FCu;
    SET_GPR_U32(ctx, 31, 0x4D1504u);
    ctx->pc = 0x4D1500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D14FCu;
    // 0x4d1500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAAA8u, 0x4D14FCu, 0x4D1504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1504u;
label_4d1504:
    // 0x4d1504: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4d1504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d1508: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d1508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d150c: 0xc13ea98  jal         func_4FAA60
    ctx->pc = 0x4D150Cu;
    SET_GPR_U32(ctx, 31, 0x4D1514u);
    ctx->pc = 0x4D1510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D150Cu;
    // 0x4d1510: 0x90640002  lbu         $a0, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAA60u, 0x4D150Cu, 0x4D1514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1514u;
label_4d1514:
    // 0x4d1514: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4d1514u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1518: 0x0  nop
    ctx->pc = 0x4d1518u;
    // NOP
    // 0x4d151c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d151cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d1520: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d1524: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1528: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x4d1528u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d152c: 0x0  nop
    ctx->pc = 0x4d152cu;
    // NOP
    // 0x4d1530: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4d1530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4d1534: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x4d1534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4d1538: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d1538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d153c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x4d153cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x4d1540: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x4D1540u;
    SET_GPR_U32(ctx, 31, 0x4D1548u);
    ctx->pc = 0x4D1544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1540u;
    // 0x4d1544: 0x460c0b01  sub.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x4D1540u, 0x4D1548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1548u;
label_4d1548:
    // 0x4d1548: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4d1548u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x4d154c: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x4d154cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1550: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x4d1550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1554: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d1554u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1558: 0x0  nop
    ctx->pc = 0x4d1558u;
    // NOP
    // 0x4d155c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4D155Cu;
    {
        const bool branch_taken_0x4d155c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D155Cu;
        // 0x4d1560: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d155c) {
            ctx->pc = 0x4D1594u;
            goto label_4d1594;
        }
    }
    ctx->pc = 0x4D1564u;
    // 0x4d1564: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1564u;
    SET_GPR_U32(ctx, 31, 0x4D156Cu);
    ctx->pc = 0x4D1568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1564u;
    // 0x4d1568: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1564u, 0x4D156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D156Cu;
label_4d156c:
    // 0x4d156c: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d156cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d1570: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d1570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d1574: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1574u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1578: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D1578u;
    {
        const bool branch_taken_0x4d1578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1578) {
            ctx->pc = 0x4D157Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1578u;
            // 0x4d157c: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1598u;
            goto label_4d1598;
        }
    }
    ctx->pc = 0x4D1580u;
    // 0x4d1580: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4d1580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d1584: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D1584u;
    SET_GPR_U32(ctx, 31, 0x4D158Cu);
    ctx->pc = 0x4D1588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1584u;
    // 0x4d1588: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D1584u, 0x4D158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D158Cu;
label_4d158c:
    // 0x4d158c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4D158Cu;
    {
        const bool branch_taken_0x4d158c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D158Cu;
        // 0x4d1590: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d158c) {
            ctx->pc = 0x4D15F4u;
            goto label_4d15f4;
        }
    }
    ctx->pc = 0x4D1594u;
label_4d1594:
    // 0x4d1594: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4d1594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4d1598:
    // 0x4d1598: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4D1598u;
    {
        const bool branch_taken_0x4d1598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1598u;
        // 0x4d159c: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1598) {
            ctx->pc = 0x4D15F4u;
            goto label_4d15f4;
        }
    }
    ctx->pc = 0x4D15A0u;
label_4d15a0:
    // 0x4d15a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d15a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d15a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D15A4u;
    SET_GPR_U32(ctx, 31, 0x4D15ACu);
    ctx->pc = 0x4D15A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D15A4u;
    // 0x4d15a8: 0x3c10001c  lui         $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D15A4u, 0x4D15ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D15ACu;
label_4d15ac:
    // 0x4d15ac: 0x361071c6  ori         $s0, $s0, 0x71C6
    ctx->pc = 0x4d15acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29126);
    // 0x4d15b0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d15b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d15b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D15B4u;
    {
        const bool branch_taken_0x4d15b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D15B4u;
        // 0x4d15b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d15b4) {
            ctx->pc = 0x4D15D4u;
            goto label_4d15d4;
        }
    }
    ctx->pc = 0x4D15BCu;
    // 0x4d15bc: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d15bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d15c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D15C0u;
    SET_GPR_U32(ctx, 31, 0x4D15C8u);
    ctx->pc = 0x4D15C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D15C0u;
    // 0x4d15c4: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D15C0u, 0x4D15C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D15C8u;
label_4d15c8:
    // 0x4d15c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d15c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d15cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D15CCu;
    {
        const bool branch_taken_0x4d15cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D15CCu;
        // 0x4d15d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d15cc) {
            ctx->pc = 0x4D15E8u;
            goto label_4d15e8;
        }
    }
    ctx->pc = 0x4D15D4u;
label_4d15d4:
    // 0x4d15d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d15d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d15d8: 0xc134370  jal         func_4D0DC0
    ctx->pc = 0x4D15D8u;
    SET_GPR_U32(ctx, 31, 0x4D15E0u);
    ctx->pc = 0x4D15DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D15D8u;
    // 0x4d15dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D0DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D0DC0u, 0x4D15D8u, 0x4D15E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D15E0u;
label_4d15e0:
    // 0x4d15e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4D15E0u;
    {
        const bool branch_taken_0x4d15e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D15E0u;
        // 0x4d15e4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d15e0) {
            ctx->pc = 0x4D15F8u;
            goto label_4d15f8;
        }
    }
    ctx->pc = 0x4D15E8u;
label_4d15e8:
    // 0x4d15e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d15e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d15ec: 0xc1341be  jal         func_4D06F8
    ctx->pc = 0x4D15ECu;
    SET_GPR_U32(ctx, 31, 0x4D15F4u);
    ctx->pc = 0x4D15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D15ECu;
    // 0x4d15f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D06F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D06F8u, 0x4D15ECu, 0x4D15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D15F4u;
label_4d15f4:
    // 0x4d15f4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4d15f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4d15f8:
    // 0x4d15f8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4d15f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d15fc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4d15fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d1600: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4d1600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d1604: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4d1604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d1608: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4d1608u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d160c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4d160cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d1610: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4d1610u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d1614: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d1614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d1618: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4d1618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d161c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D161Cu;
        // 0x4d1620: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D1624u;
    // 0x4d1624: 0x0  nop
    ctx->pc = 0x4d1624u;
    // NOP
}
