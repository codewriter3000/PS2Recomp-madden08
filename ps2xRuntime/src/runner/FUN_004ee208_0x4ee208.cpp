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

// Function: FUN_004ee208
// Address: 0x4ee208 - 0x4ee6e0
void FUN_004ee208_0x4ee208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ee208_0x4ee208");
#endif

    switch (ctx->pc) {
        case 0x4ee240u: goto label_4ee240;
        case 0x4ee24cu: goto label_4ee24c;
        case 0x4ee25cu: goto label_4ee25c;
        case 0x4ee268u: goto label_4ee268;
        case 0x4ee2acu: goto label_4ee2ac;
        case 0x4ee2c8u: goto label_4ee2c8;
        case 0x4ee2e8u: goto label_4ee2e8;
        case 0x4ee304u: goto label_4ee304;
        case 0x4ee324u: goto label_4ee324;
        case 0x4ee350u: goto label_4ee350;
        case 0x4ee368u: goto label_4ee368;
        case 0x4ee390u: goto label_4ee390;
        case 0x4ee3acu: goto label_4ee3ac;
        case 0x4ee3e8u: goto label_4ee3e8;
        case 0x4ee408u: goto label_4ee408;
        case 0x4ee42cu: goto label_4ee42c;
        case 0x4ee438u: goto label_4ee438;
        case 0x4ee44cu: goto label_4ee44c;
        case 0x4ee460u: goto label_4ee460;
        case 0x4ee484u: goto label_4ee484;
        case 0x4ee4acu: goto label_4ee4ac;
        case 0x4ee4bcu: goto label_4ee4bc;
        case 0x4ee4ccu: goto label_4ee4cc;
        case 0x4ee4f4u: goto label_4ee4f4;
        case 0x4ee510u: goto label_4ee510;
        case 0x4ee540u: goto label_4ee540;
        case 0x4ee558u: goto label_4ee558;
        case 0x4ee564u: goto label_4ee564;
        case 0x4ee574u: goto label_4ee574;
        case 0x4ee588u: goto label_4ee588;
        case 0x4ee5d0u: goto label_4ee5d0;
        case 0x4ee5ecu: goto label_4ee5ec;
        case 0x4ee624u: goto label_4ee624;
        case 0x4ee640u: goto label_4ee640;
        case 0x4ee670u: goto label_4ee670;
        case 0x4ee688u: goto label_4ee688;
        case 0x4ee694u: goto label_4ee694;
        case 0x4ee6a4u: goto label_4ee6a4;
        case 0x4ee6b8u: goto label_4ee6b8;
        default: break;
    }

    ctx->pc = 0x4ee208u;

    // 0x4ee208: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4ee208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4ee20c: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x4ee20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x4ee210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ee210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ee214: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4ee214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4ee218: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4ee218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4ee21c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ee21cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee220: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4ee220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4ee224: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4ee224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4ee228: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4ee228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee22c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4ee22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4ee230: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ee230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ee234: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4ee234u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4ee238: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EE238u;
    SET_GPR_U32(ctx, 31, 0x4EE240u);
    ctx->pc = 0x4EE23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE238u;
    // 0x4ee23c: 0xe6600014  swc1        $f0, 0x14($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EE238u, 0x4EE240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE240u;
label_4ee240:
    // 0x4ee240: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ee240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee244: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EE244u;
    SET_GPR_U32(ctx, 31, 0x4EE24Cu);
    ctx->pc = 0x4EE248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE244u;
    // 0x4ee248: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EE244u, 0x4EE24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE24Cu;
label_4ee24c:
    // 0x4ee24c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ee24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee250: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ee250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee254: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4EE254u;
    SET_GPR_U32(ctx, 31, 0x4EE25Cu);
    ctx->pc = 0x4EE258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE254u;
    // 0x4ee258: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4EE254u, 0x4EE25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE25Cu;
label_4ee25c:
    // 0x4ee25c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ee25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ee260: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4EE260u;
    SET_GPR_U32(ctx, 31, 0x4EE268u);
    ctx->pc = 0x4EE264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE260u;
    // 0x4ee264: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4EE260u, 0x4EE268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE268u;
