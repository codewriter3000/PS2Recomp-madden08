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

// Function: FUN_004d7268
// Address: 0x4d7268 - 0x4d7470
void FUN_004d7268_0x4d7268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d7268_0x4d7268");
#endif

    switch (ctx->pc) {
        case 0x4d7294u: goto label_4d7294;
        case 0x4d72a4u: goto label_4d72a4;
        case 0x4d72b8u: goto label_4d72b8;
        case 0x4d72ccu: goto label_4d72cc;
        case 0x4d72d8u: goto label_4d72d8;
        case 0x4d72e4u: goto label_4d72e4;
        case 0x4d72f8u: goto label_4d72f8;
        case 0x4d7300u: goto label_4d7300;
        case 0x4d7324u: goto label_4d7324;
        case 0x4d7334u: goto label_4d7334;
        case 0x4d73acu: goto label_4d73ac;
        case 0x4d73b4u: goto label_4d73b4;
        case 0x4d73d8u: goto label_4d73d8;
        case 0x4d73e8u: goto label_4d73e8;
        default: break;
    }

    ctx->pc = 0x4d7268u;

    // 0x4d7268: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4d7268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4d726c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4d726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4d7270: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4d7270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4d7274: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d7274u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7278: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4d7278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4d727c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4d727cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4d7280: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4d7280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4d7284: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4d7284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4d7288: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d7288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d728c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D728Cu;
    SET_GPR_U32(ctx, 31, 0x4D7294u);
    ctx->pc = 0x4D7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D728Cu;
    // 0x4d7290: 0x26920150  addiu       $s2, $s4, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D728Cu, 0x4D7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7294u;
label_4d7294:
    // 0x4d7294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d7294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7298: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d7298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d729c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D729Cu;
    SET_GPR_U32(ctx, 31, 0x4D72A4u);
    ctx->pc = 0x4D72A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D729Cu;
    // 0x4d72a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D729Cu, 0x4D72A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D72A4u;
label_4d72a4:
    // 0x4d72a4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4d72a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d72a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d72a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d72ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d72acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d72b0: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4D72B0u;
    SET_GPR_U32(ctx, 31, 0x4D72B8u);
    ctx->pc = 0x4D72B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D72B0u;
    // 0x4d72b4: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4D72B0u, 0x4D72B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D72B8u;
label_4d72b8:
    // 0x4d72b8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d72b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d72bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d72bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d72c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4d72c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d72c4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D72C4u;
    SET_GPR_U32(ctx, 31, 0x4D72CCu);
    ctx->pc = 0x4D72C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D72C4u;
    // 0x4d72c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D72C4u, 0x4D72CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D72CCu;
label_4d72cc:
    // 0x4d72cc: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4d72ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d72d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D72D0u;
    SET_GPR_U32(ctx, 31, 0x4D72D8u);
    ctx->pc = 0x4D72D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D72D0u;
    // 0x4d72d4: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D72D0u, 0x4D72D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D72D8u;
label_4d72d8:
    // 0x4d72d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d72d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d72dc: 0xc147494  jal         func_51D250
    ctx->pc = 0x4D72DCu;
    SET_GPR_U32(ctx, 31, 0x4D72E4u);
    ctx->pc = 0x4D72E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D72DCu;
    // 0x4d72e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4D72DCu, 0x4D72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D72E4u;
label_4d72e4:
    // 0x4d72e4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4D72E4u;
    {
        const bool branch_taken_0x4d72e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D72E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D72E4u;
        // 0x4d72e8: 0x244601b0  addiu       $a2, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d72e4) {
            ctx->pc = 0x4D7394u;
            goto label_4d7394;
        }
    }
    ctx->pc = 0x4D72ECu;
    // 0x4d72ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d72ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d72f0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D72F0u;
    SET_GPR_U32(ctx, 31, 0x4D72F8u);
    ctx->pc = 0x4D72F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D72F0u;
    // 0x4d72f4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D72F0u, 0x4D72F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D72F8u;
