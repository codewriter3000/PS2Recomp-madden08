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

// Function: sub_004EB270
// Address: 0x4eb270 - 0x4ebd08
void sub_004EB270_0x4eb270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EB270_0x4eb270");
#endif

    switch (ctx->pc) {
        case 0x4eb2acu: goto label_4eb2ac;
        case 0x4eb2dcu: goto label_4eb2dc;
        case 0x4eb31cu: goto label_4eb31c;
        case 0x4eb330u: goto label_4eb330;
        case 0x4eb344u: goto label_4eb344;
        case 0x4eb354u: goto label_4eb354;
        case 0x4eb3acu: goto label_4eb3ac;
        case 0x4eb3d0u: goto label_4eb3d0;
        case 0x4eb3d8u: goto label_4eb3d8;
        case 0x4eb3e4u: goto label_4eb3e4;
        case 0x4eb3f4u: goto label_4eb3f4;
        case 0x4eb404u: goto label_4eb404;
        case 0x4eb41cu: goto label_4eb41c;
        case 0x4eb444u: goto label_4eb444;
        case 0x4eb474u: goto label_4eb474;
        case 0x4eb47cu: goto label_4eb47c;
        case 0x4eb488u: goto label_4eb488;
        case 0x4eb490u: goto label_4eb490;
        case 0x4eb49cu: goto label_4eb49c;
        case 0x4eb504u: goto label_4eb504;
        case 0x4eb548u: goto label_4eb548;
        case 0x4eb560u: goto label_4eb560;
        case 0x4eb5e4u: goto label_4eb5e4;
        case 0x4eb5f4u: goto label_4eb5f4;
        case 0x4eb624u: goto label_4eb624;
        case 0x4eb638u: goto label_4eb638;
        case 0x4eb654u: goto label_4eb654;
        case 0x4eb694u: goto label_4eb694;
        case 0x4eb6c4u: goto label_4eb6c4;
        case 0x4eb6ecu: goto label_4eb6ec;
        case 0x4eb708u: goto label_4eb708;
        case 0x4eb71cu: goto label_4eb71c;
        case 0x4eb734u: goto label_4eb734;
        case 0x4eb768u: goto label_4eb768;
        case 0x4eb788u: goto label_4eb788;
        case 0x4eb7b0u: goto label_4eb7b0;
        case 0x4eb7c4u: goto label_4eb7c4;
        case 0x4eb7d4u: goto label_4eb7d4;
        case 0x4eb820u: goto label_4eb820;
        case 0x4eb830u: goto label_4eb830;
        case 0x4eb860u: goto label_4eb860;
        case 0x4eb87cu: goto label_4eb87c;
        case 0x4eb884u: goto label_4eb884;
        case 0x4eb898u: goto label_4eb898;
        case 0x4eb8ecu: goto label_4eb8ec;
        case 0x4eb928u: goto label_4eb928;
        case 0x4eb944u: goto label_4eb944;
        case 0x4eb978u: goto label_4eb978;
        case 0x4eb98cu: goto label_4eb98c;
        case 0x4eb9b4u: goto label_4eb9b4;
        case 0x4eb9d0u: goto label_4eb9d0;
        case 0x4eba00u: goto label_4eba00;
        case 0x4eba48u: goto label_4eba48;
        case 0x4eba6cu: goto label_4eba6c;
        case 0x4eba80u: goto label_4eba80;
        case 0x4eba94u: goto label_4eba94;
        case 0x4ebaa4u: goto label_4ebaa4;
        case 0x4ebab4u: goto label_4ebab4;
        case 0x4ebabcu: goto label_4ebabc;
        case 0x4ebac4u: goto label_4ebac4;
        case 0x4ebad8u: goto label_4ebad8;
        case 0x4ebae8u: goto label_4ebae8;
        case 0x4ebaf0u: goto label_4ebaf0;
        case 0x4ebb70u: goto label_4ebb70;
        case 0x4ebb80u: goto label_4ebb80;
        case 0x4ebc08u: goto label_4ebc08;
        case 0x4ebc1cu: goto label_4ebc1c;
        case 0x4ebc2cu: goto label_4ebc2c;
        case 0x4ebc3cu: goto label_4ebc3c;
        case 0x4ebc7cu: goto label_4ebc7c;
        case 0x4ebca8u: goto label_4ebca8;
        case 0x4ebcb8u: goto label_4ebcb8;
        case 0x4ebcc8u: goto label_4ebcc8;
        case 0x4ebcd4u: goto label_4ebcd4;
        default: break;
    }

    ctx->pc = 0x4eb270u;

label_4eb270:
    // 0x4eb270: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4eb270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4eb274: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4eb274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4eb278: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4eb278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4eb27c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4eb27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb280: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4eb280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4eb284: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4eb284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb288: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4eb288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4eb28c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4eb28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4eb290: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4eb290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4eb294: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4eb294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4eb298: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4eb298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4eb29c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4eb29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4eb2a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4eb2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4eb2a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EB2A4u;
    SET_GPR_U32(ctx, 31, 0x4EB2ACu);
    ctx->pc = 0x4EB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB2A4u;
    // 0x4eb2a8: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EB2A4u, 0x4EB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB2ACu;
label_4eb2ac:
    // 0x4eb2ac: 0x120000b0  beqz        $s0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x4EB2ACu;
    {
        const bool branch_taken_0x4eb2ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB2ACu;
        // 0x4eb2b0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb2ac) {
            ctx->pc = 0x4EB570u;
            goto label_4eb570;
        }
    }
    ctx->pc = 0x4EB2B4u;
    // 0x4eb2b4: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x4eb2b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4eb2b8: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x4EB2B8u;
    {
        const bool branch_taken_0x4eb2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB2B8u;
        // 0x4eb2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb2b8) {
            ctx->pc = 0x4EB570u;
            goto label_4eb570;
        }
    }
    ctx->pc = 0x4EB2C0u;
    // 0x4eb2c0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4eb2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4eb2c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eb2c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eb2c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4eb2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4eb2cc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4eb2ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb2d0: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4eb2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4eb2d4: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB2D4u;
    SET_GPR_U32(ctx, 31, 0x4EB2DCu);
    ctx->pc = 0x4EB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB2D4u;
    // 0x4eb2d8: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB2D4u, 0x4EB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB2DCu;
label_4eb2dc:
    // 0x4eb2dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4eb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4eb2e0: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x4eb2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x4eb2e4: 0x8e0901c8  lw          $t1, 0x1C8($s0)
    ctx->pc = 0x4eb2e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4eb2e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4eb2e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4eb2ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4eb2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4eb2f0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4eb2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4eb2f4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4eb2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eb2f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4eb2f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb2fc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4eb2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4eb300: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4eb300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4eb304: 0xa2130214  sb          $s3, 0x214($s0)
    ctx->pc = 0x4eb304u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 19));
    // 0x4eb308: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x4eb308u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4eb30c: 0xae09020c  sw          $t1, 0x20C($s0)
    ctx->pc = 0x4eb30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 9));
    // 0x4eb310: 0xae090210  sw          $t1, 0x210($s0)
    ctx->pc = 0x4eb310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 9));
    // 0x4eb314: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EB314u;
    SET_GPR_U32(ctx, 31, 0x4EB31Cu);
    ctx->pc = 0x4EB318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB314u;
    // 0x4eb318: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EB314u, 0x4EB31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB31Cu;
label_4eb31c:
    // 0x4eb31c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4eb31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4eb320: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4eb320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb324: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4eb324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eb328: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4EB328u;
    SET_GPR_U32(ctx, 31, 0x4EB330u);
    ctx->pc = 0x4EB32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB328u;
    // 0x4eb32c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4EB328u, 0x4EB330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB330u;
