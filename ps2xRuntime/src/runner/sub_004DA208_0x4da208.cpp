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

// Function: sub_004DA208
// Address: 0x4da208 - 0x4db0d0
void sub_004DA208_0x4da208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DA208_0x4da208");
#endif

    switch (ctx->pc) {
        case 0x4da264u: goto label_4da264;
        case 0x4da278u: goto label_4da278;
        case 0x4da2b4u: goto label_4da2b4;
        case 0x4da2c4u: goto label_4da2c4;
        case 0x4da2dcu: goto label_4da2dc;
        case 0x4da2ecu: goto label_4da2ec;
        case 0x4da334u: goto label_4da334;
        case 0x4da378u: goto label_4da378;
        case 0x4da3d4u: goto label_4da3d4;
        case 0x4da3e0u: goto label_4da3e0;
        case 0x4da3f0u: goto label_4da3f0;
        case 0x4da418u: goto label_4da418;
        case 0x4da428u: goto label_4da428;
        case 0x4da458u: goto label_4da458;
        case 0x4da470u: goto label_4da470;
        case 0x4da47cu: goto label_4da47c;
        case 0x4da490u: goto label_4da490;
        case 0x4da4a0u: goto label_4da4a0;
        case 0x4da4b4u: goto label_4da4b4;
        case 0x4da4f4u: goto label_4da4f4;
        case 0x4da500u: goto label_4da500;
        case 0x4da518u: goto label_4da518;
        case 0x4da53cu: goto label_4da53c;
        case 0x4da560u: goto label_4da560;
        case 0x4da578u: goto label_4da578;
        case 0x4da588u: goto label_4da588;
        case 0x4da594u: goto label_4da594;
        case 0x4da5a4u: goto label_4da5a4;
        case 0x4da5b0u: goto label_4da5b0;
        case 0x4da618u: goto label_4da618;
        case 0x4da630u: goto label_4da630;
        case 0x4da648u: goto label_4da648;
        case 0x4da654u: goto label_4da654;
        case 0x4da660u: goto label_4da660;
        case 0x4da678u: goto label_4da678;
        case 0x4da684u: goto label_4da684;
        case 0x4da690u: goto label_4da690;
        case 0x4da6b4u: goto label_4da6b4;
        case 0x4da7acu: goto label_4da7ac;
        case 0x4da7dcu: goto label_4da7dc;
        case 0x4da7f8u: goto label_4da7f8;
        case 0x4da854u: goto label_4da854;
        case 0x4da870u: goto label_4da870;
        case 0x4da880u: goto label_4da880;
        case 0x4da894u: goto label_4da894;
        case 0x4da8a0u: goto label_4da8a0;
        case 0x4da8bcu: goto label_4da8bc;
        case 0x4da8c8u: goto label_4da8c8;
        case 0x4da8e4u: goto label_4da8e4;
        case 0x4da91cu: goto label_4da91c;
        case 0x4da928u: goto label_4da928;
        case 0x4da944u: goto label_4da944;
        case 0x4da950u: goto label_4da950;
        case 0x4da96cu: goto label_4da96c;
        case 0x4daa2cu: goto label_4daa2c;
        case 0x4daa64u: goto label_4daa64;
        case 0x4daa70u: goto label_4daa70;
        case 0x4daad8u: goto label_4daad8;
        case 0x4daae4u: goto label_4daae4;
        case 0x4dab00u: goto label_4dab00;
        case 0x4dab1cu: goto label_4dab1c;
        case 0x4dabc8u: goto label_4dabc8;
        case 0x4dabfcu: goto label_4dabfc;
        case 0x4dac18u: goto label_4dac18;
        case 0x4dac48u: goto label_4dac48;
        case 0x4dac54u: goto label_4dac54;
        case 0x4dac78u: goto label_4dac78;
        case 0x4dac90u: goto label_4dac90;
        case 0x4daca0u: goto label_4daca0;
        case 0x4dad10u: goto label_4dad10;
        case 0x4dad38u: goto label_4dad38;
        case 0x4dad90u: goto label_4dad90;
        case 0x4dadccu: goto label_4dadcc;
        case 0x4dae7cu: goto label_4dae7c;
        case 0x4dae8cu: goto label_4dae8c;
        case 0x4dae94u: goto label_4dae94;
        case 0x4dae9cu: goto label_4dae9c;
        case 0x4daee4u: goto label_4daee4;
        case 0x4daf0cu: goto label_4daf0c;
        case 0x4daf30u: goto label_4daf30;
        case 0x4daf40u: goto label_4daf40;
        case 0x4daf50u: goto label_4daf50;
        case 0x4daf60u: goto label_4daf60;
        case 0x4daf74u: goto label_4daf74;
        case 0x4daf98u: goto label_4daf98;
        case 0x4dafa4u: goto label_4dafa4;
        case 0x4daff8u: goto label_4daff8;
        case 0x4db004u: goto label_4db004;
        case 0x4db01cu: goto label_4db01c;
        case 0x4db030u: goto label_4db030;
        case 0x4db074u: goto label_4db074;
        case 0x4db098u: goto label_4db098;
        default: break;
    }

    ctx->pc = 0x4da208u;

label_4da208:
    // 0x4da208: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x4da208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x4da20c: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x4da20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x4da210: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4da210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da214: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x4da214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x4da218: 0x26420150  addiu       $v0, $s2, 0x150
    ctx->pc = 0x4da218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4da21c: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x4da21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x4da220: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x4da220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x4da224: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x4da224u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da228: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x4da228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x4da22c: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x4da22cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4da230: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x4da230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x4da234: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x4da234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x4da238: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x4da238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x4da23c: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x4da23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x4da240: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x4da240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x4da244: 0xe7b70168  swc1        $f23, 0x168($sp)
    ctx->pc = 0x4da244u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x4da248: 0xe7b60160  swc1        $f22, 0x160($sp)
    ctx->pc = 0x4da248u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x4da24c: 0xe7b50158  swc1        $f21, 0x158($sp)
    ctx->pc = 0x4da24cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x4da250: 0xe7b40150  swc1        $f20, 0x150($sp)
    ctx->pc = 0x4da250u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x4da254: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x4da254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x4da258: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x4da258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4da25c: 0xc147494  jal         func_51D250
    ctx->pc = 0x4DA25Cu;
    SET_GPR_U32(ctx, 31, 0x4DA264u);
    ctx->pc = 0x4DA260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA25Cu;
    // 0x4da260: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4DA25Cu, 0x4DA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA264u;
label_4da264:
    // 0x4da264: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x4da264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da268: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4da268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da26c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4da26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da270: 0xc1367ac  jal         func_4D9EB0
    ctx->pc = 0x4DA270u;
    SET_GPR_U32(ctx, 31, 0x4DA278u);
    ctx->pc = 0x4DA274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA270u;
    // 0x4da274: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D9EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D9EB0u, 0x4DA270u, 0x4DA278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA278u;
label_4da278:
    // 0x4da278: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4da278u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da27c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4da27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4da280: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA280u;
    {
        const bool branch_taken_0x4da280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA280u;
        // 0x4da284: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da280) {
            ctx->pc = 0x4DA290u;
            goto label_4da290;
        }
    }
    ctx->pc = 0x4DA288u;
    // 0x4da288: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA288u;
    {
        const bool branch_taken_0x4da288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA288u;
        // 0x4da28c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da288) {
            ctx->pc = 0x4DA298u;
            goto label_4da298;
        }
    }
    ctx->pc = 0x4DA290u;
label_4da290:
    // 0x4da290: 0x106201c5  beq         $v1, $v0, . + 4 + (0x1C5 << 2)
    ctx->pc = 0x4DA290u;
    {
        const bool branch_taken_0x4da290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA290u;
        // 0x4da294: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da290) {
            ctx->pc = 0x4DA9A8u;
            goto label_4da9a8;
        }
    }
    ctx->pc = 0x4DA298u;
label_4da298:
    // 0x4da298: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4da298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4da29c: 0x27c50010  addiu       $a1, $fp, 0x10
    ctx->pc = 0x4da29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x4da2a0: 0xafa50098  sw          $a1, 0x98($sp)
    ctx->pc = 0x4da2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 5));
    // 0x4da2a4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4da2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4da2a8: 0xafa6009c  sw          $a2, 0x9C($sp)
    ctx->pc = 0x4da2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 6));
    // 0x4da2ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA2ACu;
    SET_GPR_U32(ctx, 31, 0x4DA2B4u);
    ctx->pc = 0x4DA2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA2ACu;
    // 0x4da2b0: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA2ACu, 0x4DA2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA2B4u;
label_4da2b4:
    // 0x4da2b4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4da2b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4da2b8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4da2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da2bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA2BCu;
    SET_GPR_U32(ctx, 31, 0x4DA2C4u);
    ctx->pc = 0x4DA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA2BCu;
    // 0x4da2c0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA2BCu, 0x4DA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA2C4u;
label_4da2c4:
    // 0x4da2c4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x4da2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4da2c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4da2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da2cc: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x4da2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x4da2d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4da2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da2d4: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x4DA2D4u;
    SET_GPR_U32(ctx, 31, 0x4DA2DCu);
    ctx->pc = 0x4DA2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA2D4u;
    // 0x4da2d8: 0x8e5001c8  lw          $s0, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x4DA2D4u, 0x4DA2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA2DCu;
label_4da2dc:
    // 0x4da2dc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4da2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4da2e0: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x4da2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4da2e4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA2E4u;
    SET_GPR_U32(ctx, 31, 0x4DA2ECu);
    ctx->pc = 0x4DA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA2E4u;
    // 0x4da2e8: 0x2112024  and         $a0, $s0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA2E4u, 0x4DA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA2ECu;
label_4da2ec:
    // 0x4da2ec: 0x86430bd0  lh          $v1, 0xBD0($s2)
    ctx->pc = 0x4da2ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3024)));
    // 0x4da2f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4da2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4da2f4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4da2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4da2f8: 0x286300e2  slti        $v1, $v1, 0xE2
    ctx->pc = 0x4da2f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)226) ? 1 : 0);
    // 0x4da2fc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4da2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4da300: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4DA300u;
    {
        const bool branch_taken_0x4da300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA300u;
        // 0x4da304: 0xafa30088  sw          $v1, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da300) {
            ctx->pc = 0x4DA39Cu;
            goto label_4da39c;
        }
    }
    ctx->pc = 0x4DA308u;
    // 0x4da308: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x4da308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da30c: 0x9062002d  lbu         $v0, 0x2D($v1)
    ctx->pc = 0x4da30cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 45)));
    // 0x4da310: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA310u;
    {
        const bool branch_taken_0x4da310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4DA314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA310u;
        // 0x4da314: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da310) {
            ctx->pc = 0x4DA320u;
            goto label_4da320;
        }
    }
    ctx->pc = 0x4DA318u;
    // 0x4da318: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DA318u;
    {
        const bool branch_taken_0x4da318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4da318) {
            ctx->pc = 0x4DA32Cu;
            goto label_4da32c;
        }
    }
    ctx->pc = 0x4DA320u;