label_4d72f8:
    // 0x4d72f8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D72F8u;
    SET_GPR_U32(ctx, 31, 0x4D7300u);
    ctx->pc = 0x4D72FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D72F8u;
    // 0x4d72fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D72F8u, 0x4D7300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7300u;
label_4d7300:
    // 0x4d7300: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d7300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d7304: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d7304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d7308: 0x0  nop
    ctx->pc = 0x4d7308u;
    // NOP
    // 0x4d730c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d730cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d7310: 0x0  nop
    ctx->pc = 0x4d7310u;
    // NOP
    // 0x4d7314: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4D7314u;
    {
        const bool branch_taken_0x4d7314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7314u;
        // 0x4d7318: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7314) {
            ctx->pc = 0x4D738Cu;
            goto label_4d738c;
        }
    }
    ctx->pc = 0x4D731Cu;
    // 0x4d731c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D731Cu;
    SET_GPR_U32(ctx, 31, 0x4D7324u);
    ctx->pc = 0x4D7320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D731Cu;
    // 0x4d7320: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D731Cu, 0x4D7324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7324u;
label_4d7324:
    // 0x4d7324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d7324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d7328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d7328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d732c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D732Cu;
    SET_GPR_U32(ctx, 31, 0x4D7334u);
    ctx->pc = 0x4D7330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D732Cu;
    // 0x4d7330: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D732Cu, 0x4D7334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D7334u;
label_4d7334:
    // 0x4d7334: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d7334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d7338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d7338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d733c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d733cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d7340: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4d7340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d7344: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D7344u;
    {
        const bool branch_taken_0x4d7344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D7348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7344u;
        // 0x4d7348: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7344) {
            ctx->pc = 0x4D7354u;
            goto label_4d7354;
        }
    }
    ctx->pc = 0x4D734Cu;
    // 0x4d734c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4D734Cu;
    {
        const bool branch_taken_0x4d734c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D734Cu;
        // 0x4d7350: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d734c) {
            ctx->pc = 0x4D739Cu;
            goto label_4d739c;
        }
    }
    ctx->pc = 0x4D7354u;
label_4d7354:
    // 0x4d7354: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4d7354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d7358: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4D7358u;
    {
        const bool branch_taken_0x4d7358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d7358) {
            ctx->pc = 0x4D735Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D7358u;
            // 0x4d735c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D7398u;
            goto label_4d7398;
        }
    }
    ctx->pc = 0x4D7360u;
    // 0x4d7360: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d7360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d7364: 0x2302023  subu        $a0, $s1, $s0
    ctx->pc = 0x4d7364u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4d7368: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d7368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d736c: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4d736cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4d7370: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x4d7370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4d7374: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d7374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d7378: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4d7378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d737c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D737Cu;
    {
        const bool branch_taken_0x4d737c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D737Cu;
        // 0x4d7380: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d737c) {
            ctx->pc = 0x4D7398u;
            goto label_4d7398;
        }
    }
    ctx->pc = 0x4D7384u;
    // 0x4d7384: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4D7384u;
    {
        const bool branch_taken_0x4d7384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7384u;
        // 0x4d7388: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7384) {
            ctx->pc = 0x4D7398u;
            goto label_4d7398;
        }
    }
    ctx->pc = 0x4D738Cu;
label_4d738c:
    // 0x4d738c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D738Cu;
    {
        const bool branch_taken_0x4d738c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D738Cu;
        // 0x4d7390: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d738c) {
            ctx->pc = 0x4D7398u;
            goto label_4d7398;
        }
    }
    ctx->pc = 0x4D7394u;
label_4d7394:
    // 0x4d7394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d7394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d7398:
    // 0x4d7398: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4d7398u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_4d739c:
    // 0x4d739c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4d739cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d73a0: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x4d73a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4d73a4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D73A4u;
    SET_GPR_U32(ctx, 31, 0x4D73ACu);
    ctx->pc = 0x4D73A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D73A4u;
    // 0x4d73a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D73A4u, 0x4D73ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D73ACu;
