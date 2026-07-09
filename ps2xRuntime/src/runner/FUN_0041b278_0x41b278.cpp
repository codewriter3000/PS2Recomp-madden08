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

// Function: FUN_0041b278
// Address: 0x41b278 - 0x41b3c8
void FUN_0041b278_0x41b278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041b278_0x41b278");
#endif

    switch (ctx->pc) {
        case 0x41b294u: goto label_41b294;
        case 0x41b2a4u: goto label_41b2a4;
        case 0x41b2c0u: goto label_41b2c0;
        case 0x41b388u: goto label_41b388;
        case 0x41b3b0u: goto label_41b3b0;
        default: break;
    }

    ctx->pc = 0x41b278u;

    // 0x41b278: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x41b278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x41b27c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41b27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41b280: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41b280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41b284: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41b284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41b288: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41b288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41b28c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41B28Cu;
    SET_GPR_U32(ctx, 31, 0x41B294u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41B28Cu, 0x41B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B294u;
label_41b294:
    // 0x41b294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41b294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b298: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41b298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b29c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x41B29Cu;
    SET_GPR_U32(ctx, 31, 0x41B2A4u);
    ctx->pc = 0x41B2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B29Cu;
    // 0x41b2a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x41B29Cu, 0x41B2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B2A4u;
label_41b2a4:
    // 0x41b2a4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41b2a8: 0x24713848  addiu       $s1, $v1, 0x3848
    ctx->pc = 0x41b2a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14408));
    // 0x41b2ac: 0x9222001d  lbu         $v0, 0x1D($s1)
    ctx->pc = 0x41b2acu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943865u));
    // 0x41b2b0: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x41B2B0u;
    {
        const bool branch_taken_0x41b2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B2B0u;
        // 0x41b2b4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b2b0) {
            ctx->pc = 0x41B3B0u;
            goto label_41b3b0;
        }
    }
    ctx->pc = 0x41B2B8u;
    // 0x41b2b8: 0xc147460  jal         func_51D180
    ctx->pc = 0x41B2B8u;
    SET_GPR_U32(ctx, 31, 0x41B2C0u);
    ctx->pc = 0x41B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B2B8u;
    // 0x41b2bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x41B2B8u, 0x41B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B2C0u;
label_41b2c0:
    // 0x41b2c0: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x41B2C0u;
    {
        const bool branch_taken_0x41b2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41b2c0) {
            ctx->pc = 0x41B2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B2C0u;
            // 0x41b2c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B3B4u;
            goto label_41b3b4;
        }
    }
    ctx->pc = 0x41B2C8u;
    // 0x41b2c8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x41b2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41b2cc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x41b2ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x41b2d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b2d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b2d4: 0x0  nop
    ctx->pc = 0x41b2d4u;
    // NOP
    // 0x41b2d8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41b2d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41b2dc: 0x0  nop
    ctx->pc = 0x41b2dcu;
    // NOP
    // 0x41b2e0: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x41B2E0u;
    {
        const bool branch_taken_0x41b2e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x41b2e0) {
            ctx->pc = 0x41B304u;
            goto label_41b304;
        }
    }
    ctx->pc = 0x41B2E8u;
    // 0x41b2e8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x41b2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x41b2ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b2ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b2f0: 0x0  nop
    ctx->pc = 0x41b2f0u;
    // NOP
    // 0x41b2f4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41b2f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41b2f8: 0x0  nop
    ctx->pc = 0x41b2f8u;
    // NOP
    // 0x41b2fc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x41B2FCu;
    {
        const bool branch_taken_0x41b2fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B2FCu;
        // 0x41b300: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b2fc) {
            ctx->pc = 0x41B320u;
            goto label_41b320;
        }
    }
    ctx->pc = 0x41B304u;