label_4da320:
    // 0x4da320: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4da320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4da324: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4DA324u;
    {
        const bool branch_taken_0x4da324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA324u;
        // 0x4da328: 0xafa4008c  sw          $a0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da324) {
            ctx->pc = 0x4DA3A4u;
            goto label_4da3a4;
        }
    }
    ctx->pc = 0x4DA32Cu;
label_4da32c:
    // 0x4da32c: 0xc186c70  jal         func_61B1C0
    ctx->pc = 0x4DA32Cu;
    SET_GPR_U32(ctx, 31, 0x4DA334u);
    ctx->pc = 0x4DA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA32Cu;
    // 0x4da330: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1C0u, 0x4DA32Cu, 0x4DA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA334u;
label_4da334:
    // 0x4da334: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DA334u;
    {
        const bool branch_taken_0x4da334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA334u;
        // 0x4da338: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da334) {
            ctx->pc = 0x4DA390u;
            goto label_4da390;
        }
    }
    ctx->pc = 0x4DA33Cu;
    // 0x4da33c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4da33cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4da340: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4da340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4da344: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4da344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4da348: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4da348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4da34c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4da34cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4da350: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4da350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4da354: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4da354u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4da358: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4da358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4da35c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4da35cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4da360: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4da360u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da364: 0x0  nop
    ctx->pc = 0x4da364u;
    // NOP
    // 0x4da368: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4DA368u;
    {
        const bool branch_taken_0x4da368 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA368u;
        // 0x4da36c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da368) {
            ctx->pc = 0x4DA388u;
            goto label_4da388;
        }
    }
    ctx->pc = 0x4DA370u;
    // 0x4da370: 0xc186744  jal         func_619D10
    ctx->pc = 0x4DA370u;
    SET_GPR_U32(ctx, 31, 0x4DA378u);
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x4DA370u, 0x4DA378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA378u;
label_4da378:
    // 0x4da378: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4da378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4da37c: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DA37Cu;
    {
        const bool branch_taken_0x4da37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4DA380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA37Cu;
        // 0x4da380: 0xafa3008c  sw          $v1, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da37c) {
            ctx->pc = 0x4DA3A4u;
            goto label_4da3a4;
        }
    }
    ctx->pc = 0x4DA384u;
    // 0x4da384: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4da384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4da388:
    // 0x4da388: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA388u;
    {
        const bool branch_taken_0x4da388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA388u;
        // 0x4da38c: 0xafa4008c  sw          $a0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da388) {
            ctx->pc = 0x4DA3A4u;
            goto label_4da3a4;
        }
    }
    ctx->pc = 0x4DA390u;
label_4da390:
    // 0x4da390: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4da390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4da394: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA394u;
    {
        const bool branch_taken_0x4da394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA394u;
        // 0x4da398: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da394) {
            ctx->pc = 0x4DA3A4u;
            goto label_4da3a4;
        }
    }
    ctx->pc = 0x4DA39Cu;
label_4da39c:
    // 0x4da39c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4da39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4da3a0: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x4da3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
label_4da3a4:
    // 0x4da3a4: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x4da3a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4da3a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4da3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4da3ac: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x4da3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x4da3b0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4da3b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4da3b4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA3B4u;
    {
        const bool branch_taken_0x4da3b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4da3b4) {
            ctx->pc = 0x4DA3C4u;
            goto label_4da3c4;
        }
    }
    ctx->pc = 0x4DA3BCu;
    // 0x4da3bc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4da3bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4da3c0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4da3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_4da3c4:
    // 0x4da3c4: 0x1660005b  bnez        $s3, . + 4 + (0x5B << 2)
    ctx->pc = 0x4DA3C4u;
    {
        const bool branch_taken_0x4da3c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA3C4u;
        // 0x4da3c8: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da3c4) {
            ctx->pc = 0x4DA534u;
            goto label_4da534;
        }
    }
    ctx->pc = 0x4DA3CCu;
    // 0x4da3cc: 0xc182856  jal         func_60A158
    ctx->pc = 0x4DA3CCu;
    SET_GPR_U32(ctx, 31, 0x4DA3D4u);
    ctx->pc = 0x4DA3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA3CCu;
    // 0x4da3d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x4DA3CCu, 0x4DA3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA3D4u;
label_4da3d4:
    // 0x4da3d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4da3d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da3d8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DA3D8u;
    SET_GPR_U32(ctx, 31, 0x4DA3E0u);
    ctx->pc = 0x4DA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA3D8u;
    // 0x4da3dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DA3D8u, 0x4DA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA3E0u;
label_4da3e0:
    // 0x4da3e0: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4DA3E0u;
    {
        const bool branch_taken_0x4da3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4da3e0) {
            ctx->pc = 0x4DA534u;
            goto label_4da534;
        }
    }
    ctx->pc = 0x4DA3E8u;
    // 0x4da3e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DA3E8u;
    SET_GPR_U32(ctx, 31, 0x4DA3F0u);
    ctx->pc = 0x4DA3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA3E8u;
    // 0x4da3ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DA3E8u, 0x4DA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA3F0u;
label_4da3f0:
    // 0x4da3f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4da3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4da3f4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4da3f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4da3f8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4da3f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da3fc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x4da3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4da400: 0x2682fffe  addiu       $v0, $s4, -0x2
    ctx->pc = 0x4da400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x4da404: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x4da404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x4da408: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x4da408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x4da40c: 0x8fb6009c  lw          $s6, 0x9C($sp)
    ctx->pc = 0x4da40cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x4da410: 0x27d50028  addiu       $s5, $fp, 0x28
    ctx->pc = 0x4da410u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x4da414: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x4da414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_4da418:
    // 0x4da418: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4da418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da41c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4da41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da420: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4DA420u;
    SET_GPR_U32(ctx, 31, 0x4DA428u);
    ctx->pc = 0x4DA424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA420u;
    // 0x4da424: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4DA420u, 0x4DA428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA428u;
label_4da428:
    // 0x4da428: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x4da428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x4da42c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4da42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da430: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x4da430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4da434: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4DA434u;
    {
        const bool branch_taken_0x4da434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA434u;
        // 0x4da438: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da434) {
            ctx->pc = 0x4DA524u;
            goto label_4da524;
        }
    }
    ctx->pc = 0x4DA43Cu;
    // 0x4da43c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4da43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4da440: 0x10a20037  beq         $a1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4DA440u;
    {
        const bool branch_taken_0x4da440 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA440u;
        // 0x4da444: 0x93a20050  lbu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da440) {
            ctx->pc = 0x4DA520u;
            goto label_4da520;
        }
    }
    ctx->pc = 0x4DA448u;
    // 0x4da448: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4DA448u;
    {
        const bool branch_taken_0x4da448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA448u;
        // 0x4da44c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da448) {
            ctx->pc = 0x4DA524u;
            goto label_4da524;
        }
    }
    ctx->pc = 0x4DA450u;
    // 0x4da450: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DA450u;
    SET_GPR_U32(ctx, 31, 0x4DA458u);
    ctx->pc = 0x4DA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA450u;
    // 0x4da454: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DA450u, 0x4DA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA458u;
label_4da458:
    // 0x4da458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4da458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da45c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4da45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4da460: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x4da460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4da464: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4da464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da468: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA468u;
    SET_GPR_U32(ctx, 31, 0x4DA470u);
    ctx->pc = 0x4DA46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA468u;
    // 0x4da46c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA468u, 0x4DA470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA470u;
label_4da470:
    // 0x4da470: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4da470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da474: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4DA474u;
    SET_GPR_U32(ctx, 31, 0x4DA47Cu);
    ctx->pc = 0x4DA478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA474u;
    // 0x4da478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4DA474u, 0x4DA47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA47Cu;
label_4da47c:
    // 0x4da47c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x4da47cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x4da480: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x4da480u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x4da484: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4da484u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4da488: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4DA488u;
    SET_GPR_U32(ctx, 31, 0x4DA490u);
    ctx->pc = 0x4DA48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA488u;
    // 0x4da48c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4DA488u, 0x4DA490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA490u;
label_4da490:
    // 0x4da490: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x4da490u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[0];
    // 0x4da494: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4da494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da498: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4DA498u;
    SET_GPR_U32(ctx, 31, 0x4DA4A0u);
    ctx->pc = 0x4DA49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA498u;
    // 0x4da49c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4DA498u, 0x4DA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA4A0u;
label_4da4a0:
    // 0x4da4a0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4da4a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4da4a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4da4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da4a8: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x4da4a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x4da4ac: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4DA4ACu;
    SET_GPR_U32(ctx, 31, 0x4DA4B4u);
    ctx->pc = 0x4DA4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA4ACu;
    // 0x4da4b0: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4DA4ACu, 0x4DA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA4B4u;
label_4da4b4:
    // 0x4da4b4: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x4da4b4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x4da4b8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4da4b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4da4bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4da4bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4da4c0: 0x0  nop
    ctx->pc = 0x4da4c0u;
    // NOP
    // 0x4da4c4: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x4da4c4u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4da4c8: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4da4c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da4cc: 0x0  nop
    ctx->pc = 0x4da4ccu;
    // NOP
    // 0x4da4d0: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA4D0u;
    {
        const bool branch_taken_0x4da4d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA4D0u;
        // 0x4da4d4: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da4d0) {
            ctx->pc = 0x4DA4ECu;
            goto label_4da4ec;
        }
    }
    ctx->pc = 0x4DA4D8u;
    // 0x4da4d8: 0xc7c00030  lwc1        $f0, 0x30($fp)
    ctx->pc = 0x4da4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4da4dc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4da4dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da4e0: 0x0  nop
    ctx->pc = 0x4da4e0u;
    // NOP
    // 0x4da4e4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4DA4E4u;
    {
        const bool branch_taken_0x4da4e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA4E4u;
        // 0x4da4e8: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da4e4) {
            ctx->pc = 0x4DA524u;
            goto label_4da524;
        }
    }
    ctx->pc = 0x4DA4ECu;
label_4da4ec:
    // 0x4da4ec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA4ECu;
    SET_GPR_U32(ctx, 31, 0x4DA4F4u);
    ctx->pc = 0x4DA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA4ECu;
    // 0x4da4f0: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA4ECu, 0x4DA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA4F4u;
label_4da4f4:
    // 0x4da4f4: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x4da4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4da4f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA4F8u;
    SET_GPR_U32(ctx, 31, 0x4DA500u);
    ctx->pc = 0x4DA4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA4F8u;
    // 0x4da4fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA4F8u, 0x4DA500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA500u;