label_4eb330:
    // 0x4eb330: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4eb330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4eb334: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4EB334u;
    {
        const bool branch_taken_0x4eb334 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4eb334) {
            ctx->pc = 0x4EB374u;
            goto label_4eb374;
        }
    }
    ctx->pc = 0x4EB33Cu;
    // 0x4eb33c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4EB33Cu;
    SET_GPR_U32(ctx, 31, 0x4EB344u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4EB33Cu, 0x4EB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB344u;
label_4eb344:
    // 0x4eb344: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eb344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eb348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb34c: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x4EB34Cu;
    SET_GPR_U32(ctx, 31, 0x4EB354u);
    ctx->pc = 0x4EB350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB34Cu;
    // 0x4eb350: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x4EB34Cu, 0x4EB354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB354u;
label_4eb354:
    // 0x4eb354: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4eb354u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb358: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB358u;
    {
        const bool branch_taken_0x4eb358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb358) {
            ctx->pc = 0x4EB374u;
            goto label_4eb374;
        }
    }
    ctx->pc = 0x4EB360u;
    // 0x4eb360: 0x8c6201c8  lw          $v0, 0x1C8($v1)
    ctx->pc = 0x4eb360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
    // 0x4eb364: 0xe4740208  swc1        $f20, 0x208($v1)
    ctx->pc = 0x4eb364u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 520), bits); }
    // 0x4eb368: 0xa0730214  sb          $s3, 0x214($v1)
    ctx->pc = 0x4eb368u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 532), (uint8_t)GPR_U32(ctx, 19));
    // 0x4eb36c: 0xac62020c  sw          $v0, 0x20C($v1)
    ctx->pc = 0x4eb36cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 524), GPR_U32(ctx, 2));
    // 0x4eb370: 0xac620210  sw          $v0, 0x210($v1)
    ctx->pc = 0x4eb370u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 2));
label_4eb374:
    // 0x4eb374: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x4EB374u;
    {
        const bool branch_taken_0x4eb374 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB374u;
        // 0x4eb378: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb374) {
            ctx->pc = 0x4EB3B0u;
            goto label_4eb3b0;
        }
    }
    ctx->pc = 0x4EB37Cu;
    // 0x4eb37c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4eb37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4eb380: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4EB380u;
    {
        const bool branch_taken_0x4eb380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb380) {
            ctx->pc = 0x4EB384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB380u;
            // 0x4eb384: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB3B0u;
            goto label_4eb3b0;
        }
    }
    ctx->pc = 0x4EB388u;
    // 0x4eb388: 0x52400009  beql        $s2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EB388u;
    {
        const bool branch_taken_0x4eb388 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb388) {
            ctx->pc = 0x4EB38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB388u;
            // 0x4eb38c: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB3B0u;
            goto label_4eb3b0;
        }
    }
    ctx->pc = 0x4EB390u;
    // 0x4eb390: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4eb390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4eb394: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4eb394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4eb398: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB398u;
    {
        const bool branch_taken_0x4eb398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb398) {
            ctx->pc = 0x4EB39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB398u;
            // 0x4eb39c: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB3B0u;
            goto label_4eb3b0;
        }
    }
    ctx->pc = 0x4EB3A0u;
    // 0x4eb3a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb3a4: 0xc151506  jal         func_545418
    ctx->pc = 0x4EB3A4u;
    SET_GPR_U32(ctx, 31, 0x4EB3ACu);
    ctx->pc = 0x4EB3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB3A4u;
    // 0x4eb3a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545418u, 0x4EB3A4u, 0x4EB3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB3ACu;
label_4eb3ac:
    // 0x4eb3ac: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4eb3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_4eb3b0:
    // 0x4eb3b0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4eb3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4eb3b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4eb3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb3b8: 0x241e0012  addiu       $fp, $zero, 0x12
    ctx->pc = 0x4eb3b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4eb3bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4eb3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4eb3c0: 0x2417001f  addiu       $s7, $zero, 0x1F
    ctx->pc = 0x4eb3c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4eb3c4: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x4eb3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x4eb3c8: 0x24160021  addiu       $s6, $zero, 0x21
    ctx->pc = 0x4eb3c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4eb3cc: 0x0  nop
    ctx->pc = 0x4eb3ccu;
    // NOP
label_4eb3d0:
    // 0x4eb3d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4EB3D0u;
    SET_GPR_U32(ctx, 31, 0x4EB3D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4EB3D0u, 0x4EB3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB3D8u;
label_4eb3d8:
    // 0x4eb3d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eb3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb3dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4EB3DCu;
    SET_GPR_U32(ctx, 31, 0x4EB3E4u);
    ctx->pc = 0x4EB3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB3DCu;
    // 0x4eb3e0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4EB3DCu, 0x4EB3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB3E4u;
label_4eb3e4:
    // 0x4eb3e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4eb3e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb3e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eb3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb3ec: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4EB3ECu;
    SET_GPR_U32(ctx, 31, 0x4EB3F4u);
    ctx->pc = 0x4EB3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB3ECu;
    // 0x4eb3f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4EB3ECu, 0x4EB3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB3F4u;
label_4eb3f4:
    // 0x4eb3f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4eb3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb3f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eb3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb3fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EB3FCu;
    SET_GPR_U32(ctx, 31, 0x4EB404u);
    ctx->pc = 0x4EB400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB3FCu;
    // 0x4eb400: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EB3FCu, 0x4EB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB404u;
label_4eb404:
    // 0x4eb404: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4eb404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4eb408: 0x16540014  bne         $s2, $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x4EB408u;
    {
        const bool branch_taken_0x4eb408 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x4EB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB408u;
        // 0x4eb40c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb408) {
            ctx->pc = 0x4EB45Cu;
            goto label_4eb45c;
        }
    }
    ctx->pc = 0x4EB410u;
    // 0x4eb410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eb410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb414: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4EB414u;
    SET_GPR_U32(ctx, 31, 0x4EB41Cu);
    ctx->pc = 0x4EB418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB414u;
    // 0x4eb418: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4EB414u, 0x4EB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB41Cu;
label_4eb41c:
    // 0x4eb41c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4eb41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4eb420: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB420u;
    {
        const bool branch_taken_0x4eb420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB420u;
        // 0x4eb424: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb420) {
            ctx->pc = 0x4EB43Cu;
            goto label_4eb43c;
        }
    }
    ctx->pc = 0x4EB428u;
    // 0x4eb428: 0x92430b30  lbu         $v1, 0xB30($s2)
    ctx->pc = 0x4eb428u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4eb42c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4EB42Cu;
    {
        const bool branch_taken_0x4eb42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB42Cu;
        // 0x4eb430: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb42c) {
            ctx->pc = 0x4EB460u;
            goto label_4eb460;
        }
    }
    ctx->pc = 0x4EB434u;
    // 0x4eb434: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4EB434u;
    {
        const bool branch_taken_0x4eb434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB434u;
        // 0x4eb438: 0xa3be0000  sb          $fp, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb434) {
            ctx->pc = 0x4EB45Cu;
            goto label_4eb45c;
        }
    }
    ctx->pc = 0x4EB43Cu;
label_4eb43c:
    // 0x4eb43c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4EB43Cu;
    SET_GPR_U32(ctx, 31, 0x4EB444u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4EB43Cu, 0x4EB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB444u;
label_4eb444:
    // 0x4eb444: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4eb444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4eb448: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB448u;
    {
        const bool branch_taken_0x4eb448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EB44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB448u;
        // 0x4eb44c: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb448) {
            ctx->pc = 0x4EB460u;
            goto label_4eb460;
        }
    }
    ctx->pc = 0x4EB450u;
    // 0x4eb450: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4eb450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4eb454: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4EB454u;
    {
        const bool branch_taken_0x4eb454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb454) {
            ctx->pc = 0x4EB458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB454u;
            // 0x4eb458: 0xa3be0000  sb          $fp, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB45Cu;
            goto label_4eb45c;
        }
    }
    ctx->pc = 0x4EB45Cu;
