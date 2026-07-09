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

// Function: FUN_005331b8
// Address: 0x5331b8 - 0x5333f8
void FUN_005331b8_0x5331b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005331b8_0x5331b8");
#endif

    switch (ctx->pc) {
        case 0x533240u: goto label_533240;
        case 0x53325cu: goto label_53325c;
        case 0x533270u: goto label_533270;
        case 0x53327cu: goto label_53327c;
        case 0x53329cu: goto label_53329c;
        case 0x5332c8u: goto label_5332c8;
        case 0x5332d4u: goto label_5332d4;
        case 0x533300u: goto label_533300;
        case 0x533328u: goto label_533328;
        case 0x533338u: goto label_533338;
        case 0x53337cu: goto label_53337c;
        case 0x5333a0u: goto label_5333a0;
        default: break;
    }

    ctx->pc = 0x5331b8u;

    // 0x5331b8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x5331b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x5331bc: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x5331bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x5331c0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5331c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5331c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5331c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5331c8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5331c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5331cc: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5331ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5331d0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5331d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5331d4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x5331d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x5331d8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x5331d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x5331dc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x5331dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x5331e0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x5331e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x5331e4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5331e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5331e8: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x5331e8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x5331ec: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x5331ecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x5331f0: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x5331f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x5331f4: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x5331f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x5331f8: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5331f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5331fc: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x5331FCu;
    {
        const bool branch_taken_0x5331fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5331FCu;
        // 0x533200: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5331fc) {
            ctx->pc = 0x5333B8u;
            goto label_5333b8;
        }
    }
    ctx->pc = 0x533204u;
    // 0x533204: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x533204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533208: 0xc4820f5c  lwc1        $f2, 0xF5C($a0)
    ctx->pc = 0x533208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53320c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x53320cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x533210: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x533210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x533214: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x533214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533218: 0xc4800f58  lwc1        $f0, 0xF58($a0)
    ctx->pc = 0x533218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53321c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53321cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533220: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x533220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x533224: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x533224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533228: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x533228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x53322c: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x53322cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533230: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x533230u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x533234: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x533234u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533238: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x533238u;
    SET_GPR_U32(ctx, 31, 0x533240u);
    ctx->pc = 0x53323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533238u;
    // 0x53323c: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x533238u, 0x533240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533240u;
label_533240:
    // 0x533240: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x533240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x533244: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x533244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x533248: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x533248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x53324c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x53324cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x533250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x533250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533254: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x533254u;
    SET_GPR_U32(ctx, 31, 0x53325Cu);
    ctx->pc = 0x533258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533254u;
    // 0x533258: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x533254u, 0x53325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53325Cu;
label_53325c:
    // 0x53325c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x53325cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x533260: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x533260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533264: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x533264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533268: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x533268u;
    SET_GPR_U32(ctx, 31, 0x533270u);
    ctx->pc = 0x53326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533268u;
    // 0x53326c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x533268u, 0x533270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533270u;
label_533270:
    // 0x533270: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x533270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x533274: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x533274u;
    SET_GPR_U32(ctx, 31, 0x53327Cu);
    ctx->pc = 0x533278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533274u;
    // 0x533278: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x533274u, 0x53327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53327Cu;
label_53327c:
    // 0x53327c: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x53327cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x533280: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x533280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x533284: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x533284u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x533288: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x533288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53328c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53328cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533290: 0xc3a824  and         $s5, $a2, $v1
    ctx->pc = 0x533290u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x533294: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x533294u;
    SET_GPR_U32(ctx, 31, 0x53329Cu);
    ctx->pc = 0x533298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533294u;
    // 0x533298: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x533294u, 0x53329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53329Cu;
label_53329c:
    // 0x53329c: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x53329cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5332a0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x5332a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5332a4: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x5332a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5332a8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5332a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5332ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5332acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5332b0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x5332b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5332b4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5332b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5332b8: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x5332b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5332bc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5332bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5332c0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x5332C0u;
    SET_GPR_U32(ctx, 31, 0x5332C8u);
    ctx->pc = 0x5332C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5332C0u;
    // 0x5332c4: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x5332C0u, 0x5332C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5332C8u;
label_5332c8:
    // 0x5332c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5332c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5332cc: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x5332CCu;
    SET_GPR_U32(ctx, 31, 0x5332D4u);
    ctx->pc = 0x5332D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5332CCu;
    // 0x5332d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x5332CCu, 0x5332D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5332D4u;