label_4da500:
    // 0x4da500: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4da500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4da504: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da504u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da508: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4DA508u;
    {
        const bool branch_taken_0x4da508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4da508) {
            ctx->pc = 0x4DA50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DA508u;
            // 0x4da50c: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DA534u;
            goto label_4da534;
        }
    }
    ctx->pc = 0x4DA510u;
    // 0x4da510: 0xc18cb64  jal         func_632D90
    ctx->pc = 0x4DA510u;
    SET_GPR_U32(ctx, 31, 0x4DA518u);
    ctx->pc = 0x4DA514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA510u;
    // 0x4da514: 0x8f849e74  lw          $a0, -0x618C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632D90u, 0x4DA510u, 0x4DA518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA518u;
label_4da518:
    // 0x4da518: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA518u;
    {
        const bool branch_taken_0x4da518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4da518) {
            ctx->pc = 0x4DA51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DA518u;
            // 0x4da51c: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DA534u;
            goto label_4da534;
        }
    }
    ctx->pc = 0x4DA520u;
label_4da520:
    // 0x4da520: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4da520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4da524:
    // 0x4da524: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4da524u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4da528: 0x2e630005  sltiu       $v1, $s3, 0x5
    ctx->pc = 0x4da528u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4da52c: 0x1460ffba  bnez        $v1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x4DA52Cu;
    {
        const bool branch_taken_0x4da52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA52Cu;
        // 0x4da530: 0x8fa600a0  lw          $a2, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da52c) {
            ctx->pc = 0x4DA418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4da418;
        }
    }
    ctx->pc = 0x4DA534u;
label_4da534:
    // 0x4da534: 0xc147494  jal         func_51D250
    ctx->pc = 0x4DA534u;
    SET_GPR_U32(ctx, 31, 0x4DA53Cu);
    ctx->pc = 0x4DA538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA534u;
    // 0x4da538: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4DA534u, 0x4DA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA53Cu;
label_4da53c:
    // 0x4da53c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4da53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da540: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x4DA540u;
    {
        const bool branch_taken_0x4da540 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA540u;
        // 0x4da544: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da540) {
            ctx->pc = 0x4DA610u;
            goto label_4da610;
        }
    }
    ctx->pc = 0x4DA548u;
    // 0x4da548: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4da548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4da54c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4da54cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4da550: 0x1464002f  bne         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4DA550u;
    {
        const bool branch_taken_0x4da550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4da550) {
            ctx->pc = 0x4DA610u;
            goto label_4da610;
        }
    }
    ctx->pc = 0x4DA558u;
    // 0x4da558: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DA558u;
    SET_GPR_U32(ctx, 31, 0x4DA560u);
    ctx->pc = 0x4DA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA558u;
    // 0x4da55c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DA558u, 0x4DA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA560u;
label_4da560:
    // 0x4da560: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4DA560u;
    {
        const bool branch_taken_0x4da560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA560u;
        // 0x4da564: 0x8fa50098  lw          $a1, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da560) {
            ctx->pc = 0x4DA610u;
            goto label_4da610;
        }
    }
    ctx->pc = 0x4DA568u;
    // 0x4da568: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x4da568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4da56c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x4da56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4da570: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA570u;
    SET_GPR_U32(ctx, 31, 0x4DA578u);
    ctx->pc = 0x4DA574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA570u;
    // 0x4da574: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA570u, 0x4DA578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA578u;
label_4da578:
    // 0x4da578: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x4da578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x4da57c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4da57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da580: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA580u;
    SET_GPR_U32(ctx, 31, 0x4DA588u);
    ctx->pc = 0x4DA584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA580u;
    // 0x4da584: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA580u, 0x4DA588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA588u;
label_4da588:
    // 0x4da588: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x4da588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da58c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA58Cu;
    SET_GPR_U32(ctx, 31, 0x4DA594u);
    ctx->pc = 0x4DA590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA58Cu;
    // 0x4da590: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA58Cu, 0x4DA594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA594u;
label_4da594:
    // 0x4da594: 0xc7ac0064  lwc1        $f12, 0x64($sp)
    ctx->pc = 0x4da594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4da598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da59c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA59Cu;
    SET_GPR_U32(ctx, 31, 0x4DA5A4u);
    ctx->pc = 0x4DA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA59Cu;
    // 0x4da5a0: 0xc7ad0060  lwc1        $f13, 0x60($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA59Cu, 0x4DA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA5A4u;
label_4da5a4:
    // 0x4da5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4da5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da5a8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA5A8u;
    SET_GPR_U32(ctx, 31, 0x4DA5B0u);
    ctx->pc = 0x4DA5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA5A8u;
    // 0x4da5ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA5A8u, 0x4DA5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA5B0u;
label_4da5b0:
    // 0x4da5b0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x4da5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x4da5b4: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4da5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4da5b8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da5b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da5bc: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4DA5BCu;
    {
        const bool branch_taken_0x4da5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA5BCu;
        // 0x4da5c0: 0x26250150  addiu       $a1, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da5bc) {
            ctx->pc = 0x4DA610u;
            goto label_4da610;
        }
    }
    ctx->pc = 0x4DA5C4u;
    // 0x4da5c4: 0x96220150  lhu         $v0, 0x150($s1)
    ctx->pc = 0x4da5c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4da5c8: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x4da5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x4da5cc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4da5ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4da5d0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4DA5D0u;
    {
        const bool branch_taken_0x4da5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA5D0u;
        // 0x4da5d4: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da5d0) {
            ctx->pc = 0x4DA610u;
            goto label_4da610;
        }
    }
    ctx->pc = 0x4DA5D8u;
    // 0x4da5d8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x4da5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4da5dc: 0xafbd0084  sw          $sp, 0x84($sp)
    ctx->pc = 0x4da5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 29));
    // 0x4da5e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4da5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4da5e4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4da5e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4da5e8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4da5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4da5ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4da5ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4da5f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4da5f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4da5f4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x4da5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4da5f8: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x4da5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da5fc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4da5fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4da600: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x4da600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4da604: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x4da604u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x4da608: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x4da608u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4da60c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4da60cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_4da610:
    // 0x4da610: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DA610u;
    SET_GPR_U32(ctx, 31, 0x4DA618u);
    ctx->pc = 0x4DA614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA610u;
    // 0x4da614: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DA610u, 0x4DA618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA618u;
label_4da618:
    // 0x4da618: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA618u;
    {
        const bool branch_taken_0x4da618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA618u;
        // 0x4da61c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da618) {
            ctx->pc = 0x4DA634u;
            goto label_4da634;
        }
    }
    ctx->pc = 0x4DA620u;
    // 0x4da620: 0x128200e1  beq         $s4, $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x4DA620u;
    {
        const bool branch_taken_0x4da620 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA620u;
        // 0x4da624: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da620) {
            ctx->pc = 0x4DA9A8u;
            goto label_4da9a8;
        }
    }
    ctx->pc = 0x4DA628u;
    // 0x4da628: 0xc182856  jal         func_60A158
    ctx->pc = 0x4DA628u;
    SET_GPR_U32(ctx, 31, 0x4DA630u);
    ctx->pc = 0x4DA62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA628u;
    // 0x4da62c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x4DA628u, 0x4DA630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA630u;
label_4da630:
    // 0x4da630: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4da630u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4da634:
    // 0x4da634: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x4da634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4da638: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4da638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4da63c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4da63cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4da640: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DA640u;
    SET_GPR_U32(ctx, 31, 0x4DA648u);
    ctx->pc = 0x4DA644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA640u;
    // 0x4da644: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DA640u, 0x4DA648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA648u;
label_4da648:
    // 0x4da648: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x4da648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4da64c: 0xc147552  jal         func_51D548
    ctx->pc = 0x4DA64Cu;
    SET_GPR_U32(ctx, 31, 0x4DA654u);
    ctx->pc = 0x4DA650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA64Cu;
    // 0x4da650: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4DA64Cu, 0x4DA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA654u;
label_4da654:
    // 0x4da654: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4da654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da658: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA658u;
    SET_GPR_U32(ctx, 31, 0x4DA660u);
    ctx->pc = 0x4DA65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA658u;
    // 0x4da65c: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA658u, 0x4DA660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA660u;
label_4da660:
    // 0x4da660: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4da660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4da664: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x4da664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4da668: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x4da668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x4da66c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4da66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da670: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA670u;
    SET_GPR_U32(ctx, 31, 0x4DA678u);
    ctx->pc = 0x4DA674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA670u;
    // 0x4da674: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA670u, 0x4DA678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA678u;
label_4da678:
    // 0x4da678: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4da678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da67c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA67Cu;
    SET_GPR_U32(ctx, 31, 0x4DA684u);
    ctx->pc = 0x4DA680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA67Cu;
    // 0x4da680: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA67Cu, 0x4DA684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA684u;
label_4da684:
    // 0x4da684: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4da684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4da688: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA688u;
    SET_GPR_U32(ctx, 31, 0x4DA690u);
    ctx->pc = 0x4DA68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA688u;
    // 0x4da68c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA688u, 0x4DA690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA690u;
label_4da690:
    // 0x4da690: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4da690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4da694: 0x0  nop
    ctx->pc = 0x4da694u;
    // NOP
    // 0x4da698: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4da698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4da69c: 0x3c013400  lui         $at, 0x3400
    ctx->pc = 0x4da69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13312 << 16));
    // 0x4da6a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4da6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4da6a4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4da6a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4da6a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4da6a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4da6ac: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4DA6ACu;
    SET_GPR_U32(ctx, 31, 0x4DA6B4u);
    ctx->pc = 0x4DA6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA6ACu;
    // 0x4da6b0: 0x4600ad01  sub.s       $f20, $f21, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4DA6ACu, 0x4DA6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA6B4u;
label_4da6b4:
    // 0x4da6b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4da6b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4da6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4da6bc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DA6BCu;
    {
        const bool branch_taken_0x4da6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4da6bc) {
            ctx->pc = 0x4DA6F4u;
            goto label_4da6f4;
        }
    }
    ctx->pc = 0x4DA6C4u;
    // 0x4da6c4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DA6C4u;
    {
        const bool branch_taken_0x4da6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA6C4u;
        // 0x4da6c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da6c4) {
            ctx->pc = 0x4DA6E4u;
            goto label_4da6e4;
        }
    }
    ctx->pc = 0x4DA6CCu;
    // 0x4da6cc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DA6CCu;
    {
        const bool branch_taken_0x4da6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA6CCu;
        // 0x4da6d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da6cc) {
            ctx->pc = 0x4DA704u;
            goto label_4da704;
        }
    }
    ctx->pc = 0x4DA6D4u;
    // 0x4da6d4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4DA6D4u;
    {
        const bool branch_taken_0x4da6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA6D4u;
        // 0x4da6d8: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da6d4) {
            ctx->pc = 0x4DA714u;
            goto label_4da714;
        }
    }
    ctx->pc = 0x4DA6DCu;
    // 0x4da6dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4DA6DCu;
    {
        const bool branch_taken_0x4da6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA6DCu;
        // 0x4da6e0: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da6dc) {
            ctx->pc = 0x4DA720u;
            goto label_4da720;
        }
    }
    ctx->pc = 0x4DA6E4u;