label_4eb45c:
    // 0x4eb45c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4eb45cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_4eb460:
    // 0x4eb460: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x4eb460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4eb464: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB464u;
    {
        const bool branch_taken_0x4eb464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB464u;
        // 0x4eb468: 0x26150001  addiu       $s5, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb464) {
            ctx->pc = 0x4EB480u;
            goto label_4eb480;
        }
    }
    ctx->pc = 0x4EB46Cu;
    // 0x4eb46c: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4EB46Cu;
    SET_GPR_U32(ctx, 31, 0x4EB474u);
    ctx->pc = 0x4EB470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB46Cu;
    // 0x4eb470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4EB46Cu, 0x4EB474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB474u;
label_4eb474:
    // 0x4eb474: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4EB474u;
    SET_GPR_U32(ctx, 31, 0x4EB47Cu);
    ctx->pc = 0x4EB478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB474u;
    // 0x4eb478: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4EB474u, 0x4EB47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB47Cu;
label_4eb47c:
    // 0x4eb47c: 0x26150001  addiu       $s5, $s0, 0x1
    ctx->pc = 0x4eb47cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4eb480:
    // 0x4eb480: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4eb480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb484: 0x24130015  addiu       $s3, $zero, 0x15
    ctx->pc = 0x4eb484u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_4eb488:
    // 0x4eb488: 0xc154a1c  jal         func_552870
    ctx->pc = 0x4EB488u;
    SET_GPR_U32(ctx, 31, 0x4EB490u);
    ctx->pc = 0x4EB48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB488u;
    // 0x4eb48c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x4EB488u, 0x4EB490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB490u;
label_4eb490:
    // 0x4eb490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4eb490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb494: 0xc14fc58  jal         func_53F160
    ctx->pc = 0x4EB494u;
    SET_GPR_U32(ctx, 31, 0x4EB49Cu);
    ctx->pc = 0x4EB498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB494u;
    // 0x4eb498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F160u, 0x4EB494u, 0x4EB49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB49Cu;
label_4eb49c:
    // 0x4eb49c: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4EB49Cu;
    {
        const bool branch_taken_0x4eb49c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4eb49c) {
            ctx->pc = 0x4EB4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB49Cu;
            // 0x4eb4a0: 0xa3b30000  sb          $s3, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB4A4u;
            goto label_4eb4a4;
        }
    }
    ctx->pc = 0x4EB4A4u;
label_4eb4a4:
    // 0x4eb4a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4eb4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4eb4a8: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x4eb4a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4eb4ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4EB4ACu;
    {
        const bool branch_taken_0x4eb4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB4ACu;
        // 0x4eb4b0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb4ac) {
            ctx->pc = 0x4EB488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eb488;
        }
    }
    ctx->pc = 0x4EB4B4u;
    // 0x4eb4b4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4eb4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4eb4b8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4eb4b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4eb4bc: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4EB4BCu;
    {
        const bool branch_taken_0x4eb4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB4BCu;
        // 0x4eb4c0: 0x28620021  slti        $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb4bc) {
            ctx->pc = 0x4EB524u;
            goto label_4eb524;
        }
    }
    ctx->pc = 0x4EB4C4u;
    // 0x4eb4c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB4C4u;
    {
        const bool branch_taken_0x4eb4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb4c4) {
            ctx->pc = 0x4EB4DCu;
            goto label_4eb4dc;
        }
    }
    ctx->pc = 0x4EB4CCu;
    // 0x4eb4cc: 0x10770005  beq         $v1, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB4CCu;
    {
        const bool branch_taken_0x4eb4cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x4EB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB4CCu;
        // 0x4eb4d0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb4cc) {
            ctx->pc = 0x4EB4E4u;
            goto label_4eb4e4;
        }
    }
    ctx->pc = 0x4EB4D4u;
    // 0x4eb4d4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4EB4D4u;
    {
        const bool branch_taken_0x4eb4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB4D4u;
        // 0x4eb4d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb4d4) {
            ctx->pc = 0x4EB558u;
            goto label_4eb558;
        }
    }
    ctx->pc = 0x4EB4DCu;
label_4eb4dc:
    // 0x4eb4dc: 0x5476001c  bnel        $v1, $s6, . + 4 + (0x1C << 2)
    ctx->pc = 0x4EB4DCu;
    {
        const bool branch_taken_0x4eb4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x4eb4dc) {
            ctx->pc = 0x4EB4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB4DCu;
            // 0x4eb4e0: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB550u;
            goto label_4eb550;
        }
    }
    ctx->pc = 0x4EB4E4u;
label_4eb4e4:
    // 0x4eb4e4: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x4eb4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x4eb4e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4eb4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4eb4ec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EB4ECu;
    {
        const bool branch_taken_0x4eb4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB4ECu;
        // 0x4eb4f0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb4ec) {
            ctx->pc = 0x4EB50Cu;
            goto label_4eb50c;
        }
    }
    ctx->pc = 0x4EB4F4u;
    // 0x4eb4f4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4eb4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4eb4f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4eb4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb4fc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4EB4FCu;
    SET_GPR_U32(ctx, 31, 0x4EB504u);
    ctx->pc = 0x4EB500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB4FCu;
    // 0x4eb500: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4EB4FCu, 0x4EB504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB504u;
label_4eb504:
    // 0x4eb504: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4EB504u;
    {
        const bool branch_taken_0x4eb504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB504u;
        // 0x4eb508: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb504) {
            ctx->pc = 0x4EB564u;
            goto label_4eb564;
        }
    }
    ctx->pc = 0x4EB50Cu;
label_4eb50c:
    // 0x4eb50c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4eb50cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eb510: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4eb510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4eb514: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4EB514u;
    {
        const bool branch_taken_0x4eb514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB514u;
        // 0x4eb518: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb514) {
            ctx->pc = 0x4EB564u;
            goto label_4eb564;
        }
    }
    ctx->pc = 0x4EB51Cu;
    // 0x4eb51c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB51Cu;
    {
        const bool branch_taken_0x4eb51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB51Cu;
        // 0x4eb520: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb51c) {
            ctx->pc = 0x4EB538u;
            goto label_4eb538;
        }
    }
    ctx->pc = 0x4EB524u;
label_4eb524:
    // 0x4eb524: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x4eb524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4eb528: 0x1056000e  beq         $v0, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x4EB528u;
    {
        const bool branch_taken_0x4eb528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x4EB52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB528u;
        // 0x4eb52c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb528) {
            ctx->pc = 0x4EB564u;
            goto label_4eb564;
        }
    }
    ctx->pc = 0x4EB530u;
    // 0x4eb530: 0x1057000d  beq         $v0, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x4EB530u;
    {
        const bool branch_taken_0x4eb530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x4EB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB530u;
        // 0x4eb534: 0x2a02000b  slti        $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb530) {
            ctx->pc = 0x4EB568u;
            goto label_4eb568;
        }
    }
    ctx->pc = 0x4EB538u;
label_4eb538:
    // 0x4eb538: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4eb538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb53c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4eb53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb540: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4EB540u;
    SET_GPR_U32(ctx, 31, 0x4EB548u);
    ctx->pc = 0x4EB544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB540u;
    // 0x4eb544: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4EB540u, 0x4EB548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB548u;
label_4eb548:
    // 0x4eb548: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB548u;
    {
        const bool branch_taken_0x4eb548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB548u;
        // 0x4eb54c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb548) {
            ctx->pc = 0x4EB564u;
            goto label_4eb564;
        }
    }
    ctx->pc = 0x4EB550u;
label_4eb550:
    // 0x4eb550: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4eb550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4eb554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eb558:
    // 0x4eb558: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4EB558u;
    SET_GPR_U32(ctx, 31, 0x4EB560u);
    ctx->pc = 0x4EB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB558u;
    // 0x4eb55c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4EB558u, 0x4EB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB560u;