label_4d73ac:
    // 0x4d73ac: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D73ACu;
    SET_GPR_U32(ctx, 31, 0x4D73B4u);
    ctx->pc = 0x4D73B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D73ACu;
    // 0x4d73b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D73ACu, 0x4D73B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D73B4u;
label_4d73b4:
    // 0x4d73b4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d73b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d73b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d73b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d73bc: 0x0  nop
    ctx->pc = 0x4d73bcu;
    // NOP
    // 0x4d73c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d73c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d73c4: 0x0  nop
    ctx->pc = 0x4d73c4u;
    // NOP
    // 0x4d73c8: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4D73C8u;
    {
        const bool branch_taken_0x4d73c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D73C8u;
        // 0x4d73cc: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d73c8) {
            ctx->pc = 0x4D7444u;
            goto label_4d7444;
        }
    }
    ctx->pc = 0x4D73D0u;
    // 0x4d73d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D73D0u;
    SET_GPR_U32(ctx, 31, 0x4D73D8u);
    ctx->pc = 0x4D73D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D73D0u;
    // 0x4d73d4: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D73D0u, 0x4D73D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D73D8u;
label_4d73d8:
    // 0x4d73d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d73d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d73dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d73dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d73e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D73E0u;
    SET_GPR_U32(ctx, 31, 0x4D73E8u);
    ctx->pc = 0x4D73E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D73E0u;
    // 0x4d73e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D73E0u, 0x4D73E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D73E8u;
label_4d73e8:
    // 0x4d73e8: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d73e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d73ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d73ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d73f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d73f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d73f4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4d73f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d73f8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D73F8u;
    {
        const bool branch_taken_0x4d73f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D73FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D73F8u;
        // 0x4d73fc: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d73f8) {
            ctx->pc = 0x4D7408u;
            goto label_4d7408;
        }
    }
    ctx->pc = 0x4D7400u;
    // 0x4d7400: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4D7400u;
    {
        const bool branch_taken_0x4d7400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7400u;
        // 0x4d7404: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7400) {
            ctx->pc = 0x4D744Cu;
            goto label_4d744c;
        }
    }
    ctx->pc = 0x4D7408u;
label_4d7408:
    // 0x4d7408: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4d7408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d740c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D740Cu;
    {
        const bool branch_taken_0x4d740c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D740Cu;
        // 0x4d7410: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d740c) {
            ctx->pc = 0x4D741Cu;
            goto label_4d741c;
        }
    }
    ctx->pc = 0x4D7414u;
    // 0x4d7414: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4D7414u;
    {
        const bool branch_taken_0x4d7414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7414u;
        // 0x4d7418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7414) {
            ctx->pc = 0x4D7448u;
            goto label_4d7448;
        }
    }
    ctx->pc = 0x4D741Cu;
label_4d741c:
    // 0x4d741c: 0x2302023  subu        $a0, $s1, $s0
    ctx->pc = 0x4d741cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4d7420: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d7420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d7424: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4d7424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4d7428: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x4d7428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4d742c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d742cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d7430: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4d7430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d7434: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D7434u;
    {
        const bool branch_taken_0x4d7434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7434u;
        // 0x4d7438: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d7434) {
            ctx->pc = 0x4D7448u;
            goto label_4d7448;
        }
    }
    ctx->pc = 0x4D743Cu;
    // 0x4d743c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D743Cu;
    {
        const bool branch_taken_0x4d743c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D743Cu;
        // 0x4d7440: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d743c) {
            ctx->pc = 0x4D7448u;
            goto label_4d7448;
        }
    }
    ctx->pc = 0x4D7444u;
label_4d7444:
    // 0x4d7444: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4d7444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d7448:
    // 0x4d7448: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x4d7448u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_4d744c:
    // 0x4d744c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4d744cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d7450: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4d7450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d7454: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4d7454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d7458: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4d7458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d745c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4d745cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d7460: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4d7460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d7464: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d7464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d7468: 0x3e00008  jr          $ra
    ctx->pc = 0x4D7468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D7468u;
        // 0x4d746c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D7468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D7470u;
}