label_4da6e4:
    // 0x4da6e4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4da6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4da6e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4da6e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4da6ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4DA6ECu;
    {
        const bool branch_taken_0x4da6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA6ECu;
        // 0x4da6f0: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da6ec) {
            ctx->pc = 0x4DA718u;
            goto label_4da718;
        }
    }
    ctx->pc = 0x4DA6F4u;
label_4da6f4:
    // 0x4da6f4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4da6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4da6f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4da6f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4da6fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA6FCu;
    {
        const bool branch_taken_0x4da6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA6FCu;
        // 0x4da700: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da6fc) {
            ctx->pc = 0x4DA718u;
            goto label_4da718;
        }
    }
    ctx->pc = 0x4DA704u;
label_4da704:
    // 0x4da704: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4da704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4da708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4da708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4da70c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DA70Cu;
    {
        const bool branch_taken_0x4da70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA70Cu;
        // 0x4da710: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da70c) {
            ctx->pc = 0x4DA718u;
            goto label_4da718;
        }
    }
    ctx->pc = 0x4DA714u;
label_4da714:
    // 0x4da714: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x4da714u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
label_4da718:
    // 0x4da718: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x4da718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da71c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4da71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_4da720:
    // 0x4da720: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4da720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4da724: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4da724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4da728: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4DA728u;
    {
        const bool branch_taken_0x4da728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4da728) {
            ctx->pc = 0x4DA7A4u;
            goto label_4da7a4;
        }
    }
    ctx->pc = 0x4DA730u;
    // 0x4da730: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x4da730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4da734: 0x1074001b  beq         $v1, $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x4DA734u;
    {
        const bool branch_taken_0x4da734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x4DA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA734u;
        // 0x4da738: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da734) {
            ctx->pc = 0x4DA7A4u;
            goto label_4da7a4;
        }
    }
    ctx->pc = 0x4DA73Cu;
    // 0x4da73c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4da73cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4da740: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA740u;
    {
        const bool branch_taken_0x4da740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA740u;
        // 0x4da744: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da740) {
            ctx->pc = 0x4DA75Cu;
            goto label_4da75c;
        }
    }
    ctx->pc = 0x4DA748u;
    // 0x4da748: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4da748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4da74c: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA74Cu;
    {
        const bool branch_taken_0x4da74c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA74Cu;
        // 0x4da750: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da74c) {
            ctx->pc = 0x4DA75Cu;
            goto label_4da75c;
        }
    }
    ctx->pc = 0x4DA754u;
    // 0x4da754: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA754u;
    {
        const bool branch_taken_0x4da754 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DA758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA754u;
        // 0x4da758: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da754) {
            ctx->pc = 0x4DA764u;
            goto label_4da764;
        }
    }
    ctx->pc = 0x4DA75Cu;
label_4da75c:
    // 0x4da75c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4da75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4da760: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4da760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_4da764:
    // 0x4da764: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4da764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4da768: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA768u;
    {
        const bool branch_taken_0x4da768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA768u;
        // 0x4da76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da768) {
            ctx->pc = 0x4DA784u;
            goto label_4da784;
        }
    }
    ctx->pc = 0x4DA770u;
    // 0x4da770: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4da770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4da774: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA774u;
    {
        const bool branch_taken_0x4da774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA774u;
        // 0x4da778: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da774) {
            ctx->pc = 0x4DA784u;
            goto label_4da784;
        }
    }
    ctx->pc = 0x4DA77Cu;
    // 0x4da77c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4DA77Cu;
    {
        const bool branch_taken_0x4da77c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4da77c) {
            ctx->pc = 0x4DA788u;
            goto label_4da788;
        }
    }
    ctx->pc = 0x4DA784u;
label_4da784:
    // 0x4da784: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4da784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4da788:
    // 0x4da788: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA788u;
    {
        const bool branch_taken_0x4da788 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x4DA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA788u;
        // 0x4da78c: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da788) {
            ctx->pc = 0x4DA798u;
            goto label_4da798;
        }
    }
    ctx->pc = 0x4DA790u;
    // 0x4da790: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DA790u;
    {
        const bool branch_taken_0x4da790 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x4da790) {
            ctx->pc = 0x4DA7A4u;
            goto label_4da7a4;
        }
    }
    ctx->pc = 0x4DA798u;
label_4da798:
    // 0x4da798: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x4da798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da79c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4da79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4da7a0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x4da7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_4da7a4:
    // 0x4da7a4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4DA7A4u;
    SET_GPR_U32(ctx, 31, 0x4DA7ACu);
    ctx->pc = 0x4DA7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA7A4u;
    // 0x4da7a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4DA7A4u, 0x4DA7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA7ACu;
label_4da7ac:
    // 0x4da7ac: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4da7acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da7b0: 0x0  nop
    ctx->pc = 0x4da7b0u;
    // NOP
    // 0x4da7b4: 0x45000056  bc1f        . + 4 + (0x56 << 2)
    ctx->pc = 0x4DA7B4u;
    {
        const bool branch_taken_0x4da7b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA7B4u;
        // 0x4da7b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da7b4) {
            ctx->pc = 0x4DA910u;
            goto label_4da910;
        }
    }
    ctx->pc = 0x4DA7BCu;
    // 0x4da7bc: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x4da7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4da7c0: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x4da7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x4da7c4: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x4da7c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x4da7c8: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x4da7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x4da7cc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x4da7ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da7d0: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x4da7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da7d4: 0xc182370  jal         func_608DC0
    ctx->pc = 0x4DA7D4u;
    SET_GPR_U32(ctx, 31, 0x4DA7DCu);
    ctx->pc = 0x4DA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA7D4u;
    // 0x4da7d8: 0x8faa0084  lw          $t2, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x4DA7D4u, 0x4DA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA7DCu;
label_4da7dc:
    // 0x4da7dc: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x4da7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x4da7e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4da7e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da7e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4da7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4da7e8: 0x1603001f  bne         $s0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4DA7E8u;
    {
        const bool branch_taken_0x4da7e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x4da7e8) {
            ctx->pc = 0x4DA868u;
            goto label_4da868;
        }
    }
    ctx->pc = 0x4DA7F0u;
    // 0x4da7f0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DA7F0u;
    SET_GPR_U32(ctx, 31, 0x4DA7F8u);
    ctx->pc = 0x4DA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA7F0u;
    // 0x4da7f4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DA7F0u, 0x4DA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA7F8u;
label_4da7f8:
    // 0x4da7f8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4DA7F8u;
    {
        const bool branch_taken_0x4da7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA7F8u;
        // 0x4da7fc: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da7f8) {
            ctx->pc = 0x4DA88Cu;
            goto label_4da88c;
        }
    }
    ctx->pc = 0x4DA800u;
    // 0x4da800: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x4da800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x4da804: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4da804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4da808: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DA808u;
    {
        const bool branch_taken_0x4da808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA808u;
        // 0x4da80c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da808) {
            ctx->pc = 0x4DA824u;
            goto label_4da824;
        }
    }
    ctx->pc = 0x4DA810u;
    // 0x4da810: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4da810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4da814: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA814u;
    {
        const bool branch_taken_0x4da814 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DA818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA814u;
        // 0x4da818: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da814) {
            ctx->pc = 0x4DA824u;
            goto label_4da824;
        }
    }
    ctx->pc = 0x4DA81Cu;
    // 0x4da81c: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DA81Cu;
    {
        const bool branch_taken_0x4da81c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DA820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA81Cu;
        // 0x4da820: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da81c) {
            ctx->pc = 0x4DA82Cu;
            goto label_4da82c;
        }
    }
    ctx->pc = 0x4DA824u;
label_4da824:
    // 0x4da824: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4da824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4da828: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4da828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4da82c:
    // 0x4da82c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DA82Cu;
    {
        const bool branch_taken_0x4da82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA82Cu;
        // 0x4da830: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da82c) {
            ctx->pc = 0x4DA888u;
            goto label_4da888;
        }
    }
    ctx->pc = 0x4DA834u;
    // 0x4da834: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x4da834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4da838: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x4da838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x4da83c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4da83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da840: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x4da840u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x4da844: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x4da844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4da848: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x4da848u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da84c: 0xc182370  jal         func_608DC0
    ctx->pc = 0x4DA84Cu;
    SET_GPR_U32(ctx, 31, 0x4DA854u);
    ctx->pc = 0x4DA850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA84Cu;
    // 0x4da850: 0x8faa0084  lw          $t2, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x4DA84Cu, 0x4DA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA854u;
label_4da854:
    // 0x4da854: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x4da854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x4da858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4da858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da85c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4da85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4da860: 0x1203000a  beq         $s0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4DA860u;
    {
        const bool branch_taken_0x4da860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DA864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA860u;
        // 0x4da864: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da860) {
            ctx->pc = 0x4DA88Cu;
            goto label_4da88c;
        }
    }
    ctx->pc = 0x4DA868u;
label_4da868:
    // 0x4da868: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x4DA868u;
    SET_GPR_U32(ctx, 31, 0x4DA870u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x4DA868u, 0x4DA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA870u;
label_4da870:
    // 0x4da870: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4da870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4da874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da878: 0xc18250e  jal         func_609438
    ctx->pc = 0x4DA878u;
    SET_GPR_U32(ctx, 31, 0x4DA880u);
    ctx->pc = 0x4DA87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA878u;
    // 0x4da87c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x4DA878u, 0x4DA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA880u;
label_4da880:
    // 0x4da880: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x4DA880u;
    {
        const bool branch_taken_0x4da880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA880u;
        // 0x4da884: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da880) {
            ctx->pc = 0x4DA9A8u;
            goto label_4da9a8;
        }
    }
    ctx->pc = 0x4DA888u;
label_4da888:
    // 0x4da888: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4da888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4da88c:
    // 0x4da88c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA88Cu;
    SET_GPR_U32(ctx, 31, 0x4DA894u);
    ctx->pc = 0x4DA890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA88Cu;
    // 0x4da890: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA88Cu, 0x4DA894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA894u;
label_4da894:
    // 0x4da894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4da894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da898: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA898u;
    SET_GPR_U32(ctx, 31, 0x4DA8A0u);
    ctx->pc = 0x4DA89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA898u;
    // 0x4da89c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA898u, 0x4DA8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA8A0u;
label_4da8a0:
    // 0x4da8a0: 0x3c030078  lui         $v1, 0x78
    ctx->pc = 0x4da8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
    // 0x4da8a4: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4da8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4da8a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da8a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da8ac: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x4DA8ACu;
    {
        const bool branch_taken_0x4da8ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA8ACu;
        // 0x4da8b0: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da8ac) {
            ctx->pc = 0x4DA9A4u;
            goto label_4da9a4;
        }
    }
    ctx->pc = 0x4DA8B4u;
    // 0x4da8b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA8B4u;
    SET_GPR_U32(ctx, 31, 0x4DA8BCu);
    ctx->pc = 0x4DA8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA8B4u;
    // 0x4da8b8: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA8B4u, 0x4DA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA8BCu;