label_4eb560:
    // 0x4eb560: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x4eb560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4eb564:
    // 0x4eb564: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4eb564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
label_4eb568:
    // 0x4eb568: 0x1440ff99  bnez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x4EB568u;
    {
        const bool branch_taken_0x4eb568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb568) {
            ctx->pc = 0x4EB3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eb3d0;
        }
    }
    ctx->pc = 0x4EB570u;
label_4eb570:
    // 0x4eb570: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4eb570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4eb574: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4eb574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4eb578: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4eb578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4eb57c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4eb57cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4eb580: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4eb580u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4eb584: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4eb584u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4eb588: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4eb588u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4eb58c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4eb58cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4eb590: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4eb590u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eb594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4eb594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eb598: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4eb598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4eb59c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EB59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB59Cu;
        // 0x4eb5a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EB5A4u;
    // 0x4eb5a4: 0x0  nop
    ctx->pc = 0x4eb5a4u;
    // NOP
    // 0x4eb5a8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4eb5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4eb5ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4eb5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4eb5b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4eb5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4eb5b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4eb5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4eb5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4eb5bc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4eb5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4eb5c0: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x4eb5c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4eb5c4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4eb5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4eb5c8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4eb5c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb5cc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4eb5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4eb5d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4eb5d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4eb5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4eb5d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4eb5d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EB5DCu;
    SET_GPR_U32(ctx, 31, 0x4EB5E4u);
    ctx->pc = 0x4EB5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB5DCu;
    // 0x4eb5e0: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EB5DCu, 0x4EB5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB5E4u;
label_4eb5e4:
    // 0x4eb5e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4eb5e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4eb5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5ec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EB5ECu;
    SET_GPR_U32(ctx, 31, 0x4EB5F4u);
    ctx->pc = 0x4EB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB5ECu;
    // 0x4eb5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EB5ECu, 0x4EB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB5F4u;
label_4eb5f4:
    // 0x4eb5f4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4eb5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4eb5f8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4eb5f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4eb5fc: 0x1040013d  beqz        $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x4EB5FCu;
    {
        const bool branch_taken_0x4eb5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB5FCu;
        // 0x4eb600: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb5fc) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB604u;
    // 0x4eb604: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4eb604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4eb608: 0x24421470  addiu       $v0, $v0, 0x1470
    ctx->pc = 0x4eb608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5232));
    // 0x4eb60c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4eb60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4eb610: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4eb610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4eb614: 0x800008  jr          $a0
    ctx->pc = 0x4EB614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4EB61Cu: goto label_4eb61c;
            case 0x4EB7A8u: goto label_4eb7a8;
            case 0x4EB9B4u: goto label_4eb9b4;
            case 0x4EB9C4u: goto label_4eb9c4;
            case 0x4EB9F8u: goto label_4eb9f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB614u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4EB61Cu;
label_4eb61c:
    // 0x4eb61c: 0xc13ac4e  jal         func_4EB138
    ctx->pc = 0x4EB61Cu;
    SET_GPR_U32(ctx, 31, 0x4EB624u);
    ctx->pc = 0x4EB620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB61Cu;
    // 0x4eb620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB138u, 0x4EB61Cu, 0x4EB624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB624u;
label_4eb624:
    // 0x4eb624: 0x54400065  bnel        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x4EB624u;
    {
        const bool branch_taken_0x4eb624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb624) {
            ctx->pc = 0x4EB628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB624u;
            // 0x4eb628: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB7BCu;
            goto label_4eb7bc;
        }
    }
    ctx->pc = 0x4EB62Cu;
    // 0x4eb62c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eb62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb630: 0xc13ac16  jal         func_4EB058
    ctx->pc = 0x4EB630u;
    SET_GPR_U32(ctx, 31, 0x4EB638u);
    ctx->pc = 0x4EB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB630u;
    // 0x4eb634: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB058u, 0x4EB630u, 0x4EB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB638u;