label_4ee268:
    // 0x4ee268: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ee268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ee26c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4ee26cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ee270: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ee270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ee274: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ee274u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ee278: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ee278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ee27c: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4ee27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee280: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4ee280u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4ee284: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4ee284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4ee288: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4ee288u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4ee28c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ee28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ee290: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4ee290u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4ee294: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4ee294u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee298: 0x0  nop
    ctx->pc = 0x4ee298u;
    // NOP
    // 0x4ee29c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4EE29Cu;
    {
        const bool branch_taken_0x4ee29c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE29Cu;
        // 0x4ee2a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee29c) {
            ctx->pc = 0x4EE2F0u;
            goto label_4ee2f0;
        }
    }
    ctx->pc = 0x4EE2A4u;
    // 0x4ee2a4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EE2A4u;
    SET_GPR_U32(ctx, 31, 0x4EE2ACu);
    ctx->pc = 0x4EE2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE2A4u;
    // 0x4ee2a8: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EE2A4u, 0x4EE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE2ACu;
label_4ee2ac:
    // 0x4ee2ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ee2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ee2b0: 0x24030098  addiu       $v1, $zero, 0x98
    ctx->pc = 0x4ee2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x4ee2b4: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4EE2B4u;
    {
        const bool branch_taken_0x4ee2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4EE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE2B4u;
        // 0x4ee2b8: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee2b4) {
            ctx->pc = 0x4EE340u;
            goto label_4ee340;
        }
    }
    ctx->pc = 0x4EE2BCu;
    // 0x4ee2bc: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4ee2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ee2c0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EE2C0u;
    SET_GPR_U32(ctx, 31, 0x4EE2C8u);
    ctx->pc = 0x4EE2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE2C0u;
    // 0x4ee2c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EE2C0u, 0x4EE2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE2C8u;
label_4ee2c8:
    // 0x4ee2c8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4ee2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4ee2cc: 0x24070098  addiu       $a3, $zero, 0x98
    ctx->pc = 0x4ee2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x4ee2d0: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4ee2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4ee2d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ee2d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee2d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ee2d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ee2dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ee2dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ee2e0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EE2E0u;
    SET_GPR_U32(ctx, 31, 0x4EE2E8u);
    ctx->pc = 0x4EE2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE2E0u;
    // 0x4ee2e4: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EE2E0u, 0x4EE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE2E8u;
label_4ee2e8:
    // 0x4ee2e8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4EE2E8u;
    {
        const bool branch_taken_0x4ee2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE2E8u;
        // 0x4ee2ec: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee2e8) {
            ctx->pc = 0x4EE340u;
            goto label_4ee340;
        }
    }
    ctx->pc = 0x4EE2F0u;
label_4ee2f0:
    // 0x4ee2f0: 0x3c140040  lui         $s4, 0x40
    ctx->pc = 0x4ee2f0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)64 << 16));
    // 0x4ee2f4: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4ee2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ee2f8: 0x2342821  addu        $a1, $s1, $s4
    ctx->pc = 0x4ee2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x4ee2fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EE2FCu;
    SET_GPR_U32(ctx, 31, 0x4EE304u);
    ctx->pc = 0x4EE300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE2FCu;
    // 0x4ee300: 0x3c10003f  lui         $s0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EE2FCu, 0x4EE304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE304u;
label_4ee304:
    // 0x4ee304: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4ee304u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4ee308: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4ee308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ee30c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EE30Cu;
    {
        const bool branch_taken_0x4ee30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ee30c) {
            ctx->pc = 0x4EE310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE30Cu;
            // 0x4ee310: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE31Cu;
            goto label_4ee31c;
        }
    }
    ctx->pc = 0x4EE314u;
    // 0x4ee314: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4EE314u;
    {
        const bool branch_taken_0x4ee314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE314u;
        // 0x4ee318: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee314) {
            ctx->pc = 0x4EE334u;
            goto label_4ee334;
        }
    }
    ctx->pc = 0x4EE31Cu;
label_4ee31c:
    // 0x4ee31c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EE31Cu;
    SET_GPR_U32(ctx, 31, 0x4EE324u);
    ctx->pc = 0x4EE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE31Cu;
    // 0x4ee320: 0x2342823  subu        $a1, $s1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EE31Cu, 0x4EE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE324u;