label_4da8bc:
    // 0x4da8bc: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4da8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4da8c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA8C0u;
    SET_GPR_U32(ctx, 31, 0x4DA8C8u);
    ctx->pc = 0x4DA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA8C0u;
    // 0x4da8c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA8C0u, 0x4DA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA8C8u;
label_4da8c8:
    // 0x4da8c8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4da8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4da8cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4da8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4da8d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da8d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da8d4: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x4DA8D4u;
    {
        const bool branch_taken_0x4da8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA8D4u;
        // 0x4da8d8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da8d4) {
            ctx->pc = 0x4DA9A8u;
            goto label_4da9a8;
        }
    }
    ctx->pc = 0x4DA8DCu;
    // 0x4da8dc: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DA8DCu;
    SET_GPR_U32(ctx, 31, 0x4DA8E4u);
    ctx->pc = 0x4DA8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA8DCu;
    // 0x4da8e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DA8DCu, 0x4DA8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA8E4u;
label_4da8e4:
    // 0x4da8e4: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x4da8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x4da8e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4da8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4da8ec: 0x0  nop
    ctx->pc = 0x4da8ecu;
    // NOP
    // 0x4da8f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4da8f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da8f4: 0x0  nop
    ctx->pc = 0x4da8f4u;
    // NOP
    // 0x4da8f8: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x4DA8F8u;
    {
        const bool branch_taken_0x4da8f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA8F8u;
        // 0x4da8fc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da8f8) {
            ctx->pc = 0x4DA9A8u;
            goto label_4da9a8;
        }
    }
    ctx->pc = 0x4DA900u;
    // 0x4da900: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x4da900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x4da904: 0xc7c00014  lwc1        $f0, 0x14($fp)
    ctx->pc = 0x4da904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4da908: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4DA908u;
    {
        const bool branch_taken_0x4da908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA908u;
        // 0x4da90c: 0xc4810004  lwc1        $f1, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da908) {
            ctx->pc = 0x4DA990u;
            goto label_4da990;
        }
    }
    ctx->pc = 0x4DA910u;
label_4da910:
    // 0x4da910: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4da910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da914: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA914u;
    SET_GPR_U32(ctx, 31, 0x4DA91Cu);
    ctx->pc = 0x4DA918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA914u;
    // 0x4da918: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA914u, 0x4DA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA91Cu;
label_4da91c:
    // 0x4da91c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4da91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da920: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA920u;
    SET_GPR_U32(ctx, 31, 0x4DA928u);
    ctx->pc = 0x4DA924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA920u;
    // 0x4da924: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA920u, 0x4DA928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA928u;
label_4da928:
    // 0x4da928: 0x3c030078  lui         $v1, 0x78
    ctx->pc = 0x4da928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
    // 0x4da92c: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4da92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4da930: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da934: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4DA934u;
    {
        const bool branch_taken_0x4da934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA934u;
        // 0x4da938: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da934) {
            ctx->pc = 0x4DA9A4u;
            goto label_4da9a4;
        }
    }
    ctx->pc = 0x4DA93Cu;
    // 0x4da93c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA93Cu;
    SET_GPR_U32(ctx, 31, 0x4DA944u);
    ctx->pc = 0x4DA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA93Cu;
    // 0x4da940: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA93Cu, 0x4DA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA944u;
label_4da944:
    // 0x4da944: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4da944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4da948: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA948u;
    SET_GPR_U32(ctx, 31, 0x4DA950u);
    ctx->pc = 0x4DA94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA948u;
    // 0x4da94c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA948u, 0x4DA950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA950u;
label_4da950:
    // 0x4da950: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4da950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4da954: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4da954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4da958: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da958u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da95c: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4DA95Cu;
    {
        const bool branch_taken_0x4da95c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA95Cu;
        // 0x4da960: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da95c) {
            ctx->pc = 0x4DA9A8u;
            goto label_4da9a8;
        }
    }
    ctx->pc = 0x4DA964u;
    // 0x4da964: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DA964u;
    SET_GPR_U32(ctx, 31, 0x4DA96Cu);
    ctx->pc = 0x4DA968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA964u;
    // 0x4da968: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DA964u, 0x4DA96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA96Cu;
label_4da96c:
    // 0x4da96c: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x4da96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x4da970: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4da970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4da974: 0x0  nop
    ctx->pc = 0x4da974u;
    // NOP
    // 0x4da978: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4da978u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da97c: 0x0  nop
    ctx->pc = 0x4da97cu;
    // NOP
    // 0x4da980: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4DA980u;
    {
        const bool branch_taken_0x4da980 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA980u;
        // 0x4da984: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da980) {
            ctx->pc = 0x4DA9A4u;
            goto label_4da9a4;
        }
    }
    ctx->pc = 0x4DA988u;
    // 0x4da988: 0xc7c00014  lwc1        $f0, 0x14($fp)
    ctx->pc = 0x4da988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4da98c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4da98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4da990:
    // 0x4da990: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4da990u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da994: 0x0  nop
    ctx->pc = 0x4da994u;
    // NOP
    // 0x4da998: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DA998u;
    {
        const bool branch_taken_0x4da998 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA998u;
        // 0x4da99c: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da998) {
            ctx->pc = 0x4DA9A4u;
            goto label_4da9a4;
        }
    }
    ctx->pc = 0x4DA9A0u;
    // 0x4da9a0: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x4da9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
label_4da9a4:
    // 0x4da9a4: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x4da9a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_4da9a8:
    // 0x4da9a8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x4da9a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4da9ac: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x4da9acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4da9b0: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x4da9b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4da9b4: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x4da9b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4da9b8: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x4da9b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4da9bc: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x4da9bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4da9c0: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x4da9c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4da9c4: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x4da9c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4da9c8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x4da9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4da9cc: 0xc7b70168  lwc1        $f23, 0x168($sp)
    ctx->pc = 0x4da9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4da9d0: 0xc7b60160  lwc1        $f22, 0x160($sp)
    ctx->pc = 0x4da9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4da9d4: 0xc7b50158  lwc1        $f21, 0x158($sp)
    ctx->pc = 0x4da9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4da9d8: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x4da9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4da9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4DA9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DA9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA9DCu;
        // 0x4da9e0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DA9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DA9E4u;
    // 0x4da9e4: 0x0  nop
    ctx->pc = 0x4da9e4u;
    // NOP
    // 0x4da9e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4da9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4da9ec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4da9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4da9f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4da9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4da9f4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4da9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4da9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4da9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4da9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4da9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4daa00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4daa00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa04: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4daa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4daa08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4daa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa0c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4daa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4daa10: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4daa10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4daa14: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x4daa14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x4daa18: 0xa6000036  sh          $zero, 0x36($s0)
    ctx->pc = 0x4daa18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x4daa1c: 0xa206002e  sb          $a2, 0x2E($s0)
    ctx->pc = 0x4daa1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 6));
    // 0x4daa20: 0xa202002f  sb          $v0, 0x2F($s0)
    ctx->pc = 0x4daa20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x4daa24: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DAA24u;
    SET_GPR_U32(ctx, 31, 0x4DAA2Cu);
    ctx->pc = 0x4DAA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAA24u;
    // 0x4daa28: 0xa202002d  sb          $v0, 0x2D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DAA24u, 0x4DAA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAA2Cu;
label_4daa2c:
    // 0x4daa2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4daa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4daa30: 0xa2000030  sb          $zero, 0x30($s0)
    ctx->pc = 0x4daa30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa34: 0xa2000031  sb          $zero, 0x31($s0)
    ctx->pc = 0x4daa34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa38: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x4daa38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x4daa3c: 0xa2000032  sb          $zero, 0x32($s0)
    ctx->pc = 0x4daa3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4daa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa44: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x4daa44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa48: 0x34a5e38e  ori         $a1, $a1, 0xE38E
    ctx->pc = 0x4daa48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)58254);
    // 0x4daa4c: 0xa2000035  sb          $zero, 0x35($s0)
    ctx->pc = 0x4daa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa50: 0xa2000039  sb          $zero, 0x39($s0)
    ctx->pc = 0x4daa50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa54: 0xa200003b  sb          $zero, 0x3B($s0)
    ctx->pc = 0x4daa54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x4daa58: 0xa2030038  sb          $v1, 0x38($s0)
    ctx->pc = 0x4daa58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x4daa5c: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4DAA5Cu;
    SET_GPR_U32(ctx, 31, 0x4DAA64u);
    ctx->pc = 0x4DAA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAA5Cu;
    // 0x4daa60: 0xa2020034  sb          $v0, 0x34($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4DAA5Cu, 0x4DAA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAA64u;
label_4daa64:
    // 0x4daa64: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x4daa64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x4daa68: 0xc135c9a  jal         func_4D7268
    ctx->pc = 0x4DAA68u;
    SET_GPR_U32(ctx, 31, 0x4DAA70u);
    ctx->pc = 0x4DAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAA68u;
    // 0x4daa6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D7268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D7268u, 0x4DAA68u, 0x4DAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAA70u;
label_4daa70:
    // 0x4daa70: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x4daa70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x4daa74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4daa74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4daa78: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4daa78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4daa7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4daa7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4daa80: 0xae230150  sw          $v1, 0x150($s1)
    ctx->pc = 0x4daa80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 3));
    // 0x4daa84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4daa84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daa88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4daa88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4daa8c: 0x3e00008  jr          $ra
    ctx->pc = 0x4DAA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAA8Cu;
        // 0x4daa90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DAA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DAA94u;
    // 0x4daa94: 0x0  nop
    ctx->pc = 0x4daa94u;
    // NOP
    // 0x4daa98: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x4daa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x4daa9c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x4daa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x4daaa0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4daaa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daaa4: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x4daaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x4daaa8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x4daaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x4daaac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4daaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daab0: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x4daab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x4daab4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4daab4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daab8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x4daab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x4daabc: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x4daabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x4daac0: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x4daac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x4daac4: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x4daac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x4daac8: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x4daac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x4daacc: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x4daaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x4daad0: 0xc13609e  jal         func_4D8278
    ctx->pc = 0x4DAAD0u;
    SET_GPR_U32(ctx, 31, 0x4DAAD8u);
    ctx->pc = 0x4DAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAAD0u;
    // 0x4daad4: 0x26720150  addiu       $s2, $s3, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8278u, 0x4DAAD0u, 0x4DAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAAD8u;
label_4daad8:
    // 0x4daad8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4daad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4daadc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4DAADCu;
    SET_GPR_U32(ctx, 31, 0x4DAAE4u);
    ctx->pc = 0x4DAAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAADCu;
    // 0x4daae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4DAADCu, 0x4DAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAAE4u;
