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

// Function: FUN_004ed2f0
// Address: 0x4ed2f0 - 0x4ed7a0
void FUN_004ed2f0_0x4ed2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ed2f0_0x4ed2f0");
#endif

    switch (ctx->pc) {
        case 0x4ed334u: goto label_4ed334;
        case 0x4ed344u: goto label_4ed344;
        case 0x4ed354u: goto label_4ed354;
        case 0x4ed364u: goto label_4ed364;
        case 0x4ed3d8u: goto label_4ed3d8;
        case 0x4ed424u: goto label_4ed424;
        case 0x4ed44cu: goto label_4ed44c;
        case 0x4ed460u: goto label_4ed460;
        case 0x4ed480u: goto label_4ed480;
        case 0x4ed490u: goto label_4ed490;
        case 0x4ed4acu: goto label_4ed4ac;
        case 0x4ed4c0u: goto label_4ed4c0;
        case 0x4ed4ccu: goto label_4ed4cc;
        case 0x4ed520u: goto label_4ed520;
        case 0x4ed574u: goto label_4ed574;
        case 0x4ed584u: goto label_4ed584;
        case 0x4ed590u: goto label_4ed590;
        case 0x4ed5e8u: goto label_4ed5e8;
        case 0x4ed608u: goto label_4ed608;
        case 0x4ed718u: goto label_4ed718;
        case 0x4ed720u: goto label_4ed720;
        case 0x4ed73cu: goto label_4ed73c;
        case 0x4ed764u: goto label_4ed764;
        default: break;
    }

    ctx->pc = 0x4ed2f0u;

    // 0x4ed2f0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4ed2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4ed2f4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4ed2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4ed2f8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4ed2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4ed2fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ed2fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed300: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4ed300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4ed304: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4ed304u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4ed308: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4ed308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4ed30c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4ed30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4ed310: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4ed310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4ed314: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4ed314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4ed318: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4ed318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4ed31c: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x4ed31cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4ed320: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4ed320u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4ed324: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x4ed324u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
    // 0x4ed328: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4ed328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4ed32c: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4ED32Cu;
    SET_GPR_U32(ctx, 31, 0x4ED334u);
    ctx->pc = 0x4ED330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED32Cu;
    // 0x4ed330: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4ED32Cu, 0x4ED334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED334u;
label_4ed334:
    // 0x4ed334: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ed334u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed338: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ed338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed33c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4ED33Cu;
    SET_GPR_U32(ctx, 31, 0x4ED344u);
    ctx->pc = 0x4ED340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED33Cu;
    // 0x4ed340: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4ED33Cu, 0x4ED344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED344u;
label_4ed344:
    // 0x4ed344: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x4ed344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4ed348: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ed348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed34c: 0xc1475bc  jal         func_51D6F0
    ctx->pc = 0x4ED34Cu;
    SET_GPR_U32(ctx, 31, 0x4ED354u);
    ctx->pc = 0x4ED350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED34Cu;
    // 0x4ed350: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6F0u, 0x4ED34Cu, 0x4ED354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED354u;
label_4ed354:
    // 0x4ed354: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4ed354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ed358: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ed358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed35c: 0xc147552  jal         func_51D548
    ctx->pc = 0x4ED35Cu;
    SET_GPR_U32(ctx, 31, 0x4ED364u);
    ctx->pc = 0x4ED360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED35Cu;
    // 0x4ed360: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4ED35Cu, 0x4ED364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED364u;
