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

// Function: FUN_0050e250
// Address: 0x50e250 - 0x50e470
void FUN_0050e250_0x50e250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050e250_0x50e250");
#endif

    switch (ctx->pc) {
        case 0x50e294u: goto label_50e294;
        case 0x50e2a0u: goto label_50e2a0;
        case 0x50e2acu: goto label_50e2ac;
        case 0x50e2c8u: goto label_50e2c8;
        case 0x50e2ecu: goto label_50e2ec;
        case 0x50e324u: goto label_50e324;
        case 0x50e344u: goto label_50e344;
        case 0x50e384u: goto label_50e384;
        case 0x50e3f0u: goto label_50e3f0;
        default: break;
    }

    ctx->pc = 0x50e250u;

    // 0x50e250: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x50e250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x50e254: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50e254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x50e258: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x50e258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50e25c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50e25cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e260: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x50e260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50e264: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x50e264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e268: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x50e268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x50e26c: 0x261301b0  addiu       $s3, $s0, 0x1B0
    ctx->pc = 0x50e26cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x50e270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50e270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50e274: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x50e274u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50e278: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x50e278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x50e27c: 0x10c0002b  beqz        $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x50E27Cu;
    {
        const bool branch_taken_0x50e27c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E27Cu;
        // 0x50e280: 0x8e510024  lw          $s1, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e27c) {
            ctx->pc = 0x50E32Cu;
            goto label_50e32c;
        }
    }
    ctx->pc = 0x50E284u;
    // 0x50e284: 0x24c501b0  addiu       $a1, $a2, 0x1B0
    ctx->pc = 0x50e284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x50e288: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50e288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e28c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50E28Cu;
    SET_GPR_U32(ctx, 31, 0x50E294u);
    ctx->pc = 0x50E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E28Cu;
    // 0x50e290: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50E28Cu, 0x50E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E294u;
label_50e294:
    // 0x50e294: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50e294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50e298: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50E298u;
    SET_GPR_U32(ctx, 31, 0x50E2A0u);
    ctx->pc = 0x50E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E298u;
    // 0x50e29c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50E298u, 0x50E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E2A0u;
label_50e2a0:
    // 0x50e2a0: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x50e2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x50e2a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E2A4u;
    SET_GPR_U32(ctx, 31, 0x50E2ACu);
    ctx->pc = 0x50E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E2A4u;
    // 0x50e2a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E2A4u, 0x50E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E2ACu;
label_50e2ac:
    // 0x50e2ac: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x50e2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x50e2b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50e2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50e2b4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50e2b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e2b8: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x50E2B8u;
    {
        const bool branch_taken_0x50e2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50e2b8) {
            ctx->pc = 0x50E32Cu;
            goto label_50e32c;
        }
    }
    ctx->pc = 0x50E2C0u;
    // 0x50e2c0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x50E2C0u;
    SET_GPR_U32(ctx, 31, 0x50E2C8u);
    ctx->pc = 0x50E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E2C0u;
    // 0x50e2c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x50E2C0u, 0x50E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E2C8u;
label_50e2c8:
    // 0x50e2c8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50e2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50e2cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50e2ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50e2d0: 0x0  nop
    ctx->pc = 0x50e2d0u;
    // NOP
    // 0x50e2d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50e2d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e2d8: 0x0  nop
    ctx->pc = 0x50e2d8u;
    // NOP
    // 0x50e2dc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x50E2DCu;
    {
        const bool branch_taken_0x50e2dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50e2dc) {
            ctx->pc = 0x50E32Cu;
            goto label_50e32c;
        }
    }
    ctx->pc = 0x50E2E4u;
    // 0x50e2e4: 0xc143ec2  jal         func_50FB08
    ctx->pc = 0x50E2E4u;
    SET_GPR_U32(ctx, 31, 0x50E2ECu);
    ctx->pc = 0x50E2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E2E4u;
    // 0x50e2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50FB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50FB08u, 0x50E2E4u, 0x50E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E2ECu;