label_4daae4:
    // 0x4daae4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4daae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4daae8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4DAAE8u;
    {
        const bool branch_taken_0x4daae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAAE8u;
        // 0x4daaec: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4daae8) {
            ctx->pc = 0x4DAB24u;
            goto label_4dab24;
        }
    }
    ctx->pc = 0x4DAAF0u;
    // 0x4daaf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4daaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daaf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4daaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daaf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DAAF8u;
    SET_GPR_U32(ctx, 31, 0x4DAB00u);
    ctx->pc = 0x4DAAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAAF8u;
    // 0x4daafc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DAAF8u, 0x4DAB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAB00u;
label_4dab00:
    // 0x4dab00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4dab00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dab04: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4dab04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4dab08: 0xa3a20040  sb          $v0, 0x40($sp)
    ctx->pc = 0x4dab08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dab0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dab0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dab10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dab10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dab14: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DAB14u;
    SET_GPR_U32(ctx, 31, 0x4DAB1Cu);
    ctx->pc = 0x4DAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAB14u;
    // 0x4dab18: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DAB14u, 0x4DAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAB1Cu;
label_4dab1c:
    // 0x4dab1c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4DAB1Cu;
    {
        const bool branch_taken_0x4dab1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAB1Cu;
        // 0x4dab20: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dab1c) {
            ctx->pc = 0x4DABC0u;
            goto label_4dabc0;
        }
    }
    ctx->pc = 0x4DAB24u;
label_4dab24:
    // 0x4dab24: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4dab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4dab28: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dab28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dab2c: 0x14400153  bnez        $v0, . + 4 + (0x153 << 2)
    ctx->pc = 0x4DAB2Cu;
    {
        const bool branch_taken_0x4dab2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DAB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAB2Cu;
        // 0x4dab30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dab2c) {
            ctx->pc = 0x4DB07Cu;
            goto label_4db07c;
        }
    }
    ctx->pc = 0x4DAB34u;
    // 0x4dab34: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4dab34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dab38: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x4dab38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x4dab3c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dab3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dab40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dab40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dab44: 0x0  nop
    ctx->pc = 0x4dab44u;
    // NOP
    // 0x4dab48: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4dab48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dab4c: 0x0  nop
    ctx->pc = 0x4dab4cu;
    // NOP
    // 0x4dab50: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4DAB50u;
    {
        const bool branch_taken_0x4dab50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dab50) {
            ctx->pc = 0x4DAB7Cu;
            goto label_4dab7c;
        }
    }
    ctx->pc = 0x4DAB58u;
    // 0x4dab58: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4dab58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dab5c: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x4dab5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x4dab60: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dab60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dab64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dab64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dab68: 0x0  nop
    ctx->pc = 0x4dab68u;
    // NOP
    // 0x4dab6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dab6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dab70: 0x0  nop
    ctx->pc = 0x4dab70u;
    // NOP
    // 0x4dab74: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x4DAB74u;
    {
        const bool branch_taken_0x4dab74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DAB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAB74u;
        // 0x4dab78: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dab74) {
            ctx->pc = 0x4DABC0u;
            goto label_4dabc0;
        }
    }
    ctx->pc = 0x4DAB7Cu;
label_4dab7c:
    // 0x4dab7c: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x4dab7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x4dab80: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dab80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dab84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dab84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dab88: 0x0  nop
    ctx->pc = 0x4dab88u;
    // NOP
    // 0x4dab8c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dab8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dab90: 0x0  nop
    ctx->pc = 0x4dab90u;
    // NOP
    // 0x4dab94: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4DAB94u;
    {
        const bool branch_taken_0x4dab94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dab94) {
            ctx->pc = 0x4DAB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAB94u;
            // 0x4dab98: 0x96420036  lhu         $v0, 0x36($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DABD4u;
            goto label_4dabd4;
        }
    }
    ctx->pc = 0x4DAB9Cu;
    // 0x4dab9c: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4dab9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4daba0: 0x3c01c1c5  lui         $at, 0xC1C5
    ctx->pc = 0x4daba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49605 << 16));
    // 0x4daba4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4daba4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4daba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4daba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dabac: 0x0  nop
    ctx->pc = 0x4dabacu;
    // NOP
    // 0x4dabb0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dabb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dabb4: 0x0  nop
    ctx->pc = 0x4dabb4u;
    // NOP
    // 0x4dabb8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DABB8u;
    {
        const bool branch_taken_0x4dabb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DABB8u;
        // 0x4dabbc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dabb8) {
            ctx->pc = 0x4DABD0u;
            goto label_4dabd0;
        }
    }
    ctx->pc = 0x4DABC0u;
label_4dabc0:
    // 0x4dabc0: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4DABC0u;
    SET_GPR_U32(ctx, 31, 0x4DABC8u);
    ctx->pc = 0x4DABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DABC0u;
    // 0x4dabc4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4DABC0u, 0x4DABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DABC8u;
label_4dabc8:
    // 0x4dabc8: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x4DABC8u;
    {
        const bool branch_taken_0x4dabc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DABC8u;
        // 0x4dabcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dabc8) {
            ctx->pc = 0x4DB09Cu;
            goto label_4db09c;
        }
    }
    ctx->pc = 0x4DABD0u;
label_4dabd0:
    // 0x4dabd0: 0x96420036  lhu         $v0, 0x36($s2)
    ctx->pc = 0x4dabd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
label_4dabd4:
    // 0x4dabd4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4dabd4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dabd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4dabd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4dabdc: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4dabdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4dabe0: 0x4610120  bgez        $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x4DABE0u;
    {
        const bool branch_taken_0x4dabe0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4DABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DABE0u;
        // 0x4dabe4: 0xa6420036  sh          $v0, 0x36($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dabe0) {
            ctx->pc = 0x4DB064u;
            goto label_4db064;
        }
    }
    ctx->pc = 0x4DABE8u;
    // 0x4dabe8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dabe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dabec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dabecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dabf0: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4dabf0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4dabf4: 0xc18690a  jal         func_61A428
    ctx->pc = 0x4DABF4u;
    SET_GPR_U32(ctx, 31, 0x4DABFCu);
    ctx->pc = 0x4DABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DABF4u;
    // 0x4dabf8: 0xe7a000e0  swc1        $f0, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A428u, 0x4DABF4u, 0x4DABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DABFCu;
label_4dabfc:
    // 0x4dabfc: 0x86630ba0  lh          $v1, 0xBA0($s3)
    ctx->pc = 0x4dabfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4dac00: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4dac00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dac04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dac04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac08: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x4dac08u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4dac0c: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x4dac0cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x4dac10: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DAC10u;
    SET_GPR_U32(ctx, 31, 0x4DAC18u);
    ctx->pc = 0x4DAC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC10u;
    // 0x4dac14: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DAC10u, 0x4DAC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC18u;
label_4dac18:
    // 0x4dac18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dac18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dac1c: 0xa2400030  sb          $zero, 0x30($s2)
    ctx->pc = 0x4dac1cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac20: 0xa2400031  sb          $zero, 0x31($s2)
    ctx->pc = 0x4dac20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac24: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4dac24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4dac28: 0xa2400032  sb          $zero, 0x32($s2)
    ctx->pc = 0x4dac28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac2c: 0xa2400033  sb          $zero, 0x33($s2)
    ctx->pc = 0x4dac2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac30: 0xa2400039  sb          $zero, 0x39($s2)
    ctx->pc = 0x4dac30u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac34: 0xa240003b  sb          $zero, 0x3B($s2)
    ctx->pc = 0x4dac34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac38: 0xa240002c  sb          $zero, 0x2C($s2)
    ctx->pc = 0x4dac38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac3c: 0xa2430038  sb          $v1, 0x38($s2)
    ctx->pc = 0x4dac3cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x4dac40: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DAC40u;
    SET_GPR_U32(ctx, 31, 0x4DAC48u);
    ctx->pc = 0x4DAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC40u;
    // 0x4dac44: 0xa6420036  sh          $v0, 0x36($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DAC40u, 0x4DAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC48u;
label_4dac48:
    // 0x4dac48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4dac48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4dac4c: 0xc147494  jal         func_51D250
    ctx->pc = 0x4DAC4Cu;
    SET_GPR_U32(ctx, 31, 0x4DAC54u);
    ctx->pc = 0x4DAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC4Cu;
    // 0x4dac50: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4DAC4Cu, 0x4DAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC54u;
label_4dac54:
    // 0x4dac54: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4dac54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac58: 0x12a00013  beqz        $s5, . + 4 + (0x13 << 2)
    ctx->pc = 0x4DAC58u;
    {
        const bool branch_taken_0x4dac58 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAC58u;
        // 0x4dac5c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dac58) {
            ctx->pc = 0x4DACA8u;
            goto label_4daca8;
        }
    }
    ctx->pc = 0x4DAC60u;
    // 0x4dac60: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4dac60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dac64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac68: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dac68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dac6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac70: 0xc1360ba  jal         func_4D82E8
    ctx->pc = 0x4DAC70u;
    SET_GPR_U32(ctx, 31, 0x4DAC78u);
    ctx->pc = 0x4DAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC70u;
    // 0x4dac74: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D82E8u, 0x4DAC70u, 0x4DAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC78u;
label_4dac78:
    // 0x4dac78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dac78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac7c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dac7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4dac80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4dac84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac88: 0xc1360fa  jal         func_4D83E8
    ctx->pc = 0x4DAC88u;
    SET_GPR_U32(ctx, 31, 0x4DAC90u);
    ctx->pc = 0x4DAC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC88u;
    // 0x4dac8c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D83E8u, 0x4DAC88u, 0x4DAC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC90u;
label_4dac90:
    // 0x4dac90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4dac94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac98: 0xc135d1c  jal         func_4D7470
    ctx->pc = 0x4DAC98u;
    SET_GPR_U32(ctx, 31, 0x4DACA0u);
    ctx->pc = 0x4DAC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC98u;
    // 0x4dac9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D7470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D7470u, 0x4DAC98u, 0x4DACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DACA0u;
label_4daca0:
    // 0x4daca0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4DACA0u;
    {
        const bool branch_taken_0x4daca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACA0u;
        // 0x4daca4: 0x9243002d  lbu         $v1, 0x2D($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4daca0) {
            ctx->pc = 0x4DACB4u;
            goto label_4dacb4;
        }
    }
    ctx->pc = 0x4DACA8u;
label_4daca8:
    // 0x4daca8: 0xa240002d  sb          $zero, 0x2D($s2)
    ctx->pc = 0x4daca8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dacac: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x4dacacu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4dacb0: 0x9243002d  lbu         $v1, 0x2D($s2)
    ctx->pc = 0x4dacb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