label_4ee324:
    // 0x4ee324: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4ee324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ee328: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE328u;
    {
        const bool branch_taken_0x4ee328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE328u;
        // 0x4ee32c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee328) {
            ctx->pc = 0x4EE340u;
            goto label_4ee340;
        }
    }
    ctx->pc = 0x4EE330u;
    // 0x4ee330: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4ee330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_4ee334:
    // 0x4ee334: 0xa2620031  sb          $v0, 0x31($s3)
    ctx->pc = 0x4ee334u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ee338: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4ee338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4ee33c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4ee33cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_4ee340:
    // 0x4ee340: 0x10800055  beqz        $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4EE340u;
    {
        const bool branch_taken_0x4ee340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE340u;
        // 0x4ee344: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee340) {
            ctx->pc = 0x4EE498u;
            goto label_4ee498;
        }
    }
    ctx->pc = 0x4EE348u;
    // 0x4ee348: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4EE348u;
    SET_GPR_U32(ctx, 31, 0x4EE350u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4EE348u, 0x4EE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE350u;
label_4ee350:
    // 0x4ee350: 0x14520051  bne         $v0, $s2, . + 4 + (0x51 << 2)
    ctx->pc = 0x4EE350u;
    {
        const bool branch_taken_0x4ee350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE350u;
        // 0x4ee354: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee350) {
            ctx->pc = 0x4EE498u;
            goto label_4ee498;
        }
    }
    ctx->pc = 0x4EE358u;
    // 0x4ee358: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4ee358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4ee35c: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4ee35cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x4ee360: 0xc18c8de  jal         func_632378
    ctx->pc = 0x4EE360u;
    SET_GPR_U32(ctx, 31, 0x4EE368u);
    ctx->pc = 0x4EE364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE360u;
    // 0x4ee364: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x4EE360u, 0x4EE368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE368u;
label_4ee368:
    // 0x4ee368: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE368u;
    {
        const bool branch_taken_0x4ee368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE368u;
        // 0x4ee36c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee368) {
            ctx->pc = 0x4EE380u;
            goto label_4ee380;
        }
    }
    ctx->pc = 0x4EE370u;
    // 0x4ee370: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x4ee370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x4ee374: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x4ee374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x4ee378: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4EE378u;
    {
        const bool branch_taken_0x4ee378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE378u;
        // 0x4ee37c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee378) {
            ctx->pc = 0x4EE3B4u;
            goto label_4ee3b4;
        }
    }
    ctx->pc = 0x4EE380u;
label_4ee380:
    // 0x4ee380: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE380u;
    {
        const bool branch_taken_0x4ee380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE380u;
        // 0x4ee384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee380) {
            ctx->pc = 0x4EE398u;
            goto label_4ee398;
        }
    }
    ctx->pc = 0x4EE388u;
    // 0x4ee388: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4EE388u;
    SET_GPR_U32(ctx, 31, 0x4EE390u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4EE388u, 0x4EE390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE390u;
label_4ee390:
    // 0x4ee390: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EE390u;
    {
        const bool branch_taken_0x4ee390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE390u;
        // 0x4ee394: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee390) {
            ctx->pc = 0x4EE39Cu;
            goto label_4ee39c;
        }
    }
    ctx->pc = 0x4EE398u;
label_4ee398:
    // 0x4ee398: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ee398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4ee39c:
    // 0x4ee39c: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4EE39Cu;
    {
        const bool branch_taken_0x4ee39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ee39c) {
            ctx->pc = 0x4EE3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE39Cu;
            // 0x4ee3a0: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE414u;
            goto label_4ee414;
        }
    }
    ctx->pc = 0x4EE3A4u;
    // 0x4ee3a4: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4EE3A4u;
    SET_GPR_U32(ctx, 31, 0x4EE3ACu);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4EE3A4u, 0x4EE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE3ACu;
label_4ee3ac:
    // 0x4ee3ac: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4EE3ACu;
    {
        const bool branch_taken_0x4ee3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ee3ac) {
            ctx->pc = 0x4EE3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE3ACu;
            // 0x4ee3b0: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE414u;
            goto label_4ee414;
        }
    }
    ctx->pc = 0x4EE3B4u;