label_4eb638:
    // 0x4eb638: 0x1440012f  bnez        $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x4EB638u;
    {
        const bool branch_taken_0x4eb638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EB63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB638u;
        // 0x4eb63c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb638) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB640u;
    // 0x4eb640: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x4eb640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4eb644: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4EB644u;
    {
        const bool branch_taken_0x4eb644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb644) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB64Cu;
    // 0x4eb64c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EB64Cu;
    SET_GPR_U32(ctx, 31, 0x4EB654u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EB64Cu, 0x4EB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB654u;
label_4eb654:
    // 0x4eb654: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4EB654u;
    {
        const bool branch_taken_0x4eb654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb654) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB65Cu;
    // 0x4eb65c: 0x1052001e  beq         $v0, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x4EB65Cu;
    {
        const bool branch_taken_0x4eb65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4EB660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB65Cu;
        // 0x4eb660: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb65c) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB664u;
    // 0x4eb664: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x4eb664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4eb668: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4eb668u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eb66c: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4EB66Cu;
    {
        const bool branch_taken_0x4eb66c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4EB670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB66Cu;
        // 0x4eb670: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb66c) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB674u;
    // 0x4eb674: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4EB674u;
    {
        const bool branch_taken_0x4eb674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB674u;
        // 0x4eb678: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb674) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB67Cu;
    // 0x4eb67c: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EB67Cu;
    {
        const bool branch_taken_0x4eb67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB67Cu;
        // 0x4eb680: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb67c) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB684u;
    // 0x4eb684: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4EB684u;
    {
        const bool branch_taken_0x4eb684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4eb684) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB68Cu;
    // 0x4eb68c: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB68Cu;
    SET_GPR_U32(ctx, 31, 0x4EB694u);
    ctx->pc = 0x4EB690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB68Cu;
    // 0x4eb690: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB68Cu, 0x4EB694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB694u;
label_4eb694:
    // 0x4eb694: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4eb694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4eb698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eb698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb69c: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4eb69cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eb6a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4eb6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4eb6a4: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4eb6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4eb6a8: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4eb6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4eb6ac: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4eb6acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4eb6b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4eb6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb6b4: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB6B4u;
    {
        const bool branch_taken_0x4eb6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6B4u;
        // 0x4eb6b8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6b4) {
            ctx->pc = 0x4EB6CCu;
            goto label_4eb6cc;
        }
    }
    ctx->pc = 0x4EB6BCu;
    // 0x4eb6bc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EB6BCu;
    SET_GPR_U32(ctx, 31, 0x4EB6C4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EB6BCu, 0x4EB6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB6C4u;
label_4eb6c4:
    // 0x4eb6c4: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB6C4u;
    {
        const bool branch_taken_0x4eb6c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6C4u;
        // 0x4eb6c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6c4) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB6CCu;
label_4eb6cc:
    // 0x4eb6cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4eb6ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb6d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4eb6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4eb6d4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4eb6d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4eb6d8:
    // 0x4eb6d8: 0x12600107  beqz        $s3, . + 4 + (0x107 << 2)
    ctx->pc = 0x4EB6D8u;
    {
        const bool branch_taken_0x4eb6d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6D8u;
        // 0x4eb6dc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6d8) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB6E0u;
    // 0x4eb6e0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb6e4: 0xc13ab08  jal         func_4EAC20
    ctx->pc = 0x4EB6E4u;
    SET_GPR_U32(ctx, 31, 0x4EB6ECu);
    ctx->pc = 0x4EB6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB6E4u;
    // 0x4eb6e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAC20u, 0x4EB6E4u, 0x4EB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB6ECu;
label_4eb6ec:
    // 0x4eb6ec: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x4EB6ECu;
    {
        const bool branch_taken_0x4eb6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6ECu;
        // 0x4eb6f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6ec) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB6F4u;
    // 0x4eb6f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eb6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb6f8: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4EB6F8u;
    {
        const bool branch_taken_0x4eb6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4eb6f8) {
            ctx->pc = 0x4EB6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB6F8u;
            // 0x4eb6fc: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB728u;
            goto label_4eb728;
        }
    }
    ctx->pc = 0x4EB700u;
    // 0x4eb700: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EB700u;
    SET_GPR_U32(ctx, 31, 0x4EB708u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EB700u, 0x4EB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB708u;
label_4eb708:
    // 0x4eb708: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB708u;
    {
        const bool branch_taken_0x4eb708 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB708u;
        // 0x4eb70c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb708) {
            ctx->pc = 0x4EB724u;
            goto label_4eb724;
        }
    }
    ctx->pc = 0x4EB710u;
    // 0x4eb710: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb714: 0xc13aaba  jal         func_4EAAE8
    ctx->pc = 0x4EB714u;
    SET_GPR_U32(ctx, 31, 0x4EB71Cu);
    ctx->pc = 0x4EB718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB714u;
    // 0x4eb718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAAE8u, 0x4EB714u, 0x4EB71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB71Cu;
label_4eb71c:
    // 0x4eb71c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB71Cu;
    {
        const bool branch_taken_0x4eb71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB71Cu;
        // 0x4eb720: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb71c) {
            ctx->pc = 0x4EB738u;
            goto label_4eb738;
        }
    }
    ctx->pc = 0x4EB724u;
label_4eb724:
    // 0x4eb724: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4eb728:
    // 0x4eb728: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eb728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb72c: 0xc13aaba  jal         func_4EAAE8
    ctx->pc = 0x4EB72Cu;
    SET_GPR_U32(ctx, 31, 0x4EB734u);
    ctx->pc = 0x4EB730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB72Cu;
    // 0x4eb730: 0x9226002c  lbu         $a2, 0x2C($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAAE8u, 0x4EB72Cu, 0x4EB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB734u;
label_4eb734:
    // 0x4eb734: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eb734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4eb738:
    // 0x4eb738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eb738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb73c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB73Cu;
    {
        const bool branch_taken_0x4eb73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB73Cu;
        // 0x4eb740: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb73c) {
            ctx->pc = 0x4EB754u;
            goto label_4eb754;
        }
    }
    ctx->pc = 0x4EB744u;
    // 0x4eb744: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EB744u;
    {
        const bool branch_taken_0x4eb744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB744u;
        // 0x4eb748: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb744) {
            ctx->pc = 0x4EB754u;
            goto label_4eb754;
        }
    }
    ctx->pc = 0x4EB74Cu;
    // 0x4eb74c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EB74Cu;
    {
        const bool branch_taken_0x4eb74c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB74Cu;
        // 0x4eb750: 0x2622001c  addiu       $v0, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb74c) {
            ctx->pc = 0x4EB790u;
            goto label_4eb790;
        }
    }
    ctx->pc = 0x4EB754u;
label_4eb754:
    // 0x4eb754: 0x2630001c  addiu       $s0, $s1, 0x1C
    ctx->pc = 0x4eb754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4eb758: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4eb758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb75c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb760: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4EB760u;
    SET_GPR_U32(ctx, 31, 0x4EB768u);
    ctx->pc = 0x4EB764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB760u;
    // 0x4eb764: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4EB760u, 0x4EB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB768u;
label_4eb768:
    // 0x4eb768: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4eb768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb76c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb770: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eb770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eb774: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eb774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eb778: 0x0  nop
    ctx->pc = 0x4eb778u;
    // NOP
    // 0x4eb77c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x4eb77cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x4eb780: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x4EB780u;
    SET_GPR_U32(ctx, 31, 0x4EB788u);
    ctx->pc = 0x4EB784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB780u;
    // 0x4eb784: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x4EB780u, 0x4EB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB788u;
label_4eb788:
    // 0x4eb788: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x4EB788u;
    {
        const bool branch_taken_0x4eb788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB788u;
        // 0x4eb78c: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb788) {
            ctx->pc = 0x4EB9B4u;
            goto label_4eb9b4;
        }
    }
    ctx->pc = 0x4EB790u;
label_4eb790:
    // 0x4eb790: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4eb790u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eb794: 0x0  nop
    ctx->pc = 0x4eb794u;
    // NOP
    // 0x4eb798: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x4eb798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x4eb79c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x4eb79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x4eb7a0: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4EB7A0u;
    {
        const bool branch_taken_0x4eb7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7A0u;
        // 0x4eb7a4: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7a0) {
            ctx->pc = 0x4EB9B4u;
            goto label_4eb9b4;
        }
    }
    ctx->pc = 0x4EB7A8u;
label_4eb7a8:
    // 0x4eb7a8: 0xc13ac4e  jal         func_4EB138
    ctx->pc = 0x4EB7A8u;
    SET_GPR_U32(ctx, 31, 0x4EB7B0u);
    ctx->pc = 0x4EB7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB7A8u;
    // 0x4eb7ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB138u, 0x4EB7A8u, 0x4EB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB7B0u;
label_4eb7b0:
    // 0x4eb7b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB7B0u;
    {
        const bool branch_taken_0x4eb7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7B0u;
        // 0x4eb7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7b0) {
            ctx->pc = 0x4EB7CCu;
            goto label_4eb7cc;
        }
    }
    ctx->pc = 0x4EB7B8u;
    // 0x4eb7b8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4eb7bc:
    // 0x4eb7bc: 0xc13ac9c  jal         func_4EB270
    ctx->pc = 0x4EB7BCu;
    SET_GPR_U32(ctx, 31, 0x4EB7C4u);
    ctx->pc = 0x4EB7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB7BCu;
    // 0x4eb7c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB270u;
    goto label_4eb270;
    ctx->pc = 0x4EB7C4u;
label_4eb7c4:
    // 0x4eb7c4: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x4EB7C4u;
    {
        const bool branch_taken_0x4eb7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7C4u;
        // 0x4eb7c8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7c4) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB7CCu;
label_4eb7cc:
    // 0x4eb7cc: 0xc13ac16  jal         func_4EB058
    ctx->pc = 0x4EB7CCu;
    SET_GPR_U32(ctx, 31, 0x4EB7D4u);
    ctx->pc = 0x4EB7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB7CCu;
    // 0x4eb7d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB058u, 0x4EB7CCu, 0x4EB7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB7D4u;
label_4eb7d4:
    // 0x4eb7d4: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x4EB7D4u;
    {
        const bool branch_taken_0x4eb7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7D4u;
        // 0x4eb7d8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7d4) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB7DCu;
    // 0x4eb7dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4eb7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4eb7e0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4eb7e0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eb7e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4eb7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4eb7e8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4eb7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb7ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4eb7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb7f0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4eb7f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4eb7f4: 0x1443004d  bne         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x4EB7F4u;
    {
        const bool branch_taken_0x4eb7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7F4u;
        // 0x4eb7f8: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7f4) {
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB7FCu;
    // 0x4eb7fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4eb7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4eb800: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4eb800u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4eb804: 0x5460004a  bnel        $v1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x4EB804u;
    {
        const bool branch_taken_0x4eb804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb804) {
            ctx->pc = 0x4EB808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB804u;
            // 0x4eb808: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB930u;
            goto label_4eb930;
        }
    }
    ctx->pc = 0x4EB80Cu;
    // 0x4eb80c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4eb80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4eb810: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4eb810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4eb814: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4eb814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4eb818: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4EB818u;
    SET_GPR_U32(ctx, 31, 0x4EB820u);
    ctx->pc = 0x4EB81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB818u;
    // 0x4eb81c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4EB818u, 0x4EB820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB820u;
label_4eb820:
    // 0x4eb820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eb820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eb824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb828: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x4EB828u;
    SET_GPR_U32(ctx, 31, 0x4EB830u);
    ctx->pc = 0x4EB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB828u;
    // 0x4eb82c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x4EB828u, 0x4EB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB830u;
label_4eb830:
    // 0x4eb830: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EB830u;
    {
        const bool branch_taken_0x4eb830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB830u;
        // 0x4eb834: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb830) {
            ctx->pc = 0x4EB88Cu;
            goto label_4eb88c;
        }
    }
    ctx->pc = 0x4EB838u;
    // 0x4eb838: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x4eb838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4eb83c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4eb83cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eb840: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EB840u;
    {
        const bool branch_taken_0x4eb840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4EB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB840u;
        // 0x4eb844: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb840) {
            ctx->pc = 0x4EB88Cu;
            goto label_4eb88c;
        }
    }
    ctx->pc = 0x4EB848u;
    // 0x4eb848: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EB848u;
    {
        const bool branch_taken_0x4eb848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB848u;
        // 0x4eb84c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb848) {
            ctx->pc = 0x4EB88Cu;
            goto label_4eb88c;
        }
    }
    ctx->pc = 0x4EB850u;
    // 0x4eb850: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4eb850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4eb854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb858: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EB858u;
    SET_GPR_U32(ctx, 31, 0x4EB860u);
    ctx->pc = 0x4EB85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB858u;
    // 0x4eb85c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EB858u, 0x4EB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB860u;