label_41b304:
    // 0x41b304: 0x3c014249  lui         $at, 0x4249
    ctx->pc = 0x41b304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16969 << 16));
    // 0x41b308: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41b308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41b30c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b30cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41b310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b314: 0xa222001d  sb          $v0, 0x1D($s1)
    ctx->pc = 0x41b314u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b318: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x41B318u;
    {
        const bool branch_taken_0x41b318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B318u;
        // 0x41b31c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b318) {
            ctx->pc = 0x41B394u;
            goto label_41b394;
        }
    }
    ctx->pc = 0x41B320u;
label_41b320:
    // 0x41b320: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x41b320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x41b324: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x41b324u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x41b328: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b32c: 0x0  nop
    ctx->pc = 0x41b32cu;
    // NOP
    // 0x41b330: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41b330u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41b334: 0x3c0141d4  lui         $at, 0x41D4
    ctx->pc = 0x41b334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16852 << 16));
    // 0x41b338: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x41b338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x41b33c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b340: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x41B340u;
    {
        const bool branch_taken_0x41b340 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x41B344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B340u;
        // 0x41b344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b340) {
            ctx->pc = 0x41B374u;
            goto label_41b374;
        }
    }
    ctx->pc = 0x41B348u;
    // 0x41b348: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x41b348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x41b34c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x41b34cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x41b350: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b354: 0x0  nop
    ctx->pc = 0x41b354u;
    // NOP
    // 0x41b358: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41b358u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41b35c: 0x0  nop
    ctx->pc = 0x41b35cu;
    // NOP
    // 0x41b360: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x41B360u;
    {
        const bool branch_taken_0x41b360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41b360) {
            ctx->pc = 0x41B380u;
            goto label_41b380;
        }
    }
    ctx->pc = 0x41B368u;
    // 0x41b368: 0x3c01c1d4  lui         $at, 0xC1D4
    ctx->pc = 0x41b368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49620 << 16));
    // 0x41b36c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x41b36cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x41b370: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_41b374:
    // 0x41b374: 0xa222001d  sb          $v0, 0x1D($s1)
    ctx->pc = 0x41b374u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b378: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x41B378u;
    {
        const bool branch_taken_0x41b378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B378u;
        // 0x41b37c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b378) {
            ctx->pc = 0x41B394u;
            goto label_41b394;
        }
    }
    ctx->pc = 0x41B380u;
label_41b380:
    // 0x41b380: 0xc1480da  jal         func_520368
    ctx->pc = 0x41B380u;
    SET_GPR_U32(ctx, 31, 0x41B388u);
    ctx->pc = 0x41B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B380u;
    // 0x41b384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x41B380u, 0x41B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B388u;
label_41b388:
    // 0x41b388: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x41B388u;
    {
        const bool branch_taken_0x41b388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B388u;
        // 0x41b38c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b388) {
            ctx->pc = 0x41B394u;
            goto label_41b394;
        }
    }
    ctx->pc = 0x41B390u;
    // 0x41b390: 0xa222001d  sb          $v0, 0x1D($s1)
    ctx->pc = 0x41b390u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
label_41b394:
    // 0x41b394: 0x26433848  addiu       $v1, $s2, 0x3848
    ctx->pc = 0x41b394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14408));
    // 0x41b398: 0x9062001d  lbu         $v0, 0x1D($v1)
    ctx->pc = 0x41b398u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x41b39c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41B39Cu;
    {
        const bool branch_taken_0x41b39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B39Cu;
        // 0x41b3a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b39c) {
            ctx->pc = 0x41B3B0u;
            goto label_41b3b0;
        }
    }
    ctx->pc = 0x41B3A4u;
    // 0x41b3a4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x41b3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x41b3a8: 0xc106c26  jal         func_41B098
    ctx->pc = 0x41B3A8u;
    SET_GPR_U32(ctx, 31, 0x41B3B0u);
    ctx->pc = 0x41B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B3A8u;
    // 0x41b3ac: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41B098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41B098u, 0x41B3A8u, 0x41B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B3B0u;
label_41b3b0:
    // 0x41b3b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41b3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_41b3b4:
    // 0x41b3b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41b3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41b3b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41b3b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41b3bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41b3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x41B3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B3C0u;
        // 0x41b3c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B3C8u;
}