label_50e2ec:
    // 0x50e2ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50e2ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e2f0: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x50E2F0u;
    {
        const bool branch_taken_0x50e2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x50E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E2F0u;
        // 0x50e2f4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e2f0) {
            ctx->pc = 0x50E314u;
            goto label_50e314;
        }
    }
    ctx->pc = 0x50E2F8u;
    // 0x50e2f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50E2F8u;
    {
        const bool branch_taken_0x50e2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E2F8u;
        // 0x50e2fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e2f8) {
            ctx->pc = 0x50E318u;
            goto label_50e318;
        }
    }
    ctx->pc = 0x50E300u;
    // 0x50e300: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50e300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50e304: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50E304u;
    {
        const bool branch_taken_0x50e304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50e304) {
            ctx->pc = 0x50E308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50E304u;
            // 0x50e308: 0x24100041  addiu       $s0, $zero, 0x41 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50E318u;
            goto label_50e318;
        }
    }
    ctx->pc = 0x50E30Cu;
    // 0x50e30c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50E30Cu;
    {
        const bool branch_taken_0x50e30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E30Cu;
        // 0x50e310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e30c) {
            ctx->pc = 0x50E31Cu;
            goto label_50e31c;
        }
    }
    ctx->pc = 0x50E314u;
label_50e314:
    // 0x50e314: 0x24100023  addiu       $s0, $zero, 0x23
    ctx->pc = 0x50e314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_50e318:
    // 0x50e318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50e318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50e31c:
    // 0x50e31c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50E31Cu;
    SET_GPR_U32(ctx, 31, 0x50E324u);
    ctx->pc = 0x50E320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E31Cu;
    // 0x50e320: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50E31Cu, 0x50E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E324u;
label_50e324:
    // 0x50e324: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x50e324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x50e328: 0x2a00b  movn        $s4, $zero, $v0
    ctx->pc = 0x50e328u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_50e32c:
    // 0x50e32c: 0x12800040  beqz        $s4, . + 4 + (0x40 << 2)
    ctx->pc = 0x50E32Cu;
    {
        const bool branch_taken_0x50e32c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E32Cu;
        // 0x50e330: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e32c) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E334u;
    // 0x50e334: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x50e334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x50e338: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x50e338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x50e33c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E33Cu;
    SET_GPR_U32(ctx, 31, 0x50E344u);
    ctx->pc = 0x50E340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E33Cu;
    // 0x50e340: 0x3c10003f  lui         $s0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E33Cu, 0x50E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E344u;
label_50e344:
    // 0x50e344: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x50e344u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x50e348: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50e348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e34c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x50E34Cu;
    {
        const bool branch_taken_0x50e34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E34Cu;
        // 0x50e350: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e34c) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E354u;
    // 0x50e354: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x50e354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50e358: 0x3c01c1bd  lui         $at, 0xC1BD
    ctx->pc = 0x50e358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49597 << 16));
    // 0x50e35c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50e35cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50e360: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e364: 0x0  nop
    ctx->pc = 0x50e364u;
    // NOP
    // 0x50e368: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50e368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e36c: 0x0  nop
    ctx->pc = 0x50e36cu;
    // NOP
    // 0x50e370: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x50E370u;
    {
        const bool branch_taken_0x50e370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50e370) {
            ctx->pc = 0x50E3C4u;
            goto label_50e3c4;
        }
    }
    ctx->pc = 0x50E378u;
    // 0x50e378: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x50e378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x50e37c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E37Cu;
    SET_GPR_U32(ctx, 31, 0x50E384u);
    ctx->pc = 0x50E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E37Cu;
    // 0x50e380: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E37Cu, 0x50E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E384u;