label_4ee3b4:
    // 0x4ee3b4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4ee3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4ee3b8: 0x8c637574  lw          $v1, 0x7574($v1)
    ctx->pc = 0x4ee3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907574u));
    // 0x4ee3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ee3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee3c0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ee3c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ee3c4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ee3c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ee3c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ee3c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ee3cc: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x4ee3ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ee3d0: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4ee3d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4ee3d4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4ee3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ee3d8: 0x0  nop
    ctx->pc = 0x4ee3d8u;
    // NOP
    // 0x4ee3dc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4ee3dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4ee3e0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4EE3E0u;
    SET_GPR_U32(ctx, 31, 0x4EE3E8u);
    ctx->pc = 0x4EE3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE3E0u;
    // 0x4ee3e4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4EE3E0u, 0x4EE3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE3E8u;
label_4ee3e8:
    // 0x4ee3e8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4ee3e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee3ec: 0x0  nop
    ctx->pc = 0x4ee3ecu;
    // NOP
    // 0x4ee3f0: 0x450000b2  bc1f        . + 4 + (0xB2 << 2)
    ctx->pc = 0x4EE3F0u;
    {
        const bool branch_taken_0x4ee3f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE3F0u;
        // 0x4ee3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee3f0) {
            ctx->pc = 0x4EE6BCu;
            goto label_4ee6bc;
        }
    }
    ctx->pc = 0x4EE3F8u;
    // 0x4ee3f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ee3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee3fc: 0x92500002  lbu         $s0, 0x2($s2)
    ctx->pc = 0x4ee3fcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4ee400: 0xc13dc64  jal         func_4F7190
    ctx->pc = 0x4EE400u;
    SET_GPR_U32(ctx, 31, 0x4EE408u);
    ctx->pc = 0x4EE404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE400u;
    // 0x4ee404: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7190u, 0x4EE400u, 0x4EE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE408u;
label_4ee408:
    // 0x4ee408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ee408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee40c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4EE40Cu;
    {
        const bool branch_taken_0x4ee40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE40Cu;
        // 0x4ee410: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee40c) {
            ctx->pc = 0x4EE57Cu;
            goto label_4ee57c;
        }
    }
    ctx->pc = 0x4EE414u;
label_4ee414:
    // 0x4ee414: 0x28420078  slti        $v0, $v0, 0x78
    ctx->pc = 0x4ee414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x4ee418: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x4EE418u;
    {
        const bool branch_taken_0x4ee418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE418u;
        // 0x4ee41c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee418) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE420u;
    // 0x4ee420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ee420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee424: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4EE424u;
    SET_GPR_U32(ctx, 31, 0x4EE42Cu);
    ctx->pc = 0x4EE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE424u;
    // 0x4ee428: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4EE424u, 0x4EE42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE42Cu;
label_4ee42c:
    // 0x4ee42c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ee42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee430: 0xc19f126  jal         func_67C498
    ctx->pc = 0x4EE430u;
    SET_GPR_U32(ctx, 31, 0x4EE438u);
    ctx->pc = 0x4EE434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE430u;
    // 0x4ee434: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C498u, 0x4EE430u, 0x4EE438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE438u;
label_4ee438:
    // 0x4ee438: 0x28420019  slti        $v0, $v0, 0x19
    ctx->pc = 0x4ee438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x4ee43c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EE43Cu;
    {
        const bool branch_taken_0x4ee43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE43Cu;
        // 0x4ee440: 0x2a020019  slti        $v0, $s0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee43c) {
            ctx->pc = 0x4EE464u;
            goto label_4ee464;
        }
    }
    ctx->pc = 0x4EE444u;
    // 0x4ee444: 0xc19f126  jal         func_67C498
    ctx->pc = 0x4EE444u;
    SET_GPR_U32(ctx, 31, 0x4EE44Cu);
    ctx->pc = 0x4EE448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE444u;
    // 0x4ee448: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C498u, 0x4EE444u, 0x4EE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE44Cu;