label_4dacb4:
    // 0x4dacb4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4dacb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dacb8: 0x10740017  beq         $v1, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x4DACB8u;
    {
        const bool branch_taken_0x4dacb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x4DACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACB8u;
        // 0x4dacbc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dacb8) {
            ctx->pc = 0x4DAD18u;
            goto label_4dad18;
        }
    }
    ctx->pc = 0x4DACC0u;
    // 0x4dacc0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DACC0u;
    {
        const bool branch_taken_0x4dacc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dacc0) {
            ctx->pc = 0x4DACC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DACC0u;
            // 0x4dacc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DACD8u;
            goto label_4dacd8;
        }
    }
    ctx->pc = 0x4DACC8u;
    // 0x4dacc8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DACC8u;
    {
        const bool branch_taken_0x4dacc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACC8u;
        // 0x4daccc: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dacc8) {
            ctx->pc = 0x4DACF0u;
            goto label_4dacf0;
        }
    }
    ctx->pc = 0x4DACD0u;
    // 0x4dacd0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x4DACD0u;
    {
        const bool branch_taken_0x4dacd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dacd0) {
            ctx->pc = 0x4DADE0u;
            goto label_4dade0;
        }
    }
    ctx->pc = 0x4DACD8u;
label_4dacd8:
    // 0x4dacd8: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4DACD8u;
    {
        const bool branch_taken_0x4dacd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACD8u;
        // 0x4dacdc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dacd8) {
            ctx->pc = 0x4DAD64u;
            goto label_4dad64;
        }
    }
    ctx->pc = 0x4DACE0u;
    // 0x4dace0: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4DACE0u;
    {
        const bool branch_taken_0x4dace0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACE0u;
        // 0x4dace4: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dace0) {
            ctx->pc = 0x4DADA4u;
            goto label_4dada4;
        }
    }
    ctx->pc = 0x4DACE8u;
    // 0x4dace8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4DACE8u;
    {
        const bool branch_taken_0x4dace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dace8) {
            ctx->pc = 0x4DADE0u;
            goto label_4dade0;
        }
    }
    ctx->pc = 0x4DACF0u;
label_4dacf0:
    // 0x4dacf0: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dacf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dacf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dacf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dacf8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dacf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dacfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dacfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dad00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad04: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x4dad04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad08: 0xc1363f2  jal         func_4D8FC8
    ctx->pc = 0x4DAD08u;
    SET_GPR_U32(ctx, 31, 0x4DAD10u);
    ctx->pc = 0x4DAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAD08u;
    // 0x4dad0c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8FC8u, 0x4DAD08u, 0x4DAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAD10u;
label_4dad10:
    // 0x4dad10: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4DAD10u;
    {
        const bool branch_taken_0x4dad10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD10u;
        // 0x4dad14: 0xa2540038  sb          $s4, 0x38($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad10) {
            ctx->pc = 0x4DAD94u;
            goto label_4dad94;
        }
    }
    ctx->pc = 0x4DAD18u;
label_4dad18:
    // 0x4dad18: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4dad18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4dad1c: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dad1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dad20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dad24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dad28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dad2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad30: 0xc136180  jal         func_4D8600
    ctx->pc = 0x4DAD30u;
    SET_GPR_U32(ctx, 31, 0x4DAD38u);
    ctx->pc = 0x4DAD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAD30u;
    // 0x4dad34: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8600u, 0x4DAD30u, 0x4DAD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAD38u;
label_4dad38:
    // 0x4dad38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad3c: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DAD3Cu;
    {
        const bool branch_taken_0x4dad3c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD3Cu;
        // 0x4dad40: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad3c) {
            ctx->pc = 0x4DAD50u;
            goto label_4dad50;
        }
    }
    ctx->pc = 0x4DAD44u;
    // 0x4dad44: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4dad44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x4dad48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4dad48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4dad4c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4dad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4dad50:
    // 0x4dad50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dad54: 0xa6400036  sh          $zero, 0x36($s2)
    ctx->pc = 0x4dad54u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x4dad58: 0xa2420038  sb          $v0, 0x38($s2)
    ctx->pc = 0x4dad58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dad5c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4DAD5Cu;
    {
        const bool branch_taken_0x4dad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD5Cu;
        // 0x4dad60: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad5c) {
            ctx->pc = 0x4DADF4u;
            goto label_4dadf4;
        }
    }
    ctx->pc = 0x4DAD64u;
label_4dad64:
    // 0x4dad64: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4dad64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4dad68: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dad68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dad6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dad70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dad74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dad78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad7c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4dad7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad80: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x4dad80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad84: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x4dad84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x4dad88: 0xc1361b8  jal         func_4D86E0
    ctx->pc = 0x4DAD88u;
    SET_GPR_U32(ctx, 31, 0x4DAD90u);
    ctx->pc = 0x4DAD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAD88u;
    // 0x4dad8c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D86E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D86E0u, 0x4DAD88u, 0x4DAD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAD90u;
label_4dad90:
    // 0x4dad90: 0xa2540038  sb          $s4, 0x38($s2)
    ctx->pc = 0x4dad90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 20));
label_4dad94:
    // 0x4dad94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dad98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad9c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4DAD9Cu;
    {
        const bool branch_taken_0x4dad9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD9Cu;
        // 0x4dada0: 0xa6400036  sh          $zero, 0x36($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad9c) {
            ctx->pc = 0x4DADF4u;
            goto label_4dadf4;
        }
    }
    ctx->pc = 0x4DADA4u;
label_4dada4:
    // 0x4dada4: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dada4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dada8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dada8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dadacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dadb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dadb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadb8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4dadb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadbc: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x4dadbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadc0: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x4dadc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x4dadc4: 0xc1362da  jal         func_4D8B68
    ctx->pc = 0x4DADC4u;
    SET_GPR_U32(ctx, 31, 0x4DADCCu);
    ctx->pc = 0x4DADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DADC4u;
    // 0x4dadc8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8B68u, 0x4DADC4u, 0x4DADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DADCCu;
label_4dadcc:
    // 0x4dadcc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dadccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadd0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dadd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadd4: 0xa2560038  sb          $s6, 0x38($s2)
    ctx->pc = 0x4dadd4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 22));
    // 0x4dadd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DADD8u;
    {
        const bool branch_taken_0x4dadd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DADD8u;
        // 0x4daddc: 0xa6400036  sh          $zero, 0x36($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dadd8) {
            ctx->pc = 0x4DADF4u;
            goto label_4dadf4;
        }
    }
    ctx->pc = 0x4DADE0u;
label_4dade0:
    // 0x4dade0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dade0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dade4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x4dade4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4dade8: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x4dade8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dadec: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x4dadecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4dadf0: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x4dadf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
label_4dadf4:
    // 0x4dadf4: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x4dadf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dadf8: 0x3c01c1cd  lui         $at, 0xC1CD
    ctx->pc = 0x4dadf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49613 << 16));
    // 0x4dadfc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dadfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dae00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dae00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dae04: 0x0  nop
    ctx->pc = 0x4dae04u;
    // NOP
    // 0x4dae08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4dae08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dae0c: 0x0  nop
    ctx->pc = 0x4dae0cu;
    // NOP
    // 0x4dae10: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4DAE10u;
    {
        const bool branch_taken_0x4dae10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dae10) {
            ctx->pc = 0x4DAE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAE10u;
            // 0x4dae14: 0xc7a10094  lwc1        $f1, 0x94($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DAE30u;
            goto label_4dae30;
        }
    }
    ctx->pc = 0x4DAE18u;
    // 0x4dae18: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x4dae18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x4dae1c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dae1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dae20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dae20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dae24: 0x0  nop
    ctx->pc = 0x4dae24u;
    // NOP
    // 0x4dae28: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4dae28u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4dae2c: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x4dae2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4dae30:
    // 0x4dae30: 0x3c01c26c  lui         $at, 0xC26C
    ctx->pc = 0x4dae30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49772 << 16));
    // 0x4dae34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dae34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dae38: 0x0  nop
    ctx->pc = 0x4dae38u;
    // NOP
    // 0x4dae3c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4dae3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dae40: 0x0  nop
    ctx->pc = 0x4dae40u;
    // NOP
    // 0x4dae44: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DAE44u;
    {
        const bool branch_taken_0x4dae44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAE44u;
        // 0x4dae48: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dae44) {
            ctx->pc = 0x4DAE5Cu;
            goto label_4dae5c;
        }
    }
    ctx->pc = 0x4DAE4Cu;
    // 0x4dae4c: 0x3c01426c  lui         $at, 0x426C
    ctx->pc = 0x4dae4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17004 << 16));
    // 0x4dae50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dae50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dae54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DAE54u;
    {
        const bool branch_taken_0x4dae54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAE54u;
        // 0x4dae58: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dae54) {
            ctx->pc = 0x4DAE60u;
            goto label_4dae60;
        }
    }
    ctx->pc = 0x4DAE5Cu;
label_4dae5c:
    // 0x4dae5c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4dae5cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4dae60:
    // 0x4dae60: 0xc7ac00e0  lwc1        $f12, 0xE0($sp)
    ctx->pc = 0x4dae60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dae64: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x4dae64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae68: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x4dae68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x4dae6c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4dae6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dae70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae74: 0xc13645c  jal         func_4D9170
    ctx->pc = 0x4DAE74u;
    SET_GPR_U32(ctx, 31, 0x4DAE7Cu);
    ctx->pc = 0x4DAE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAE74u;
    // 0x4dae78: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D9170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D9170u, 0x4DAE74u, 0x4DAE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE7Cu;
label_4dae7c:
    // 0x4dae7c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4dae7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dae80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae84: 0xc13669e  jal         func_4D9A78
    ctx->pc = 0x4DAE84u;
    SET_GPR_U32(ctx, 31, 0x4DAE8Cu);
    ctx->pc = 0x4DAE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAE84u;
    // 0x4dae88: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D9A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D9A78u, 0x4DAE84u, 0x4DAE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE8Cu;