label_5332d4:
    // 0x5332d4: 0x9682013e  lhu         $v0, 0x13E($s4)
    ctx->pc = 0x5332d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 318)));
    // 0x5332d8: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5332D8u;
    {
        const bool branch_taken_0x5332d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5332DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5332D8u;
        // 0x5332dc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5332d8) {
            ctx->pc = 0x5333B8u;
            goto label_5333b8;
        }
    }
    ctx->pc = 0x5332E0u;
    // 0x5332e0: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x5332e0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
    // 0x5332e4: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x5332e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5332e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5332e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5332ec: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5332ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5332f0: 0x269200d0  addiu       $s2, $s4, 0xD0
    ctx->pc = 0x5332f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 208));
    // 0x5332f4: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x5332f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5332f8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5332f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5332fc: 0x0  nop
    ctx->pc = 0x5332fcu;
    // NOP
label_533300:
    // 0x533300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x533300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533304: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x533304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x533308: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x533308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53330c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x53330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x533310: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x533310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533314: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x533314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533318: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x533318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x53331c: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x53331cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x533320: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x533320u;
    SET_GPR_U32(ctx, 31, 0x533328u);
    ctx->pc = 0x533324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533320u;
    // 0x533324: 0xe7a10064  swc1        $f1, 0x64($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x533320u, 0x533328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533328u;
label_533328:
    // 0x533328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x533328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53332c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53332cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533330: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x533330u;
    SET_GPR_U32(ctx, 31, 0x533338u);
    ctx->pc = 0x533334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533330u;
    // 0x533334: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x533330u, 0x533338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533338u;
label_533338:
    // 0x533338: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x533338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53333c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x53333cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x533340: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x533340u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533344: 0x0  nop
    ctx->pc = 0x533344u;
    // NOP
    // 0x533348: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x533348u;
    {
        const bool branch_taken_0x533348 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533348u;
        // 0x53334c: 0xc7a00064  lwc1        $f0, 0x64($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x533348) {
            ctx->pc = 0x5333A0u;
            goto label_5333a0;
        }
    }
    ctx->pc = 0x533350u;
    // 0x533350: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x533350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533354: 0x0  nop
    ctx->pc = 0x533354u;
    // NOP
    // 0x533358: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x533358u;
    {
        const bool branch_taken_0x533358 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x533358) {
            ctx->pc = 0x533384u;
            goto label_533384;
        }
    }
    ctx->pc = 0x533360u;
    // 0x533360: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x533360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533364: 0x0  nop
    ctx->pc = 0x533364u;
    // NOP
    // 0x533368: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x533368u;
    {
        const bool branch_taken_0x533368 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533368u;
        // 0x53336c: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533368) {
            ctx->pc = 0x5333A4u;
            goto label_5333a4;
        }
    }
    ctx->pc = 0x533370u;
    // 0x533370: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x533370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x533374: 0xc14cb1c  jal         func_532C70
    ctx->pc = 0x533374u;
    SET_GPR_U32(ctx, 31, 0x53337Cu);
    ctx->pc = 0x533378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533374u;
    // 0x533378: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532C70u, 0x533374u, 0x53337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53337Cu;
label_53337c:
    // 0x53337c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x53337Cu;
    {
        const bool branch_taken_0x53337c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53337Cu;
        // 0x533380: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53337c) {
            ctx->pc = 0x5333A4u;
            goto label_5333a4;
        }
    }
    ctx->pc = 0x533384u;
label_533384:
    // 0x533384: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x533384u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533388: 0x0  nop
    ctx->pc = 0x533388u;
    // NOP
    // 0x53338c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x53338Cu;
    {
        const bool branch_taken_0x53338c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x533390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53338Cu;
        // 0x533390: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53338c) {
            ctx->pc = 0x5333A4u;
            goto label_5333a4;
        }
    }
    ctx->pc = 0x533394u;
    // 0x533394: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x533394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x533398: 0xc14cb1c  jal         func_532C70
    ctx->pc = 0x533398u;
    SET_GPR_U32(ctx, 31, 0x5333A0u);
    ctx->pc = 0x53339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533398u;
    // 0x53339c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532C70u, 0x533398u, 0x5333A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5333A0u;
label_5333a0:
    // 0x5333a0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5333a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5333a4:
    // 0x5333a4: 0x9682013e  lhu         $v0, 0x13E($s4)
    ctx->pc = 0x5333a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 318)));
    // 0x5333a8: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x5333a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5333ac: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x5333acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5333b0: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x5333B0u;
    {
        const bool branch_taken_0x5333b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5333B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5333B0u;
        // 0x5333b4: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5333b0) {
            ctx->pc = 0x533300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_533300;
        }
    }
    ctx->pc = 0x5333B8u;
label_5333b8:
    // 0x5333b8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5333b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5333bc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5333bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5333c0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x5333c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5333c4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x5333c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5333c8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x5333c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5333cc: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x5333ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5333d0: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x5333d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5333d4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x5333d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5333d8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x5333d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5333dc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5333dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5333e0: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x5333e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5333e4: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x5333e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5333e8: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x5333e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5333ec: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x5333ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5333f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5333F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5333F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5333F0u;
        // 0x5333f4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5333F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5333F8u;
}