label_4ee44c:
    // 0x4ee44c: 0x2842004c  slti        $v0, $v0, 0x4C
    ctx->pc = 0x4ee44cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x4ee450: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EE450u;
    {
        const bool branch_taken_0x4ee450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ee450) {
            ctx->pc = 0x4EE454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE450u;
            // 0x4ee454: 0x2a02004b  slti        $v0, $s0, 0x4B (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)75) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE464u;
            goto label_4ee464;
        }
    }
    ctx->pc = 0x4EE458u;
    // 0x4ee458: 0xc19f126  jal         func_67C498
    ctx->pc = 0x4EE458u;
    SET_GPR_U32(ctx, 31, 0x4EE460u);
    ctx->pc = 0x4EE45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE458u;
    // 0x4ee45c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C498u, 0x4EE458u, 0x4EE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE460u;
label_4ee460:
    // 0x4ee460: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4ee460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4ee464:
    // 0x4ee464: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x4EE464u;
    {
        const bool branch_taken_0x4ee464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE464u;
        // 0x4ee468: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee464) {
            ctx->pc = 0x4EE5E0u;
            goto label_4ee5e0;
        }
    }
    ctx->pc = 0x4EE46Cu;
    // 0x4ee46c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4ee46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4ee470: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x4ee470u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x4ee474: 0x50400091  beql        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x4EE474u;
    {
        const bool branch_taken_0x4ee474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ee474) {
            ctx->pc = 0x4EE478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE474u;
            // 0x4ee478: 0xae600028  sw          $zero, 0x28($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE6BCu;
            goto label_4ee6bc;
        }
    }
    ctx->pc = 0x4EE47Cu;
    // 0x4ee47c: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4EE47Cu;
    SET_GPR_U32(ctx, 31, 0x4EE484u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4EE47Cu, 0x4EE484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE484u;
label_4ee484:
    // 0x4ee484: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4ee484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ee488: 0x5443008c  bnel        $v0, $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x4EE488u;
    {
        const bool branch_taken_0x4ee488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ee488) {
            ctx->pc = 0x4EE48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE488u;
            // 0x4ee48c: 0xae600028  sw          $zero, 0x28($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE6BCu;
            goto label_4ee6bc;
        }
    }
    ctx->pc = 0x4EE490u;
    // 0x4ee490: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x4EE490u;
    {
        const bool branch_taken_0x4ee490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE490u;
        // 0x4ee494: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee490) {
            ctx->pc = 0x4EE5E0u;
            goto label_4ee5e0;
        }
    }
    ctx->pc = 0x4EE498u;
label_4ee498:
    // 0x4ee498: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4ee498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ee49c: 0x14720088  bne         $v1, $s2, . + 4 + (0x88 << 2)
    ctx->pc = 0x4EE49Cu;
    {
        const bool branch_taken_0x4ee49c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EE4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE49Cu;
        // 0x4ee4a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee49c) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE4A4u;
    // 0x4ee4a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EE4A4u;
    SET_GPR_U32(ctx, 31, 0x4EE4ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EE4A4u, 0x4EE4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE4ACu;
label_4ee4ac:
    // 0x4ee4ac: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x4EE4ACu;
    {
        const bool branch_taken_0x4ee4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE4ACu;
        // 0x4ee4b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee4ac) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE4B4u;
    // 0x4ee4b4: 0xc18c34e  jal         func_630D38
    ctx->pc = 0x4EE4B4u;
    SET_GPR_U32(ctx, 31, 0x4EE4BCu);
    ctx->pc = 0x4EE4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE4B4u;
    // 0x4ee4b8: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630D38u, 0x4EE4B4u, 0x4EE4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE4BCu;
label_4ee4bc:
    // 0x4ee4bc: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4EE4BCu;
    {
        const bool branch_taken_0x4ee4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE4BCu;
        // 0x4ee4c0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee4bc) {
            ctx->pc = 0x4EE604u;
            goto label_4ee604;
        }
    }
    ctx->pc = 0x4EE4C4u;
    // 0x4ee4c4: 0xc18c8de  jal         func_632378
    ctx->pc = 0x4EE4C4u;
    SET_GPR_U32(ctx, 31, 0x4EE4CCu);
    ctx->pc = 0x4EE4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE4C4u;
    // 0x4ee4c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x4EE4C4u, 0x4EE4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE4CCu;
label_4ee4cc:
    // 0x4ee4cc: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE4CCu;
    {
        const bool branch_taken_0x4ee4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE4CCu;
        // 0x4ee4d0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee4cc) {
            ctx->pc = 0x4EE4E4u;
            goto label_4ee4e4;
        }
    }
    ctx->pc = 0x4EE4D4u;
    // 0x4ee4d4: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x4ee4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x4ee4d8: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x4ee4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x4ee4dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4EE4DCu;
    {
        const bool branch_taken_0x4ee4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE4DCu;
        // 0x4ee4e0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee4dc) {
            ctx->pc = 0x4EE518u;
            goto label_4ee518;
        }
    }
    ctx->pc = 0x4EE4E4u;