label_50e384:
    // 0x50e384: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50e384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e388: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x50E388u;
    {
        const bool branch_taken_0x50e388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E388u;
        // 0x50e38c: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e388) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E390u;
    // 0x50e390: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x50e390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50e394: 0x3c01c1c9  lui         $at, 0xC1C9
    ctx->pc = 0x50e394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49609 << 16));
    // 0x50e398: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50e398u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50e39c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e39cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e3a0: 0x0  nop
    ctx->pc = 0x50e3a0u;
    // NOP
    // 0x50e3a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50e3a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e3a8: 0x0  nop
    ctx->pc = 0x50e3a8u;
    // NOP
    // 0x50e3ac: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x50E3ACu;
    {
        const bool branch_taken_0x50e3ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E3ACu;
        // 0x50e3b0: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e3ac) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E3B4u;
    // 0x50e3b4: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x50e3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x50e3b8: 0xa2400032  sb          $zero, 0x32($s2)
    ctx->pc = 0x50e3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x50e3bc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x50E3BCu;
    {
        const bool branch_taken_0x50e3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E3BCu;
        // 0x50e3c0: 0x36317777  ori         $s1, $s1, 0x7777 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)30583);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e3bc) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E3C4u;
label_50e3c4:
    // 0x50e3c4: 0x3c0141bd  lui         $at, 0x41BD
    ctx->pc = 0x50e3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16829 << 16));
    // 0x50e3c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50e3c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50e3cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e3ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e3d0: 0x0  nop
    ctx->pc = 0x50e3d0u;
    // NOP
    // 0x50e3d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50e3d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e3d8: 0x0  nop
    ctx->pc = 0x50e3d8u;
    // NOP
    // 0x50e3dc: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x50E3DCu;
    {
        const bool branch_taken_0x50e3dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E3DCu;
        // 0x50e3e0: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e3dc) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E3E4u;
    // 0x50e3e4: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x50e3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x50e3e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E3E8u;
    SET_GPR_U32(ctx, 31, 0x50E3F0u);
    ctx->pc = 0x50E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E3E8u;
    // 0x50e3ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E3E8u, 0x50E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E3F0u;
label_50e3f0:
    // 0x50e3f0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50e3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e3f4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x50E3F4u;
    {
        const bool branch_taken_0x50e3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E3F4u;
        // 0x50e3f8: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e3f4) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E3FCu;
    // 0x50e3fc: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x50e3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50e400: 0x3c0141c9  lui         $at, 0x41C9
    ctx->pc = 0x50e400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16841 << 16));
    // 0x50e404: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50e404u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50e408: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e40c: 0x0  nop
    ctx->pc = 0x50e40cu;
    // NOP
    // 0x50e410: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50e410u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e414: 0x0  nop
    ctx->pc = 0x50e414u;
    // NOP
    // 0x50e418: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x50E418u;
    {
        const bool branch_taken_0x50e418 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E418u;
        // 0x50e41c: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e418) {
            ctx->pc = 0x50E430u;
            goto label_50e430;
        }
    }
    ctx->pc = 0x50E420u;
    // 0x50e420: 0x3c110048  lui         $s1, 0x48
    ctx->pc = 0x50e420u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)72 << 16));
    // 0x50e424: 0xa2400032  sb          $zero, 0x32($s2)
    ctx->pc = 0x50e424u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x50e428: 0x36318888  ori         $s1, $s1, 0x8888
    ctx->pc = 0x50e428u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)34952);
    // 0x50e42c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50e42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_50e430:
    // 0x50e430: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x50e430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x50e434: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50e434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50e438: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50e438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50e43c: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x50e43cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x50e440: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x50e440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50e444: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x50e444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x50e448: 0xae510024  sw          $s1, 0x24($s2)
    ctx->pc = 0x50e448u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 17));
    // 0x50e44c: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x50e44cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x50e450: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x50e450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50e454: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x50e454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x50e458: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50e458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50e45c: 0xa2420030  sb          $v0, 0x30($s2)
    ctx->pc = 0x50e45cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x50e460: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x50e460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50e464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50e464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50e468: 0x3e00008  jr          $ra
    ctx->pc = 0x50E468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E468u;
        // 0x50e46c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50E468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50E470u;
}