label_4eb860:
    // 0x4eb860: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4eb860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4eb864: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4eb864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4eb868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4eb868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb86c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4eb86cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb870: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4eb870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb874: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4EB874u;
    SET_GPR_U32(ctx, 31, 0x4EB87Cu);
    ctx->pc = 0x4EB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB874u;
    // 0x4eb878: 0xa3a20020  sb          $v0, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4EB874u, 0x4EB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB87Cu;
label_4eb87c:
    // 0x4eb87c: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB87Cu;
    SET_GPR_U32(ctx, 31, 0x4EB884u);
    ctx->pc = 0x4EB880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB87Cu;
    // 0x4eb880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB87Cu, 0x4EB884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB884u;
label_4eb884:
    // 0x4eb884: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x4EB884u;
    {
        const bool branch_taken_0x4eb884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB884u;
        // 0x4eb888: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb884) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB88Cu;
label_4eb88c:
    // 0x4eb88c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4eb88cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4eb890: 0xc147460  jal         func_51D180
    ctx->pc = 0x4EB890u;
    SET_GPR_U32(ctx, 31, 0x4EB898u);
    ctx->pc = 0x4EB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB890u;
    // 0x4eb894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4EB890u, 0x4EB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB898u;
label_4eb898:
    // 0x4eb898: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4eb898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb89c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4eb89cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eb8a0: 0x0  nop
    ctx->pc = 0x4eb8a0u;
    // NOP
    // 0x4eb8a4: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x4EB8A4u;
    {
        const bool branch_taken_0x4eb8a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EB8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB8A4u;
        // 0x4eb8a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb8a4) {
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB8ACu;
    // 0x4eb8ac: 0x5280001f  beql        $s4, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4EB8ACu;
    {
        const bool branch_taken_0x4eb8ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb8ac) {
            ctx->pc = 0x4EB8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB8ACu;
            // 0x4eb8b0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB8B4u;
    // 0x4eb8b4: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x4eb8b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x4eb8b8: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4EB8B8u;
    {
        const bool branch_taken_0x4eb8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb8b8) {
            ctx->pc = 0x4EB8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB8B8u;
            // 0x4eb8bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB8C0u;
    // 0x4eb8c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4eb8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb8c4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4eb8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4eb8c8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4eb8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4eb8cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4eb8ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4eb8d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eb8d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eb8d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4eb8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb8d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb8dc: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x4eb8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x4eb8e0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4eb8e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4eb8e4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4EB8E4u;
    SET_GPR_U32(ctx, 31, 0x4EB8ECu);
    ctx->pc = 0x4EB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB8E4u;
    // 0x4eb8e8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4EB8E4u, 0x4EB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB8ECu;
label_4eb8ec:
    // 0x4eb8ec: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x4eb8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eb8f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4eb8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb8f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eb8f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eb8f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eb8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eb8fc: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x4eb8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4eb900: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4eb900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4eb904: 0x0  nop
    ctx->pc = 0x4eb904u;
    // NOP
    // 0x4eb908: 0x0  nop
    ctx->pc = 0x4eb908u;
    // NOP
    // 0x4eb90c: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4eb90cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4eb910: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4eb910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb914: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x4eb914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eb918: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x4eb918u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4eb91c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4eb91cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4eb920: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4EB920u;
    SET_GPR_U32(ctx, 31, 0x4EB928u);
    ctx->pc = 0x4EB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB920u;
    // 0x4eb924: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4EB920u, 0x4EB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB928u;
label_4eb928:
    // 0x4eb928: 0xe6340024  swc1        $f20, 0x24($s1)
    ctx->pc = 0x4eb928u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
label_4eb92c:
    // 0x4eb92c: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x4eb92cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
label_4eb930:
    // 0x4eb930: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x4eb930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4eb934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4eb938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb93c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EB93Cu;
    SET_GPR_U32(ctx, 31, 0x4EB944u);
    ctx->pc = 0x4EB940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB93Cu;
    // 0x4eb940: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EB93Cu, 0x4EB944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB944u;
label_4eb944:
    // 0x4eb944: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4eb944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4eb948: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x4eb948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x4eb94c: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x4EB94Cu;
    {
        const bool branch_taken_0x4eb94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB94Cu;
        // 0x4eb950: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb94c) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB954u;
    // 0x4eb954: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x4eb954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x4eb958: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4eb958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4eb95c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4eb95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4eb960: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4eb960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4eb964: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb968: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4eb968u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4eb96c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4eb96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb970: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EB970u;
    SET_GPR_U32(ctx, 31, 0x4EB978u);
    ctx->pc = 0x4EB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB970u;
    // 0x4eb974: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EB970u, 0x4EB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB978u;
label_4eb978:
    // 0x4eb978: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x4eb978u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4eb97c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB97Cu;
    {
        const bool branch_taken_0x4eb97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb97c) {
            ctx->pc = 0x4EB994u;
            goto label_4eb994;
        }
    }
    ctx->pc = 0x4EB984u;
    // 0x4eb984: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB984u;
    SET_GPR_U32(ctx, 31, 0x4EB98Cu);
    ctx->pc = 0x4EB988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB984u;
    // 0x4eb988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB984u, 0x4EB98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB98Cu;
label_4eb98c:
    // 0x4eb98c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4EB98Cu;
    {
        const bool branch_taken_0x4eb98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB98Cu;
        // 0x4eb990: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb98c) {
            ctx->pc = 0x4EB9B8u;
            goto label_4eb9b8;
        }
    }
    ctx->pc = 0x4EB994u;
label_4eb994:
    // 0x4eb994: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB994u;
    {
        const bool branch_taken_0x4eb994 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB994u;
        // 0x4eb998: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb994) {
            ctx->pc = 0x4EB9A8u;
            goto label_4eb9a8;
        }
    }
    ctx->pc = 0x4EB99Cu;
    // 0x4eb99c: 0x92830bfc  lbu         $v1, 0xBFC($s4)
    ctx->pc = 0x4eb99cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3068)));
    // 0x4eb9a0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB9A0u;
    {
        const bool branch_taken_0x4eb9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4eb9a0) {
            ctx->pc = 0x4EB9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB9A0u;
            // 0x4eb9a4: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB9B8u;
            goto label_4eb9b8;
        }
    }
    ctx->pc = 0x4EB9A8u;
label_4eb9a8:
    // 0x4eb9a8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb9ac: 0xc18755a  jal         func_61D568
    ctx->pc = 0x4EB9ACu;
    SET_GPR_U32(ctx, 31, 0x4EB9B4u);
    ctx->pc = 0x4EB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB9ACu;
    // 0x4eb9b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61D568u, 0x4EB9ACu, 0x4EB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB9B4u;