label_4ee4e4:
    // 0x4ee4e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE4E4u;
    {
        const bool branch_taken_0x4ee4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE4E4u;
        // 0x4ee4e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee4e4) {
            ctx->pc = 0x4EE4FCu;
            goto label_4ee4fc;
        }
    }
    ctx->pc = 0x4EE4ECu;
    // 0x4ee4ec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4EE4ECu;
    SET_GPR_U32(ctx, 31, 0x4EE4F4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4EE4ECu, 0x4EE4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE4F4u;
label_4ee4f4:
    // 0x4ee4f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EE4F4u;
    {
        const bool branch_taken_0x4ee4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE4F4u;
        // 0x4ee4f8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee4f4) {
            ctx->pc = 0x4EE500u;
            goto label_4ee500;
        }
    }
    ctx->pc = 0x4EE4FCu;
label_4ee4fc:
    // 0x4ee4fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ee4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4ee500:
    // 0x4ee500: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x4EE500u;
    {
        const bool branch_taken_0x4ee500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ee500) {
            ctx->pc = 0x4EE504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE500u;
            // 0x4ee504: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE590u;
            goto label_4ee590;
        }
    }
    ctx->pc = 0x4EE508u;
    // 0x4ee508: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4EE508u;
    SET_GPR_U32(ctx, 31, 0x4EE510u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4EE508u, 0x4EE510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE510u;
label_4ee510:
    // 0x4ee510: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4EE510u;
    {
        const bool branch_taken_0x4ee510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ee510) {
            ctx->pc = 0x4EE514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE510u;
            // 0x4ee514: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE590u;
            goto label_4ee590;
        }
    }
    ctx->pc = 0x4EE518u;
label_4ee518:
    // 0x4ee518: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4ee518u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4ee51c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ee51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee520: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ee520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ee524: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ee524u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ee528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ee528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ee52c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4ee52cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ee530: 0x0  nop
    ctx->pc = 0x4ee530u;
    // NOP
    // 0x4ee534: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4ee534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4ee538: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4EE538u;
    SET_GPR_U32(ctx, 31, 0x4EE540u);
    ctx->pc = 0x4EE53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE538u;
    // 0x4ee53c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4EE538u, 0x4EE540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE540u;