label_4ed364:
    // 0x4ed364: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4ED364u;
    {
        const bool branch_taken_0x4ed364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED364u;
        // 0x4ed368: 0xc7a10028  lwc1        $f1, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed364) {
            ctx->pc = 0x4ED3DCu;
            goto label_4ed3dc;
        }
    }
    ctx->pc = 0x4ED36Cu;
    // 0x4ed36c: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x4ed36cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x4ed370: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4ED370u;
    {
        const bool branch_taken_0x4ed370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED370u;
        // 0x4ed374: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed370) {
            ctx->pc = 0x4ED3C4u;
            goto label_4ed3c4;
        }
    }
    ctx->pc = 0x4ED378u;
    // 0x4ed378: 0x92620016  lbu         $v0, 0x16($s3)
    ctx->pc = 0x4ed378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x4ed37c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4ED37Cu;
    {
        const bool branch_taken_0x4ed37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED37Cu;
        // 0x4ed380: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed37c) {
            ctx->pc = 0x4ED390u;
            goto label_4ed390;
        }
    }
    ctx->pc = 0x4ED384u;
    // 0x4ed384: 0x92620017  lbu         $v0, 0x17($s3)
    ctx->pc = 0x4ed384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 23)));
    // 0x4ed388: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4ED388u;
    {
        const bool branch_taken_0x4ed388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ed388) {
            ctx->pc = 0x4ED38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED388u;
            // 0x4ed38c: 0xa6600014  sh          $zero, 0x14($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED3C8u;
            goto label_4ed3c8;
        }
    }
    ctx->pc = 0x4ED390u;
label_4ed390:
    // 0x4ed390: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4ed390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed394: 0xa6630014  sh          $v1, 0x14($s3)
    ctx->pc = 0x4ed394u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x4ed398: 0x92420215  lbu         $v0, 0x215($s2)
    ctx->pc = 0x4ed398u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 533)));
    // 0x4ed39c: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4ED39Cu;
    {
        const bool branch_taken_0x4ed39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4ED3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED39Cu;
        // 0x4ed3a0: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed39c) {
            ctx->pc = 0x4ED3B4u;
            goto label_4ed3b4;
        }
    }
    ctx->pc = 0x4ED3A4u;
    // 0x4ed3a4: 0x92420225  lbu         $v0, 0x225($s2)
    ctx->pc = 0x4ed3a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
    // 0x4ed3a8: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4ED3A8u;
    {
        const bool branch_taken_0x4ed3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4ED3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED3A8u;
        // 0x4ed3ac: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed3a8) {
            ctx->pc = 0x4ED3BCu;
            goto label_4ed3bc;
        }
    }
    ctx->pc = 0x4ED3B0u;
    // 0x4ed3b0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x4ed3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_4ed3b4:
    // 0x4ed3b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4ED3B4u;
    {
        const bool branch_taken_0x4ed3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED3B4u;
        // 0x4ed3b8: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed3b4) {
            ctx->pc = 0x4ED3C8u;
            goto label_4ed3c8;
        }
    }
    ctx->pc = 0x4ED3BCu;
label_4ed3bc:
    // 0x4ed3bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4ED3BCu;
    {
        const bool branch_taken_0x4ed3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED3BCu;
        // 0x4ed3c0: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed3bc) {
            ctx->pc = 0x4ED3C8u;
            goto label_4ed3c8;
        }
    }
    ctx->pc = 0x4ED3C4u;
label_4ed3c4:
    // 0x4ed3c4: 0xa6600014  sh          $zero, 0x14($s3)
    ctx->pc = 0x4ed3c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 0));
label_4ed3c8:
    // 0x4ed3c8: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x4ed3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ed3cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ed3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed3d0: 0xc13b204  jal         func_4EC810
    ctx->pc = 0x4ED3D0u;
    SET_GPR_U32(ctx, 31, 0x4ED3D8u);
    ctx->pc = 0x4ED3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED3D0u;
    // 0x4ed3d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC810u, 0x4ED3D0u, 0x4ED3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED3D8u;
label_4ed3d8:
    // 0x4ed3d8: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x4ed3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4ed3dc:
    // 0x4ed3dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ed3dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ed3e0: 0x0  nop
    ctx->pc = 0x4ed3e0u;
    // NOP
    // 0x4ed3e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ed3e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ed3e8: 0x0  nop
    ctx->pc = 0x4ed3e8u;
    // NOP
    // 0x4ed3ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4ED3ECu;
    {
        const bool branch_taken_0x4ed3ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ED3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED3ECu;
        // 0x4ed3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed3ec) {
            ctx->pc = 0x4ED3F8u;
            goto label_4ed3f8;
        }
    }
    ctx->pc = 0x4ED3F4u;
    // 0x4ed3f4: 0xa262001b  sb          $v0, 0x1B($s3)
    ctx->pc = 0x4ed3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 27), (uint8_t)GPR_U32(ctx, 2));