label_4eb9b4:
    // 0x4eb9b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4eb9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4eb9b8:
    // 0x4eb9b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4eb9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4eb9bc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4EB9BCu;
    {
        const bool branch_taken_0x4eb9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB9BCu;
        // 0x4eb9c0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb9bc) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB9C4u;
label_4eb9c4:
    // 0x4eb9c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eb9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb9c8: 0xc13ab38  jal         func_4EACE0
    ctx->pc = 0x4EB9C8u;
    SET_GPR_U32(ctx, 31, 0x4EB9D0u);
    ctx->pc = 0x4EB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB9C8u;
    // 0x4eb9cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EACE0u, 0x4EB9C8u, 0x4EB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB9D0u;
label_4eb9d0:
    // 0x4eb9d0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4eb9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4eb9d4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4eb9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4eb9d8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4EB9D8u;
    {
        const bool branch_taken_0x4eb9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB9D8u;
        // 0x4eb9dc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb9d8) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB9E0u;
    // 0x4eb9e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4eb9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4eb9e4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4eb9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4eb9e8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4eb9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4eb9ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4eb9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4eb9f0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4EB9F0u;
    {
        const bool branch_taken_0x4eb9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB9F0u;
        // 0x4eb9f4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb9f0) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB9F8u;
label_4eb9f8:
    // 0x4eb9f8: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4EB9F8u;
    SET_GPR_U32(ctx, 31, 0x4EBA00u);
    ctx->pc = 0x4EB9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB9F8u;
    // 0x4eb9fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4EB9F8u, 0x4EBA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA00u;
label_4eba00:
    // 0x4eba00: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4eba00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4eba04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4eba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eba08: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4eba08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4eba0c: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4eba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4eba10: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4eba10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4eba14: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4eba14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4eba18: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eba18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eba1c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4eba1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4eba20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EBA20u;
    {
        const bool branch_taken_0x4eba20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBA20u;
        // 0x4eba24: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eba20) {
            ctx->pc = 0x4EBA48u;
            goto label_4eba48;
        }
    }
    ctx->pc = 0x4EBA28u;
    // 0x4eba28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4eba28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4eba2c: 0x24421490  addiu       $v0, $v0, 0x1490
    ctx->pc = 0x4eba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5264));
    // 0x4eba30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4eba30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4eba34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4eba34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4eba38: 0x800008  jr          $a0
    ctx->pc = 0x4EBA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4EBA40u: goto label_4eba40;
            case 0x4EBA48u: goto label_4eba48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBA38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4EBA40u;
label_4eba40:
    // 0x4eba40: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EBA40u;
    SET_GPR_U32(ctx, 31, 0x4EBA48u);
    ctx->pc = 0x4EBA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBA40u;
    // 0x4eba44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EBA40u, 0x4EBA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA48u;
label_4eba48:
    // 0x4eba48: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x4eba48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4eba4c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4EBA4Cu;
    {
        const bool branch_taken_0x4eba4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBA4Cu;
        // 0x4eba50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eba4c) {
            ctx->pc = 0x4EBAF0u;
            goto label_4ebaf0;
        }
    }
    ctx->pc = 0x4EBA54u;
    // 0x4eba54: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eba54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eba58: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4EBA58u;
    {
        const bool branch_taken_0x4eba58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EBA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBA58u;
        // 0x4eba5c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eba58) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EBA60u;
    // 0x4eba60: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4eba60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4eba64: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4EBA64u;
    SET_GPR_U32(ctx, 31, 0x4EBA6Cu);
    ctx->pc = 0x4EBA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBA64u;
    // 0x4eba68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4EBA64u, 0x4EBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA6Cu;
label_4eba6c:
    // 0x4eba6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4eba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eba70: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EBA70u;
    {
        const bool branch_taken_0x4eba70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4eba70) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBA78u;
    // 0x4eba78: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4EBA78u;
    SET_GPR_U32(ctx, 31, 0x4EBA80u);
    ctx->pc = 0x4EBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBA78u;
    // 0x4eba7c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4EBA78u, 0x4EBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA80u;
label_4eba80:
    // 0x4eba80: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4eba80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4eba84: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4EBA84u;
    {
        const bool branch_taken_0x4eba84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4eba84) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBA8Cu;
    // 0x4eba8c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4EBA8Cu;
    SET_GPR_U32(ctx, 31, 0x4EBA94u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4EBA8Cu, 0x4EBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA94u;
label_4eba94:
    // 0x4eba94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EBA94u;
    {
        const bool branch_taken_0x4eba94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eba94) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBA9Cu;
    // 0x4eba9c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4EBA9Cu;
    SET_GPR_U32(ctx, 31, 0x4EBAA4u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4EBA9Cu, 0x4EBAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAA4u;
label_4ebaa4:
    // 0x4ebaa4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EBAA4u;
    {
        const bool branch_taken_0x4ebaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ebaa4) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBAACu;
    // 0x4ebaac: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4EBAACu;
    SET_GPR_U32(ctx, 31, 0x4EBAB4u);
    ctx->pc = 0x4EBAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAACu;
    // 0x4ebab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4EBAACu, 0x4EBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAB4u;
label_4ebab4:
    // 0x4ebab4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4EBAB4u;
    SET_GPR_U32(ctx, 31, 0x4EBABCu);
    ctx->pc = 0x4EBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAB4u;
    // 0x4ebab8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4EBAB4u, 0x4EBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBABCu;
label_4ebabc:
    // 0x4ebabc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4EBABCu;
    SET_GPR_U32(ctx, 31, 0x4EBAC4u);
    ctx->pc = 0x4EBAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBABCu;
    // 0x4ebac0: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4EBABCu, 0x4EBAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAC4u;
label_4ebac4:
    // 0x4ebac4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4ebac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ebac8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4EBAC8u;
    {
        const bool branch_taken_0x4ebac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBAC8u;
        // 0x4ebacc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebac8) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EBAD0u;
    // 0x4ebad0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4EBAD0u;
    SET_GPR_U32(ctx, 31, 0x4EBAD8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4EBAD0u, 0x4EBAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAD8u;
label_4ebad8:
    // 0x4ebad8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EBAD8u;
    {
        const bool branch_taken_0x4ebad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBAD8u;
        // 0x4ebadc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebad8) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EBAE0u;
    // 0x4ebae0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4EBAE0u;
    SET_GPR_U32(ctx, 31, 0x4EBAE8u);
    ctx->pc = 0x4EBAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAE0u;
    // 0x4ebae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4EBAE0u, 0x4EBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAE8u;
label_4ebae8:
    // 0x4ebae8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4EBAE8u;
    SET_GPR_U32(ctx, 31, 0x4EBAF0u);
    ctx->pc = 0x4EBAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAE8u;
    // 0x4ebaec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4EBAE8u, 0x4EBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAF0u;
label_4ebaf0:
    // 0x4ebaf0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4ebaf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ebaf4:
    // 0x4ebaf4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4ebaf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4ebaf8:
    // 0x4ebaf8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ebaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ebafc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ebafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ebb00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4ebb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ebb04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ebb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ebb08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4ebb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ebb0c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4ebb0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ebb10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ebb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ebb14: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4ebb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ebb18: 0x3e00008  jr          $ra
    ctx->pc = 0x4EBB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBB18u;
        // 0x4ebb1c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EBB20u;
    // 0x4ebb20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4ebb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4ebb24: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4ebb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4ebb28: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4ebb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4ebb2c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4ebb2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb30: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4ebb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4ebb34: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ebb34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb38: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4ebb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4ebb3c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ebb3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb40: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4ebb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4ebb44: 0x30beffff  andi        $fp, $a1, 0xFFFF
    ctx->pc = 0x4ebb44u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ebb48: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4ebb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4ebb4c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4ebb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4ebb50: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4ebb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4ebb54: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4ebb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4ebb58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4ebb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4ebb5c: 0x1520005d  bnez        $t1, . + 4 + (0x5D << 2)
    ctx->pc = 0x4EBB5Cu;
    {
        const bool branch_taken_0x4ebb5c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EBB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBB5Cu;
        // 0x4ebb60: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebb5c) {
            ctx->pc = 0x4EBCD4u;
            goto label_4ebcd4;
        }
    }
    ctx->pc = 0x4EBB64u;
    // 0x4ebb64: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4ebb64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4ebb68: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4EBB68u;
    SET_GPR_U32(ctx, 31, 0x4EBB70u);
    ctx->pc = 0x4EBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBB68u;
    // 0x4ebb6c: 0x26530150  addiu       $s3, $s2, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4EBB68u, 0x4EBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBB70u;
label_4ebb70:
    // 0x4ebb70: 0x9057156b  lbu         $s7, 0x156B($v0)
    ctx->pc = 0x4ebb70u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ebb74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ebb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb78: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4EBB78u;
    SET_GPR_U32(ctx, 31, 0x4EBB80u);
    ctx->pc = 0x4EBB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBB78u;
    // 0x4ebb7c: 0x264503fc  addiu       $a1, $s2, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4EBB78u, 0x4EBB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBB80u;
label_4ebb80:
    // 0x4ebb80: 0x2a8c0  sll         $s5, $v0, 3
    ctx->pc = 0x4ebb80u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4ebb84: 0x3c013f6a  lui         $at, 0x3F6A
    ctx->pc = 0x4ebb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16234 << 16));
    // 0x4ebb88: 0x3421dcc5  ori         $at, $at, 0xDCC5
    ctx->pc = 0x4ebb88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56517);
    // 0x4ebb8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ebb8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ebb90: 0x2951821  addu        $v1, $s4, $s5
    ctx->pc = 0x4ebb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x4ebb94: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ebb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ebb98: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4ebb98u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebb9c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x4ebb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4ebba0: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x4ebba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebba4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ebba4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ebba8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4ebba8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4ebbac: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x4ebbacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x4ebbb0: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x4ebbb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebbb4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4ebbb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4ebbb8: 0xc4420018  lwc1        $f2, 0x18($v0)
    ctx->pc = 0x4ebbb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ebbbc: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x4ebbbcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ebbc0: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x4ebbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebbc4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4ebbc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4ebbc8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x4ebbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebbcc: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x4ebbccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4ebbd0: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x4ebbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebbd4: 0xe661000c  swc1        $f1, 0xC($s3)
    ctx->pc = 0x4ebbd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x4ebbd8: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x4ebbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebbdc: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EBBDCu;
    {
        const bool branch_taken_0x4ebbdc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBBDCu;
        // 0x4ebbe0: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebbdc) {
            ctx->pc = 0x4EBBF4u;
            goto label_4ebbf4;
        }
    }
    ctx->pc = 0x4EBBE4u;
    // 0x4ebbe4: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x4ebbe4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x4ebbe8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4ebbe8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4ebbec: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4ebbecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ebbf0: 0xe661000c  swc1        $f1, 0xC($s3)
    ctx->pc = 0x4ebbf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_4ebbf4:
    // 0x4ebbf4: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x4ebbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ebbf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ebbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebbfc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ebbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc00: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4EBC00u;
    SET_GPR_U32(ctx, 31, 0x4EBC08u);
    ctx->pc = 0x4EBC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC00u;
    // 0x4ebc04: 0x265101b0  addiu       $s1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4EBC00u, 0x4EBC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC08u;
label_4ebc08:
    // 0x4ebc08: 0x26500158  addiu       $s0, $s2, 0x158
    ctx->pc = 0x4ebc08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 344));
    // 0x4ebc0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ebc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ebc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc14: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EBC14u;
    SET_GPR_U32(ctx, 31, 0x4EBC1Cu);
    ctx->pc = 0x4EBC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC14u;
    // 0x4ebc18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EBC14u, 0x4EBC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC1Cu;