label_4ee540:
    // 0x4ee540: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4ee540u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee544: 0x0  nop
    ctx->pc = 0x4ee544u;
    // NOP
    // 0x4ee548: 0x4500005d  bc1f        . + 4 + (0x5D << 2)
    ctx->pc = 0x4EE548u;
    {
        const bool branch_taken_0x4ee548 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE548u;
        // 0x4ee54c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee548) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE550u;
    // 0x4ee550: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EE550u;
    SET_GPR_U32(ctx, 31, 0x4EE558u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EE550u, 0x4EE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE558u;
label_4ee558:
    // 0x4ee558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ee558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee55c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EE55Cu;
    SET_GPR_U32(ctx, 31, 0x4EE564u);
    ctx->pc = 0x4EE560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE55Cu;
    // 0x4ee560: 0x92510002  lbu         $s1, 0x2($s2) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EE55Cu, 0x4EE564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE564u;
label_4ee564:
    // 0x4ee564: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ee564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee568: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ee568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee56c: 0xc13dc64  jal         func_4F7190
    ctx->pc = 0x4EE56Cu;
    SET_GPR_U32(ctx, 31, 0x4EE574u);
    ctx->pc = 0x4EE570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE56Cu;
    // 0x4ee570: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7190u, 0x4EE56Cu, 0x4EE574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE574u;
label_4ee574:
    // 0x4ee574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ee574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee578: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ee578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ee57c:
    // 0x4ee57c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4ee57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee580: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4EE580u;
    SET_GPR_U32(ctx, 31, 0x4EE588u);
    ctx->pc = 0x4EE584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE580u;
    // 0x4ee584: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4EE580u, 0x4EE588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE588u;
label_4ee588:
    // 0x4ee588: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4EE588u;
    {
        const bool branch_taken_0x4ee588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE588u;
        // 0x4ee58c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee588) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE590u;
label_4ee590:
    // 0x4ee590: 0x28420078  slti        $v0, $v0, 0x78
    ctx->pc = 0x4ee590u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x4ee594: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4EE594u;
    {
        const bool branch_taken_0x4ee594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE594u;
        // 0x4ee598: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee594) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE59Cu;
    // 0x4ee59c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4ee59cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4ee5a0: 0x8ca57574  lw          $a1, 0x7574($a1)
    ctx->pc = 0x4ee5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x907574u));
    // 0x4ee5a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ee5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee5a8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ee5a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ee5ac: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ee5acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ee5b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ee5b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ee5b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4ee5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4ee5b8: 0x84430ba0  lh          $v1, 0xBA0($v0)
    ctx->pc = 0x4ee5b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2976)));
    // 0x4ee5bc: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x4ee5bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ee5c0: 0x0  nop
    ctx->pc = 0x4ee5c0u;
    // NOP
    // 0x4ee5c4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4ee5c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4ee5c8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4EE5C8u;
    SET_GPR_U32(ctx, 31, 0x4EE5D0u);
    ctx->pc = 0x4EE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE5C8u;
    // 0x4ee5cc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4EE5C8u, 0x4EE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE5D0u;
label_4ee5d0:
    // 0x4ee5d0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4ee5d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee5d4: 0x0  nop
    ctx->pc = 0x4ee5d4u;
    // NOP
    // 0x4ee5d8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4EE5D8u;
    {
        const bool branch_taken_0x4ee5d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE5D8u;
        // 0x4ee5dc: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee5d8) {
            ctx->pc = 0x4EE5FCu;
            goto label_4ee5fc;
        }
    }
    ctx->pc = 0x4EE5E0u;
label_4ee5e0:
    // 0x4ee5e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ee5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee5e4: 0xc18c5c2  jal         func_631708
    ctx->pc = 0x4EE5E4u;
    SET_GPR_U32(ctx, 31, 0x4EE5ECu);
    ctx->pc = 0x4EE5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE5E4u;
    // 0x4ee5e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631708u, 0x4EE5E4u, 0x4EE5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE5ECu;
label_4ee5ec:
    // 0x4ee5ec: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4ee5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4ee5f0: 0x8c427574  lw          $v0, 0x7574($v0)
    ctx->pc = 0x4ee5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x907574u));
    // 0x4ee5f4: 0xa040006d  sb          $zero, 0x6D($v0)
    ctx->pc = 0x4ee5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 109), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ee5f8: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x4ee5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_4ee5fc:
    // 0x4ee5fc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4EE5FCu;
    {
        const bool branch_taken_0x4ee5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE5FCu;
        // 0x4ee600: 0xae600028  sw          $zero, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee5fc) {
            ctx->pc = 0x4EE6BCu;
            goto label_4ee6bc;
        }
    }
    ctx->pc = 0x4EE604u;