label_4ed3f8:
    // 0x4ed3f8: 0x120000cb  beqz        $s0, . + 4 + (0xCB << 2)
    ctx->pc = 0x4ED3F8u;
    {
        const bool branch_taken_0x4ed3f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED3F8u;
        // 0x4ed3fc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed3f8) {
            ctx->pc = 0x4ED728u;
            goto label_4ed728;
        }
    }
    ctx->pc = 0x4ED400u;
    // 0x4ed400: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4ed400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4ed404: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ed404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ed408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ed408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed40c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ed40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed410: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x4ed410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ed414: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4ed414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed418: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x4ed418u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ed41c: 0xc182370  jal         func_608DC0
    ctx->pc = 0x4ED41Cu;
    SET_GPR_U32(ctx, 31, 0x4ED424u);
    ctx->pc = 0x4ED420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED41Cu;
    // 0x4ed420: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x4ED41Cu, 0x4ED424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED424u;
label_4ed424:
    // 0x4ed424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4ed424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed428: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4ed428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x4ed42c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ed42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ed430: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4ED430u;
    {
        const bool branch_taken_0x4ed430 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ED434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED430u;
        // 0x4ed434: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed430) {
            ctx->pc = 0x4ED454u;
            goto label_4ed454;
        }
    }
    ctx->pc = 0x4ED438u;
    // 0x4ed438: 0xa270001c  sb          $s0, 0x1C($s3)
    ctx->pc = 0x4ed438u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 16));
    // 0x4ed43c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ed43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed440: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4ed440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4ed444: 0xc18250e  jal         func_609438
    ctx->pc = 0x4ED444u;
    SET_GPR_U32(ctx, 31, 0x4ED44Cu);
    ctx->pc = 0x4ED448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED444u;
    // 0x4ed448: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x4ED444u, 0x4ED44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED44Cu;
label_4ed44c:
    // 0x4ed44c: 0x105000c8  beq         $v0, $s0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x4ED44Cu;
    {
        const bool branch_taken_0x4ed44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED44Cu;
        // 0x4ed450: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed44c) {
            ctx->pc = 0x4ED770u;
            goto label_4ed770;
        }
    }
    ctx->pc = 0x4ED454u;
label_4ed454:
    // 0x4ed454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ed454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed458: 0xc13b2b0  jal         func_4ECAC0
    ctx->pc = 0x4ED458u;
    SET_GPR_U32(ctx, 31, 0x4ED460u);
    ctx->pc = 0x4ED45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED458u;
    // 0x4ed45c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ECAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ECAC0u, 0x4ED458u, 0x4ED460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED460u;
label_4ed460:
    // 0x4ed460: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4ed460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4ed464: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4ed464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4ed468: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x4ED468u;
    {
        const bool branch_taken_0x4ed468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ED46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED468u;
        // 0x4ed46c: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed468) {
            ctx->pc = 0x4ED710u;
            goto label_4ed710;
        }
    }
    ctx->pc = 0x4ED470u;
    // 0x4ed470: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4ed470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4ed474: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x4ed474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ed478: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4ED478u;
    SET_GPR_U32(ctx, 31, 0x4ED480u);
    ctx->pc = 0x4ED47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED478u;
    // 0x4ed47c: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4ED478u, 0x4ED480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED480u;
label_4ed480:
    // 0x4ed480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ed480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed484: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ed484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed488: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4ED488u;
    SET_GPR_U32(ctx, 31, 0x4ED490u);
    ctx->pc = 0x4ED48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED488u;
    // 0x4ed48c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4ED488u, 0x4ED490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED490u;
label_4ed490:
    // 0x4ed490: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x4ed490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ed494: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4ed494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed498: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ed498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed49c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4ed49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed4a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ed4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed4a4: 0xc13b39a  jal         func_4ECE68
    ctx->pc = 0x4ED4A4u;
    SET_GPR_U32(ctx, 31, 0x4ED4ACu);
    ctx->pc = 0x4ED4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED4A4u;
    // 0x4ed4a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ECE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ECE68u, 0x4ED4A4u, 0x4ED4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED4ACu;