label_4dae8c:
    // 0x4dae8c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4DAE8Cu;
    SET_GPR_U32(ctx, 31, 0x4DAE94u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4DAE8Cu, 0x4DAE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE94u;
label_4dae94:
    // 0x4dae94: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4DAE94u;
    SET_GPR_U32(ctx, 31, 0x4DAE9Cu);
    ctx->pc = 0x4DAE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAE94u;
    // 0x4dae98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4DAE94u, 0x4DAE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE9Cu;
label_4dae9c:
    // 0x4dae9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4dae9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daea0: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4daea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4daea4: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x4DAEA4u;
    {
        const bool branch_taken_0x4daea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAEA4u;
        // 0x4daea8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4daea4) {
            ctx->pc = 0x4DB034u;
            goto label_4db034;
        }
    }
    ctx->pc = 0x4DAEACu;
    // 0x4daeac: 0x54400062  bnel        $v0, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x4DAEACu;
    {
        const bool branch_taken_0x4daeac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4daeac) {
            ctx->pc = 0x4DAEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAEACu;
            // 0x4daeb0: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAEB4u;
    // 0x4daeb4: 0x9243002d  lbu         $v1, 0x2D($s2)
    ctx->pc = 0x4daeb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x4daeb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4daeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4daebc: 0x5462005e  bnel        $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x4DAEBCu;
    {
        const bool branch_taken_0x4daebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4daebc) {
            ctx->pc = 0x4DAEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAEBCu;
            // 0x4daec0: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAEC4u;
    // 0x4daec4: 0x8ea2031c  lw          $v0, 0x31C($s5)
    ctx->pc = 0x4daec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4daec8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4daec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4daecc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4daeccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4daed0: 0x50640059  beql        $v1, $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4DAED0u;
    {
        const bool branch_taken_0x4daed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4daed0) {
            ctx->pc = 0x4DAED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAED0u;
            // 0x4daed4: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAED8u;
    // 0x4daed8: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4daed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4daedc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DAEDCu;
    SET_GPR_U32(ctx, 31, 0x4DAEE4u);
    ctx->pc = 0x4DAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAEDCu;
    // 0x4daee0: 0x8ea501d0  lw          $a1, 0x1D0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DAEDCu, 0x4DAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAEE4u;
label_4daee4:
    // 0x4daee4: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4daee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4daee8: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4daee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4daeec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4daeecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4daef0: 0x54600051  bnel        $v1, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x4DAEF0u;
    {
        const bool branch_taken_0x4daef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4daef0) {
            ctx->pc = 0x4DAEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAEF0u;
            // 0x4daef4: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAEF8u;
    // 0x4daef8: 0x266401b0  addiu       $a0, $s3, 0x1B0
    ctx->pc = 0x4daef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4daefc: 0x26b401b0  addiu       $s4, $s5, 0x1B0
    ctx->pc = 0x4daefcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4daf00: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4daf00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf04: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DAF04u;
    SET_GPR_U32(ctx, 31, 0x4DAF0Cu);
    ctx->pc = 0x4DAF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF04u;
    // 0x4daf08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DAF04u, 0x4DAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF0Cu;
label_4daf0c:
    // 0x4daf0c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4daf0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4daf10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4daf10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4daf14: 0x0  nop
    ctx->pc = 0x4daf14u;
    // NOP
    // 0x4daf18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4daf18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4daf1c: 0x0  nop
    ctx->pc = 0x4daf1cu;
    // NOP
    // 0x4daf20: 0x45020045  bc1fl       . + 4 + (0x45 << 2)
    ctx->pc = 0x4DAF20u;
    {
        const bool branch_taken_0x4daf20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4daf20) {
            ctx->pc = 0x4DAF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAF20u;
            // 0x4daf24: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAF28u;
    // 0x4daf28: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DAF28u;
    SET_GPR_U32(ctx, 31, 0x4DAF30u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DAF28u, 0x4DAF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF30u;
label_4daf30:
    // 0x4daf30: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x4daf30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x4daf34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4daf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf38: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DAF38u;
    SET_GPR_U32(ctx, 31, 0x4DAF40u);
    ctx->pc = 0x4DAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF38u;
    // 0x4daf3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DAF38u, 0x4DAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF40u;
label_4daf40:
    // 0x4daf40: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x4daf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x4daf44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4daf44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf48: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DAF48u;
    SET_GPR_U32(ctx, 31, 0x4DAF50u);
    ctx->pc = 0x4DAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF48u;
    // 0x4daf4c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DAF48u, 0x4DAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF50u;
label_4daf50:
    // 0x4daf50: 0xc7ac00c4  lwc1        $f12, 0xC4($sp)
    ctx->pc = 0x4daf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4daf54: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x4daf54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x4daf58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DAF58u;
    SET_GPR_U32(ctx, 31, 0x4DAF60u);
    ctx->pc = 0x4DAF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF58u;
    // 0x4daf5c: 0xc7ad00c0  lwc1        $f13, 0xC0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DAF58u, 0x4DAF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF60u;
label_4daf60:
    // 0x4daf60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4daf60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4daf64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4daf64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4daf68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4daf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf6c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4DAF6Cu;
    SET_GPR_U32(ctx, 31, 0x4DAF74u);
    ctx->pc = 0x4DAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF6Cu;
    // 0x4daf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4DAF6Cu, 0x4DAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF74u;
label_4daf74:
    // 0x4daf74: 0xc6a001b0  lwc1        $f0, 0x1B0($s5)
    ctx->pc = 0x4daf74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4daf78: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x4daf78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x4daf7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4daf7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4daf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf84: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x4daf84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4daf88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4daf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf8c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4daf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4daf90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DAF90u;
    SET_GPR_U32(ctx, 31, 0x4DAF98u);
    ctx->pc = 0x4DAF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF90u;
    // 0x4daf94: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DAF90u, 0x4DAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF98u;
label_4daf98:
    // 0x4daf98: 0x8ea401d0  lw          $a0, 0x1D0($s5)
    ctx->pc = 0x4daf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4daf9c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DAF9Cu;
    SET_GPR_U32(ctx, 31, 0x4DAFA4u);
    ctx->pc = 0x4DAFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF9Cu;
    // 0x4dafa0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DAF9Cu, 0x4DAFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAFA4u;
label_4dafa4:
    // 0x4dafa4: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4dafa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4dafa8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4dafa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4dafac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dafacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dafb0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DAFB0u;
    {
        const bool branch_taken_0x4dafb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAFB0u;
        // 0x4dafb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dafb0) {
            ctx->pc = 0x4DAFD0u;
            goto label_4dafd0;
        }
    }
    ctx->pc = 0x4DAFB8u;
    // 0x4dafb8: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x4dafb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dafbc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4dafbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4dafc0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dafc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dafc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dafc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dafc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4DAFC8u;
    {
        const bool branch_taken_0x4dafc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAFC8u;
        // 0x4dafcc: 0x46010028  max.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dafc8) {
            ctx->pc = 0x4DAFE8u;
            goto label_4dafe8;
        }
    }
    ctx->pc = 0x4DAFD0u;
label_4dafd0:
    // 0x4dafd0: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x4dafd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dafd4: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x4dafd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x4dafd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dafd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dafdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dafdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dafe0: 0x0  nop
    ctx->pc = 0x4dafe0u;
    // NOP
    // 0x4dafe4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4dafe4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_4dafe8:
    // 0x4dafe8: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x4dafe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x4dafec: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4dafecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daff0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DAFF0u;
    SET_GPR_U32(ctx, 31, 0x4DAFF8u);
    ctx->pc = 0x4DAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAFF0u;
    // 0x4daff4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DAFF0u, 0x4DAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAFF8u;
label_4daff8:
    // 0x4daff8: 0xc7ac00d4  lwc1        $f12, 0xD4($sp)
    ctx->pc = 0x4daff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4daffc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DAFFCu;
    SET_GPR_U32(ctx, 31, 0x4DB004u);
    ctx->pc = 0x4DB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAFFCu;
    // 0x4db000: 0xc7ad00d0  lwc1        $f13, 0xD0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DAFFCu, 0x4DB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB004u;
label_4db004:
    // 0x4db004: 0x8ea401d0  lw          $a0, 0x1D0($s5)
    ctx->pc = 0x4db004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4db008: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4db008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4db00c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4db00cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4db010: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4db010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4db014: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x4DB014u;
    SET_GPR_U32(ctx, 31, 0x4DB01Cu);
    ctx->pc = 0x4DB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB014u;
    // 0x4db018: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x4DB014u, 0x4DB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB01Cu;
label_4db01c:
    // 0x4db01c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4db01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db020: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x4db020u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x4db024: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4db024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db028: 0xc18428a  jal         func_610A28
    ctx->pc = 0x4DB028u;
    SET_GPR_U32(ctx, 31, 0x4DB030u);
    ctx->pc = 0x4DB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB028u;
    // 0x4db02c: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A28u, 0x4DB028u, 0x4DB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB030u;
label_4db030:
    // 0x4db030: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x4db030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
label_4db034:
    // 0x4db034: 0x92430032  lbu         $v1, 0x32($s2)
    ctx->pc = 0x4db034u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
label_4db038:
    // 0x4db038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4db038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4db03c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DB03Cu;
    {
        const bool branch_taken_0x4db03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DB040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB03Cu;
        // 0x4db040: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db03c) {
            ctx->pc = 0x4DB068u;
            goto label_4db068;
        }
    }
    ctx->pc = 0x4DB044u;
    // 0x4db044: 0x9242002d  lbu         $v0, 0x2D($s2)
    ctx->pc = 0x4db044u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x4db048: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DB048u;
    {
        const bool branch_taken_0x4db048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB048u;
        // 0x4db04c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db048) {
            ctx->pc = 0x4DB06Cu;
            goto label_4db06c;
        }
    }
    ctx->pc = 0x4DB050u;
    // 0x4db050: 0x17c00006  bnez        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DB050u;
    {
        const bool branch_taken_0x4db050 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB050u;
        // 0x4db054: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db050) {
            ctx->pc = 0x4DB06Cu;
            goto label_4db06c;
        }
    }
    ctx->pc = 0x4DB058u;
    // 0x4db058: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4db058u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db05c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4db05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4db060: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4db060u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4db064:
    // 0x4db064: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4db064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4db068:
    // 0x4db068: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4db068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4db06c:
    // 0x4db06c: 0xc1366fe  jal         func_4D9BF8
    ctx->pc = 0x4DB06Cu;
    SET_GPR_U32(ctx, 31, 0x4DB074u);
    ctx->pc = 0x4DB070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB06Cu;
    // 0x4db070: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D9BF8u, 0x4DB06Cu, 0x4DB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB074u;
label_4db074:
    // 0x4db074: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DB074u;
    {
        const bool branch_taken_0x4db074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB074u;
        // 0x4db078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db074) {
            ctx->pc = 0x4DB080u;
            goto label_4db080;
        }
    }
    ctx->pc = 0x4DB07Cu;
label_4db07c:
    // 0x4db07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4db07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4db080:
    // 0x4db080: 0x16c20006  bne         $s6, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DB080u;
    {
        const bool branch_taken_0x4db080 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB080u;
        // 0x4db084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db080) {
            ctx->pc = 0x4DB09Cu;
            goto label_4db09c;
        }
    }
    ctx->pc = 0x4DB088u;
    // 0x4db088: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4db088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db08c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4db08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db090: 0xc136882  jal         func_4DA208
    ctx->pc = 0x4DB090u;
    SET_GPR_U32(ctx, 31, 0x4DB098u);
    ctx->pc = 0x4DB094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB090u;
    // 0x4db094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DA208u;
    goto label_4da208;
    ctx->pc = 0x4DB098u;
label_4db098:
    // 0x4db098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4db098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4db09c:
    // 0x4db09c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x4db09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4db0a0: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x4db0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4db0a4: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x4db0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x4db0a8: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x4db0a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4db0ac: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x4db0acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x4db0b0: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x4db0b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4db0b4: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x4db0b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4db0b8: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x4db0b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4db0bc: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x4db0bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4db0c0: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x4db0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4db0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4DB0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DB0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB0C4u;
        // 0x4db0c8: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DB0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DB0CCu;
    // 0x4db0cc: 0x0  nop
    ctx->pc = 0x4db0ccu;
    // NOP
}