label_4ee604:
    // 0x4ee604: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x4ee604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x4ee608: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x4ee608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x4ee60c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4EE60Cu;
    {
        const bool branch_taken_0x4ee60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE60Cu;
        // 0x4ee610: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee60c) {
            ctx->pc = 0x4EE648u;
            goto label_4ee648;
        }
    }
    ctx->pc = 0x4EE614u;
    // 0x4ee614: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE614u;
    {
        const bool branch_taken_0x4ee614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE614u;
        // 0x4ee618: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee614) {
            ctx->pc = 0x4EE62Cu;
            goto label_4ee62c;
        }
    }
    ctx->pc = 0x4EE61Cu;
    // 0x4ee61c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4EE61Cu;
    SET_GPR_U32(ctx, 31, 0x4EE624u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4EE61Cu, 0x4EE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE624u;
label_4ee624:
    // 0x4ee624: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EE624u;
    {
        const bool branch_taken_0x4ee624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE624u;
        // 0x4ee628: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee624) {
            ctx->pc = 0x4EE630u;
            goto label_4ee630;
        }
    }
    ctx->pc = 0x4EE62Cu;
label_4ee62c:
    // 0x4ee62c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ee62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4ee630:
    // 0x4ee630: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4EE630u;
    {
        const bool branch_taken_0x4ee630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE630u;
        // 0x4ee634: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee630) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE638u;
    // 0x4ee638: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4EE638u;
    SET_GPR_U32(ctx, 31, 0x4EE640u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4EE638u, 0x4EE640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE640u;
label_4ee640:
    // 0x4ee640: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4EE640u;
    {
        const bool branch_taken_0x4ee640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE640u;
        // 0x4ee644: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee640) {
            ctx->pc = 0x4EE6C0u;
            goto label_4ee6c0;
        }
    }
    ctx->pc = 0x4EE648u;
label_4ee648:
    // 0x4ee648: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4ee648u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4ee64c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ee64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee650: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ee650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ee654: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ee654u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ee658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ee658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ee65c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4ee65cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ee660: 0x0  nop
    ctx->pc = 0x4ee660u;
    // NOP
    // 0x4ee664: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4ee664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4ee668: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4EE668u;
    SET_GPR_U32(ctx, 31, 0x4EE670u);
    ctx->pc = 0x4EE66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE668u;
    // 0x4ee66c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4EE668u, 0x4EE670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE670u;
label_4ee670:
    // 0x4ee670: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4ee670u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee674: 0x0  nop
    ctx->pc = 0x4ee674u;
    // NOP
    // 0x4ee678: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4EE678u;
    {
        const bool branch_taken_0x4ee678 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ee678) {
            ctx->pc = 0x4EE67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE678u;
            // 0x4ee67c: 0xae600024  sw          $zero, 0x24($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE6BCu;
            goto label_4ee6bc;
        }
    }
    ctx->pc = 0x4EE680u;
    // 0x4ee680: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EE680u;
    SET_GPR_U32(ctx, 31, 0x4EE688u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EE680u, 0x4EE688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE688u;
label_4ee688:
    // 0x4ee688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ee688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee68c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EE68Cu;
    SET_GPR_U32(ctx, 31, 0x4EE694u);
    ctx->pc = 0x4EE690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE68Cu;
    // 0x4ee690: 0x92510002  lbu         $s1, 0x2($s2) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EE68Cu, 0x4EE694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE694u;
label_4ee694:
    // 0x4ee694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ee694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee698: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ee698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee69c: 0xc13dc64  jal         func_4F7190
    ctx->pc = 0x4EE69Cu;
    SET_GPR_U32(ctx, 31, 0x4EE6A4u);
    ctx->pc = 0x4EE6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE69Cu;
    // 0x4ee6a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7190u, 0x4EE69Cu, 0x4EE6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE6A4u;
label_4ee6a4:
    // 0x4ee6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ee6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee6a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ee6a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee6ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4ee6acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee6b0: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4EE6B0u;
    SET_GPR_U32(ctx, 31, 0x4EE6B8u);
    ctx->pc = 0x4EE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE6B0u;
    // 0x4ee6b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4EE6B0u, 0x4EE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE6B8u;
label_4ee6b8:
    // 0x4ee6b8: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x4ee6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_4ee6bc:
    // 0x4ee6bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4ee6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4ee6c0:
    // 0x4ee6c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4ee6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ee6c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4ee6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ee6c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4ee6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ee6cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4ee6ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ee6d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ee6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ee6d4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4ee6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ee6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE6D8u;
        // 0x4ee6dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE6E0u;
}