label_4ed4ac:
    // 0x4ed4ac: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4ed4acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4ed4b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ed4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ed4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed4b8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4ED4B8u;
    SET_GPR_U32(ctx, 31, 0x4ED4C0u);
    ctx->pc = 0x4ED4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED4B8u;
    // 0x4ed4bc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4ED4B8u, 0x4ED4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED4C0u;
label_4ed4c0:
    // 0x4ed4c0: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x4ed4c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed4c4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4ED4C4u;
    SET_GPR_U32(ctx, 31, 0x4ED4CCu);
    ctx->pc = 0x4ED4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED4C4u;
    // 0x4ed4c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4ED4C4u, 0x4ED4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED4CCu;
label_4ed4cc:
    // 0x4ed4cc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4ed4ccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4ed4d0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4ed4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4ed4d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ed4d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ed4d8: 0x0  nop
    ctx->pc = 0x4ed4d8u;
    // NOP
    // 0x4ed4dc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ed4dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ed4e0: 0x0  nop
    ctx->pc = 0x4ed4e0u;
    // NOP
    // 0x4ed4e4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4ED4E4u;
    {
        const bool branch_taken_0x4ed4e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ED4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED4E4u;
        // 0x4ed4e8: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed4e4) {
            ctx->pc = 0x4ED4FCu;
            goto label_4ed4fc;
        }
    }
    ctx->pc = 0x4ED4ECu;
    // 0x4ed4ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ed4ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ed4f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ed4f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ed4f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4ED4F4u;
    {
        const bool branch_taken_0x4ed4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ed4f4) {
            ctx->pc = 0x4ED518u;
            goto label_4ed518;
        }
    }
    ctx->pc = 0x4ED4FCu;
label_4ed4fc:
    // 0x4ed4fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4ed4fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4ed500: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ed500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ed504: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4ed504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4ed508: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4ed508u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4ed50c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ed50cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ed510: 0x4601ad02  mul.s       $f20, $f21, $f1
    ctx->pc = 0x4ed510u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x4ed514: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x4ed514u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
label_4ed518:
    // 0x4ed518: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4ED518u;
    SET_GPR_U32(ctx, 31, 0x4ED520u);
    ctx->pc = 0x4ED51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED518u;
    // 0x4ed51c: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4ED518u, 0x4ED520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED520u;
label_4ed520:
    // 0x4ed520: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ed520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed524: 0x9262001a  lbu         $v0, 0x1A($s3)
    ctx->pc = 0x4ed524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x4ed528: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4ED528u;
    {
        const bool branch_taken_0x4ed528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ed528) {
            ctx->pc = 0x4ED52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED528u;
            // 0x4ed52c: 0x92620016  lbu         $v0, 0x16($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED560u;
            goto label_4ed560;
        }
    }
    ctx->pc = 0x4ED530u;
    // 0x4ed530: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4ed530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4ed534: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4ed534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4ed538: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4ED538u;
    {
        const bool branch_taken_0x4ed538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED538u;
        // 0x4ed53c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed538) {
            ctx->pc = 0x4ED55Cu;
            goto label_4ed55c;
        }
    }
    ctx->pc = 0x4ED540u;
    // 0x4ed540: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ed540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed544: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4ed544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4ed548: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4ed548u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ed54c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4ed54cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4ed550: 0xae510210  sw          $s1, 0x210($s2)
    ctx->pc = 0x4ed550u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 17));
    // 0x4ed554: 0xae51020c  sw          $s1, 0x20C($s2)
    ctx->pc = 0x4ed554u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 17));
    // 0x4ed558: 0xe6540208  swc1        $f20, 0x208($s2)
    ctx->pc = 0x4ed558u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
label_4ed55c:
    // 0x4ed55c: 0x92620016  lbu         $v0, 0x16($s3)
    ctx->pc = 0x4ed55cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