label_4ebc1c:
    // 0x4ebc1c: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x4ebc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ebc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc24: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4EBC24u;
    SET_GPR_U32(ctx, 31, 0x4EBC2Cu);
    ctx->pc = 0x4EBC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC24u;
    // 0x4ebc28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4EBC24u, 0x4EBC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC2Cu;
label_4ebc2c:
    // 0x4ebc2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ebc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc34: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EBC34u;
    SET_GPR_U32(ctx, 31, 0x4EBC3Cu);
    ctx->pc = 0x4EBC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC34u;
    // 0x4ebc38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EBC34u, 0x4EBC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC3Cu;
label_4ebc3c:
    // 0x4ebc3c: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x4ebc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebc40: 0x2951021  addu        $v0, $s4, $s5
    ctx->pc = 0x4ebc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x4ebc44: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4ebc44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4ebc48: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ebc48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ebc4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ebc4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ebc50: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x4ebc50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc54: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x4ebc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ebc58: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4ebc58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc5c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ebc5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ebc60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ebc60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ebc64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ebc64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ebc68: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4ebc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc6c: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x4ebc6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x4ebc70: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ebc70u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ebc74: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4EBC74u;
    SET_GPR_U32(ctx, 31, 0x4EBC7Cu);
    ctx->pc = 0x4EBC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC74u;
    // 0x4ebc78: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4EBC74u, 0x4EBC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC7Cu;
label_4ebc7c:
    // 0x4ebc7c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ebc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ebc80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ebc80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ebc84: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ebc84u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebc88: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4ebc88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4ebc8c: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4ebc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4ebc90: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ebc90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ebc94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ebc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ebc98: 0x0  nop
    ctx->pc = 0x4ebc98u;
    // NOP
    // 0x4ebc9c: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x4ebc9cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x4ebca0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4EBCA0u;
    SET_GPR_U32(ctx, 31, 0x4EBCA8u);
    ctx->pc = 0x4EBCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCA0u;
    // 0x4ebca4: 0x968821  addu        $s1, $a0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4EBCA0u, 0x4EBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCA8u;
label_4ebca8:
    // 0x4ebca8: 0x2630004c  addiu       $s0, $s1, 0x4C
    ctx->pc = 0x4ebca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x4ebcac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebcb0: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4EBCB0u;
    SET_GPR_U32(ctx, 31, 0x4EBCB8u);
    ctx->pc = 0x4EBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCB0u;
    // 0x4ebcb4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4EBCB0u, 0x4EBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCB8u;
label_4ebcb8:
    // 0x4ebcb8: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EBCB8u;
    {
        const bool branch_taken_0x4ebcb8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBCB8u;
        // 0x4ebcbc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebcb8) {
            ctx->pc = 0x4EBCD8u;
            goto label_4ebcd8;
        }
    }
    ctx->pc = 0x4EBCC0u;
    // 0x4ebcc0: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4EBCC0u;
    SET_GPR_U32(ctx, 31, 0x4EBCC8u);
    ctx->pc = 0x4EBCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCC0u;
    // 0x4ebcc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4EBCC0u, 0x4EBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCC8u;
label_4ebcc8:
    // 0x4ebcc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ebcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebccc: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4EBCCCu;
    SET_GPR_U32(ctx, 31, 0x4EBCD4u);
    ctx->pc = 0x4EBCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCCCu;
    // 0x4ebcd0: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4EBCCCu, 0x4EBCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCD4u;
label_4ebcd4:
    // 0x4ebcd4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4ebcd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4ebcd8:
    // 0x4ebcd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ebcd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebcdc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4ebcdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ebce0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4ebce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ebce4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4ebce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ebce8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4ebce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ebcec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4ebcecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ebcf0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4ebcf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ebcf4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4ebcf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ebcf8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4ebcf8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ebcfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4ebcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ebd00: 0x3e00008  jr          $ra
    ctx->pc = 0x4EBD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EBD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBD00u;
        // 0x4ebd04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EBD08u;
}