label_4ed560:
    // 0x4ed560: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4ED560u;
    {
        const bool branch_taken_0x4ed560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED560u;
        // 0x4ed564: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed560) {
            ctx->pc = 0x4ED6CCu;
            goto label_4ed6cc;
        }
    }
    ctx->pc = 0x4ED568u;
    // 0x4ed568: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ed568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed56c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4ED56Cu;
    SET_GPR_U32(ctx, 31, 0x4ED574u);
    ctx->pc = 0x4ED570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED56Cu;
    // 0x4ed570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4ED56Cu, 0x4ED574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED574u;
label_4ed574:
    // 0x4ed574: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ed574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed578: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4ed578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed57c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4ED57Cu;
    SET_GPR_U32(ctx, 31, 0x4ED584u);
    ctx->pc = 0x4ED580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED57Cu;
    // 0x4ed580: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4ED57Cu, 0x4ED584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED584u;
label_4ed584:
    // 0x4ed584: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4ed584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ed588: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4ED588u;
    SET_GPR_U32(ctx, 31, 0x4ED590u);
    ctx->pc = 0x4ED58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED588u;
    // 0x4ed58c: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4ED588u, 0x4ED590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED590u;
label_4ed590:
    // 0x4ed590: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4ed590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4ed594: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ed594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ed598: 0x0  nop
    ctx->pc = 0x4ed598u;
    // NOP
    // 0x4ed59c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ed59cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ed5a0: 0x0  nop
    ctx->pc = 0x4ed5a0u;
    // NOP
    // 0x4ed5a4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4ED5A4u;
    {
        const bool branch_taken_0x4ed5a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ED5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED5A4u;
        // 0x4ed5a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed5a4) {
            ctx->pc = 0x4ED5D0u;
            goto label_4ed5d0;
        }
    }
    ctx->pc = 0x4ED5ACu;
    // 0x4ed5ac: 0xa260001a  sb          $zero, 0x1A($s3)
    ctx->pc = 0x4ed5acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ed5b0: 0x16300002  bne         $s1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ED5B0u;
    {
        const bool branch_taken_0x4ed5b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x4ED5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED5B0u;
        // 0x4ed5b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed5b0) {
            ctx->pc = 0x4ED5BCu;
            goto label_4ed5bc;
        }
    }
    ctx->pc = 0x4ED5B8u;
    // 0x4ed5b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ed5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ed5bc:
    // 0x4ed5bc: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4ed5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ed5c0: 0xae51020c  sw          $s1, 0x20C($s2)
    ctx->pc = 0x4ed5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 17));
    // 0x4ed5c4: 0xae500210  sw          $s0, 0x210($s2)
    ctx->pc = 0x4ed5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 16));
    // 0x4ed5c8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4ED5C8u;
    {
        const bool branch_taken_0x4ed5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED5C8u;
        // 0x4ed5cc: 0xe6540208  swc1        $f20, 0x208($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed5c8) {
            ctx->pc = 0x4ED710u;
            goto label_4ed710;
        }
    }
    ctx->pc = 0x4ED5D0u;
label_4ed5d0:
    // 0x4ed5d0: 0x9262001a  lbu         $v0, 0x1A($s3)
    ctx->pc = 0x4ed5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x4ed5d4: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x4ED5D4u;
    {
        const bool branch_taken_0x4ed5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ed5d4) {
            ctx->pc = 0x4ED710u;
            goto label_4ed710;
        }
    }
    ctx->pc = 0x4ED5DCu;
    // 0x4ed5dc: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4ed5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ed5e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ED5E0u;
    SET_GPR_U32(ctx, 31, 0x4ED5E8u);
    ctx->pc = 0x4ED5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED5E0u;
    // 0x4ed5e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ED5E0u, 0x4ED5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED5E8u;
label_4ed5e8:
    // 0x4ed5e8: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x4ed5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x4ed5ec: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x4ed5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x4ed5f0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ed5f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ed5f4: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x4ED5F4u;
    {
        const bool branch_taken_0x4ed5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ed5f4) {
            ctx->pc = 0x4ED6A0u;
            goto label_4ed6a0;
        }
    }
    ctx->pc = 0x4ED5FCu;
    // 0x4ed5fc: 0xa2600017  sb          $zero, 0x17($s3)
    ctx->pc = 0x4ed5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ed600: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ED600u;
    SET_GPR_U32(ctx, 31, 0x4ED608u);
    ctx->pc = 0x4ED604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED600u;
    // 0x4ed604: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ED600u, 0x4ED608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED608u;
label_4ed608:
    // 0x4ed608: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ed608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ed60c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x4ed60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4ed610: 0x54430017  bnel        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4ED610u;
    {
        const bool branch_taken_0x4ed610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ed610) {
            ctx->pc = 0x4ED614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED610u;
            // 0x4ed614: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED670u;
            goto label_4ed670;
        }
    }
    ctx->pc = 0x4ED618u;
    // 0x4ed618: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4ed618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4ed61c: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4ed61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4ed620: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4ED620u;
    {
        const bool branch_taken_0x4ed620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED620u;
        // 0x4ed624: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed620) {
            ctx->pc = 0x4ED66Cu;
            goto label_4ed66c;
        }
    }
    ctx->pc = 0x4ED628u;
    // 0x4ed628: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ed628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ed62c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ed62cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ed630: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ed630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ed634: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4ed634u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ed638: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4ed638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ed63c: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4ed63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ed640: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4ed640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4ed644: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ed644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ed648: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ed648u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ed64c: 0x8e4301d0  lw          $v1, 0x1D0($s2)
    ctx->pc = 0x4ed64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4ed650: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ed650u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ed654: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4ed654u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4ed658: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4ed658u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4ed65c: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4ed65cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4ed660: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ed660u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ed664: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4ED664u;
    {
        const bool branch_taken_0x4ed664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED664u;
        // 0x4ed668: 0xe6410208  swc1        $f1, 0x208($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed664) {
            ctx->pc = 0x4ED710u;
            goto label_4ed710;
        }
    }
    ctx->pc = 0x4ED66Cu;
label_4ed66c:
    // 0x4ed66c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4ed66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4ed670:
    // 0x4ed670: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4ed670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ed674: 0x3c014086  lui         $at, 0x4086
    ctx->pc = 0x4ed674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16518 << 16));
    // 0x4ed678: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4ed678u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4ed67c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ed67cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ed680: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4ed680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4ed684: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4ed684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4ed688: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4ed688u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ed68c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4ed68cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4ed690: 0xae500210  sw          $s0, 0x210($s2)
    ctx->pc = 0x4ed690u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 16));
    // 0x4ed694: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4ed694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4ed698: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4ED698u;
    {
        const bool branch_taken_0x4ed698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED698u;
        // 0x4ed69c: 0xae50020c  sw          $s0, 0x20C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed698) {
            ctx->pc = 0x4ED710u;
            goto label_4ed710;
        }
    }
    ctx->pc = 0x4ED6A0u;
label_4ed6a0:
    // 0x4ed6a0: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4ed6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4ed6a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ed6a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ed6a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ed6a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ed6ac: 0x0  nop
    ctx->pc = 0x4ed6acu;
    // NOP
    // 0x4ed6b0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4ed6b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ed6b4: 0x0  nop
    ctx->pc = 0x4ed6b4u;
    // NOP
    // 0x4ed6b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4ED6B8u;
    {
        const bool branch_taken_0x4ed6b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ed6b8) {
            ctx->pc = 0x4ED6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED6B8u;
            // 0x4ed6bc: 0xae4001cc  sw          $zero, 0x1CC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 460), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED6C0u;
            goto label_4ed6c0;
        }
    }
    ctx->pc = 0x4ED6C0u;
label_4ed6c0:
    // 0x4ed6c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ed6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed6c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4ED6C4u;
    {
        const bool branch_taken_0x4ed6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED6C4u;
        // 0x4ed6c8: 0xa2620017  sb          $v0, 0x17($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed6c4) {
            ctx->pc = 0x4ED710u;
            goto label_4ed710;
        }
    }
    ctx->pc = 0x4ED6CCu;
label_4ed6cc:
    // 0x4ed6cc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4ed6ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4ed6d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ed6d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ed6d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ed6d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ed6d8: 0x0  nop
    ctx->pc = 0x4ed6d8u;
    // NOP
    // 0x4ed6dc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4ed6dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ed6e0: 0x0  nop
    ctx->pc = 0x4ed6e0u;
    // NOP
    // 0x4ed6e4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4ED6E4u;
    {
        const bool branch_taken_0x4ed6e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ED6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED6E4u;
        // 0x4ed6e8: 0xa260001a  sb          $zero, 0x1A($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 26), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed6e4) {
            ctx->pc = 0x4ED6FCu;
            goto label_4ed6fc;
        }
    }
    ctx->pc = 0x4ED6ECu;
    // 0x4ed6ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ed6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed6f0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4ed6f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ed6f4: 0xa2620016  sb          $v0, 0x16($s3)
    ctx->pc = 0x4ed6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ed6f8: 0xe65401cc  swc1        $f20, 0x1CC($s2)
    ctx->pc = 0x4ed6f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 460), bits); }
label_4ed6fc:
    // 0x4ed6fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ed6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed700: 0xae51020c  sw          $s1, 0x20C($s2)
    ctx->pc = 0x4ed700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 17));
    // 0x4ed704: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4ed704u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ed708: 0xe6540208  swc1        $f20, 0x208($s2)
    ctx->pc = 0x4ed708u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4ed70c: 0xae510210  sw          $s1, 0x210($s2)
    ctx->pc = 0x4ed70cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 17));
label_4ed710:
    // 0x4ed710: 0xc177a6c  jal         func_5DE9B0
    ctx->pc = 0x4ED710u;
    SET_GPR_U32(ctx, 31, 0x4ED718u);
    ctx->pc = 0x4ED714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED710u;
    // 0x4ed714: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE9B0u, 0x4ED710u, 0x4ED718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED718u;
label_4ed718:
    // 0x4ed718: 0xc177b34  jal         func_5DECD0
    ctx->pc = 0x4ED718u;
    SET_GPR_U32(ctx, 31, 0x4ED720u);
    ctx->pc = 0x4ED71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED718u;
    // 0x4ed71c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DECD0u, 0x4ED718u, 0x4ED720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED720u;
label_4ed720:
    // 0x4ed720: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4ED720u;
    {
        const bool branch_taken_0x4ed720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED720u;
        // 0x4ed724: 0x92620010  lbu         $v0, 0x10($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed720) {
            ctx->pc = 0x4ED768u;
            goto label_4ed768;
        }
    }
    ctx->pc = 0x4ED728u;
label_4ed728:
    // 0x4ed728: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x4ed728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4ed72c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ed72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ed730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed734: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4ED734u;
    SET_GPR_U32(ctx, 31, 0x4ED73Cu);
    ctx->pc = 0x4ED738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED734u;
    // 0x4ed738: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4ED734u, 0x4ED73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED73Cu;
label_4ed73c:
    // 0x4ed73c: 0x8e47031c  lw          $a3, 0x31C($s2)
    ctx->pc = 0x4ed73cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4ed740: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x4ed740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4ed744: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x4ed744u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ed748: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ed748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed74c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x4ed74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed750: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ed750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed754: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x4ed754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x4ed758: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4ed758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed75c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4ED75Cu;
    SET_GPR_U32(ctx, 31, 0x4ED764u);
    ctx->pc = 0x4ED760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED75Cu;
    // 0x4ed760: 0xa3a20041  sb          $v0, 0x41($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4ED75Cu, 0x4ED764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED764u;
label_4ed764:
    // 0x4ed764: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x4ed764u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
label_4ed768:
    // 0x4ed768: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x4ed768u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ed76c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4ed76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4ed770:
    // 0x4ed770: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ed770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed774: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4ed774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4ed778: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4ed778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ed77c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4ed77cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ed780: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4ed780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ed784: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4ed784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ed788: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4ed788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ed78c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4ed78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ed790: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x4ed790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ed794: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4ed794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ed798: 0x3e00008  jr          $ra
    ctx->pc = 0x4ED798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ED79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED798u;
        // 0x4ed79c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ED798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ED7A0u;
}
