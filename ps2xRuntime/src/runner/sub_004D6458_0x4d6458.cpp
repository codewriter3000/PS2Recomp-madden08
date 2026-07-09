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

// Function: sub_004D6458
// Address: 0x4d6458 - 0x4d6e78
void sub_004D6458_0x4d6458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D6458_0x4d6458");
#endif

    switch (ctx->pc) {
        case 0x4d64acu: goto label_4d64ac;
        case 0x4d64c4u: goto label_4d64c4;
        case 0x4d64d4u: goto label_4d64d4;
        case 0x4d64e0u: goto label_4d64e0;
        case 0x4d64f0u: goto label_4d64f0;
        case 0x4d65d8u: goto label_4d65d8;
        case 0x4d65f0u: goto label_4d65f0;
        case 0x4d6620u: goto label_4d6620;
        case 0x4d6628u: goto label_4d6628;
        case 0x4d664cu: goto label_4d664c;
        case 0x4d6654u: goto label_4d6654;
        case 0x4d6678u: goto label_4d6678;
        case 0x4d66b8u: goto label_4d66b8;
        case 0x4d66ccu: goto label_4d66cc;
        case 0x4d6730u: goto label_4d6730;
        case 0x4d6748u: goto label_4d6748;
        case 0x4d6758u: goto label_4d6758;
        case 0x4d6768u: goto label_4d6768;
        case 0x4d6778u: goto label_4d6778;
        case 0x4d6788u: goto label_4d6788;
        case 0x4d67a0u: goto label_4d67a0;
        case 0x4d67b0u: goto label_4d67b0;
        case 0x4d67c0u: goto label_4d67c0;
        case 0x4d67d0u: goto label_4d67d0;
        case 0x4d67dcu: goto label_4d67dc;
        case 0x4d6810u: goto label_4d6810;
        case 0x4d681cu: goto label_4d681c;
        case 0x4d68bcu: goto label_4d68bc;
        case 0x4d68dcu: goto label_4d68dc;
        case 0x4d69e0u: goto label_4d69e0;
        case 0x4d6a24u: goto label_4d6a24;
        case 0x4d6a54u: goto label_4d6a54;
        case 0x4d6a7cu: goto label_4d6a7c;
        case 0x4d6a90u: goto label_4d6a90;
        case 0x4d6aecu: goto label_4d6aec;
        case 0x4d6af4u: goto label_4d6af4;
        case 0x4d6afcu: goto label_4d6afc;
        case 0x4d6b0cu: goto label_4d6b0c;
        case 0x4d6b30u: goto label_4d6b30;
        case 0x4d6b48u: goto label_4d6b48;
        case 0x4d6b74u: goto label_4d6b74;
        case 0x4d6bdcu: goto label_4d6bdc;
        case 0x4d6c08u: goto label_4d6c08;
        case 0x4d6c20u: goto label_4d6c20;
        case 0x4d6c3cu: goto label_4d6c3c;
        case 0x4d6c60u: goto label_4d6c60;
        case 0x4d6c68u: goto label_4d6c68;
        case 0x4d6c8cu: goto label_4d6c8c;
        case 0x4d6cd4u: goto label_4d6cd4;
        case 0x4d6cdcu: goto label_4d6cdc;
        case 0x4d6cecu: goto label_4d6cec;
        case 0x4d6d04u: goto label_4d6d04;
        case 0x4d6d34u: goto label_4d6d34;
        case 0x4d6d44u: goto label_4d6d44;
        case 0x4d6d50u: goto label_4d6d50;
        case 0x4d6d60u: goto label_4d6d60;
        case 0x4d6d6cu: goto label_4d6d6c;
        case 0x4d6d8cu: goto label_4d6d8c;
        case 0x4d6da0u: goto label_4d6da0;
        case 0x4d6df0u: goto label_4d6df0;
        case 0x4d6e10u: goto label_4d6e10;
        case 0x4d6e2cu: goto label_4d6e2c;
        case 0x4d6e40u: goto label_4d6e40;
        default: break;
    }

    ctx->pc = 0x4d6458u;

    // 0x4d6458: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d6458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d645c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d645cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d6460: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d6460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d6464: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4d6464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6468: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d6468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d646c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d646cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6470: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d6470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d6474: 0x3112ffff  andi        $s2, $t0, 0xFFFF
    ctx->pc = 0x4d6474u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x4d6478: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4d6478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4d647c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4d647cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d6480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d6484: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D6484u;
    {
        const bool branch_taken_0x4d6484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6484u;
        // 0x4d6488: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6484) {
            ctx->pc = 0x4D64E4u;
            goto label_4d64e4;
        }
    }
    ctx->pc = 0x4D648Cu;
    // 0x4d648c: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4d648cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4d6490: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d6490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4d6494: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d6494u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d6498: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D6498u;
    {
        const bool branch_taken_0x4d6498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4D649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6498u;
        // 0x4d649c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6498) {
            ctx->pc = 0x4D64BCu;
            goto label_4d64bc;
        }
    }
    ctx->pc = 0x4D64A0u;
    // 0x4d64a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d64a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d64a4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D64A4u;
    SET_GPR_U32(ctx, 31, 0x4D64ACu);
    ctx->pc = 0x4D64A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D64A4u;
    // 0x4d64a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D64A4u, 0x4D64ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D64ACu;
label_4d64ac:
    // 0x4d64ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4d64acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d64b0: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4D64B0u;
    {
        const bool branch_taken_0x4d64b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d64b0) {
            ctx->pc = 0x4D64B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D64B0u;
            // 0x4d64b4: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D64E8u;
            goto label_4d64e8;
        }
    }
    ctx->pc = 0x4D64B8u;
    // 0x4d64b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d64b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d64bc:
    // 0x4d64bc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D64BCu;
    SET_GPR_U32(ctx, 31, 0x4D64C4u);
    ctx->pc = 0x4D64C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D64BCu;
    // 0x4d64c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D64BCu, 0x4D64C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D64C4u;
label_4d64c4:
    // 0x4d64c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d64c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d64c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d64c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d64cc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D64CCu;
    SET_GPR_U32(ctx, 31, 0x4D64D4u);
    ctx->pc = 0x4D64D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D64CCu;
    // 0x4d64d0: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D64CCu, 0x4D64D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D64D4u;
label_4d64d4:
    // 0x4d64d4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d64d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d64d8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D64D8u;
    SET_GPR_U32(ctx, 31, 0x4D64E0u);
    ctx->pc = 0x4D64DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D64D8u;
    // 0x4d64dc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D64D8u, 0x4D64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D64E0u;
label_4d64e0:
    // 0x4d64e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4d64e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d64e4:
    // 0x4d64e4: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4d64e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_4d64e8:
    // 0x4d64e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D64E8u;
    SET_GPR_U32(ctx, 31, 0x4D64F0u);
    ctx->pc = 0x4D64ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D64E8u;
    // 0x4d64ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D64E8u, 0x4D64F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D64F0u;
label_4d64f0:
    // 0x4d64f0: 0x3c03ffb5  lui         $v1, 0xFFB5
    ctx->pc = 0x4d64f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65461 << 16));
    // 0x4d64f4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x4d64f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x4d64f8: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d64f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d64fc: 0x34845555  ori         $a0, $a0, 0x5555
    ctx->pc = 0x4d64fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21845);
    // 0x4d6500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d6500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d6504: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x4d6504u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4d6508: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4D6508u;
    {
        const bool branch_taken_0x4d6508 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6508u;
        // 0x4d650c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6508) {
            ctx->pc = 0x4D6578u;
            goto label_4d6578;
        }
    }
    ctx->pc = 0x4D6510u;
    // 0x4d6510: 0x5260000f  beql        $s3, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4D6510u;
    {
        const bool branch_taken_0x4d6510 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6510) {
            ctx->pc = 0x4D6514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6510u;
            // 0x4d6514: 0x8e2301c8  lw          $v1, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6550u;
            goto label_4d6550;
        }
    }
    ctx->pc = 0x4D6518u;
    // 0x4d6518: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4d6518u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4d651c: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x4d651cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x4d6520: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d6520u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d6524: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6528: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4d6528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d652c: 0x0  nop
    ctx->pc = 0x4d652cu;
    // NOP
    // 0x4d6530: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d6530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d6534: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d6534u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6538: 0x0  nop
    ctx->pc = 0x4d6538u;
    // NOP
    // 0x4d653c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D653Cu;
    {
        const bool branch_taken_0x4d653c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D653Cu;
        // 0x4d6540: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d653c) {
            ctx->pc = 0x4D654Cu;
            goto label_4d654c;
        }
    }
    ctx->pc = 0x4D6544u;
    // 0x4d6544: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4D6544u;
    {
        const bool branch_taken_0x4d6544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6544u;
        // 0x4d6548: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6544) {
            ctx->pc = 0x4D6574u;
            goto label_4d6574;
        }
    }
    ctx->pc = 0x4D654Cu;
label_4d654c:
    // 0x4d654c: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x4d654cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_4d6550:
    // 0x4d6550: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d6550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d6554: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d6554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d6558: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4d6558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4d655c: 0x2831823  subu        $v1, $s4, $v1
    ctx->pc = 0x4d655cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x4d6560: 0x24120023  addiu       $s2, $zero, 0x23
    ctx->pc = 0x4d6560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4d6564: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4d6564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4d6568: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x4d6568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4d656c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4d656cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d6570: 0xa4900b  movn        $s2, $a1, $a0
    ctx->pc = 0x4d6570u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 5));
label_4d6574:
    // 0x4d6574: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4d6574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d6578:
    // 0x4d6578: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d6578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d657c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d657cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d6580: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d6580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d6584: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d6584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d6588: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4d6588u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d658c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d658cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d6590: 0x3e00008  jr          $ra
    ctx->pc = 0x4D6590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D6594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6590u;
        // 0x4d6594: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D6590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D6598u;
    // 0x4d6598: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4d6598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4d659c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4d659cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d65a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4d65a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4d65a4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4d65a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4d65a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4d65a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4d65acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4d65b0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4d65b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4d65b4: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x4d65b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4d65b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4d65b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4d65bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4d65bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65c0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4d65c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4d65c4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4d65c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d65c8: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d65c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d65cc: 0xe6000150  swc1        $f0, 0x150($s0)
    ctx->pc = 0x4d65ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 336), bits); }
    // 0x4d65d0: 0xc168916  jal         func_5A2458
    ctx->pc = 0x4D65D0u;
    SET_GPR_U32(ctx, 31, 0x4D65D8u);
    ctx->pc = 0x4D65D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D65D0u;
    // 0x4d65d4: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x4D65D0u, 0x4D65D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D65D8u;
label_4d65d8:
    // 0x4d65d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d65d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d65dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d65e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65e4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4d65e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d65e8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4D65E8u;
    SET_GPR_U32(ctx, 31, 0x4D65F0u);
    ctx->pc = 0x4D65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D65E8u;
    // 0x4d65ec: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D65E8u, 0x4D65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D65F0u;
label_4d65f0:
    // 0x4d65f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4d65f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65f4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4d65f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4d65f8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D65F8u;
    {
        const bool branch_taken_0x4d65f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D65FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D65F8u;
        // 0x4d65fc: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d65f8) {
            ctx->pc = 0x4D6608u;
            goto label_4d6608;
        }
    }
    ctx->pc = 0x4D6600u;
    // 0x4d6600: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4d6600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4d6604: 0x90530001  lbu         $s3, 0x1($v0)
    ctx->pc = 0x4d6604u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_4d6608:
    // 0x4d6608: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d6608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d660c: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4d660cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4d6610: 0x546000cd  bnel        $v1, $zero, . + 4 + (0xCD << 2)
    ctx->pc = 0x4D6610u;
    {
        const bool branch_taken_0x4d6610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6610) {
            ctx->pc = 0x4D6614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6610u;
            // 0x4d6614: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6948u;
            goto label_4d6948;
        }
    }
    ctx->pc = 0x4D6618u;
    // 0x4d6618: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D6618u;
    SET_GPR_U32(ctx, 31, 0x4D6620u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D6618u, 0x4D6620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6620u;
label_4d6620:
    // 0x4d6620: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x4D6620u;
    SET_GPR_U32(ctx, 31, 0x4D6628u);
    ctx->pc = 0x4D6624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6620u;
    // 0x4d6624: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x4D6620u, 0x4D6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6628u;
label_4d6628:
    // 0x4d6628: 0x544000c7  bnel        $v0, $zero, . + 4 + (0xC7 << 2)
    ctx->pc = 0x4D6628u;
    {
        const bool branch_taken_0x4d6628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6628) {
            ctx->pc = 0x4D662Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6628u;
            // 0x4d662c: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6948u;
            goto label_4d6948;
        }
    }
    ctx->pc = 0x4D6630u;
    // 0x4d6630: 0x3c01c1b4  lui         $at, 0xC1B4
    ctx->pc = 0x4d6630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49588 << 16));
    // 0x4d6634: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d6634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d6638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d663c: 0x3c0141b4  lui         $at, 0x41B4
    ctx->pc = 0x4d663cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16820 << 16));
    // 0x4d6640: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4d6640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4d6644: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4D6644u;
    SET_GPR_U32(ctx, 31, 0x4D664Cu);
    ctx->pc = 0x4D6648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6644u;
    // 0x4d6648: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4D6644u, 0x4D664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D664Cu;
label_4d664c:
    // 0x4d664c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4D664Cu;
    SET_GPR_U32(ctx, 31, 0x4D6654u);
    ctx->pc = 0x4D6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D664Cu;
    // 0x4d6650: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4D664Cu, 0x4D6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6654u;
label_4d6654:
    // 0x4d6654: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x4d6654u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d6658: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d6658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d665c: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x4d665cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x4d6660: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4D6660u;
    {
        const bool branch_taken_0x4d6660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6660) {
            ctx->pc = 0x4D66BCu;
            goto label_4d66bc;
        }
    }
    ctx->pc = 0x4D6668u;
    // 0x4d6668: 0x16600014  bnez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D6668u;
    {
        const bool branch_taken_0x4d6668 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6668) {
            ctx->pc = 0x4D66BCu;
            goto label_4d66bc;
        }
    }
    ctx->pc = 0x4D6670u;
    // 0x4d6670: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D6670u;
    SET_GPR_U32(ctx, 31, 0x4D6678u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D6670u, 0x4D6678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6678u;
label_4d6678:
    // 0x4d6678: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d6678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d667c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d667cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d6680: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d6680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d6684: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d6684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d6688: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4d6688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4d668c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4d668cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4d6690: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d6690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d6694: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d6694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d6698: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4d6698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d669c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4d669cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4d66a0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4d66a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d66a4: 0x0  nop
    ctx->pc = 0x4d66a4u;
    // NOP
    // 0x4d66a8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4D66A8u;
    {
        const bool branch_taken_0x4d66a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d66a8) {
            ctx->pc = 0x4D66BCu;
            goto label_4d66bc;
        }
    }
    ctx->pc = 0x4D66B0u;
    // 0x4d66b0: 0xc181624  jal         func_605890
    ctx->pc = 0x4D66B0u;
    SET_GPR_U32(ctx, 31, 0x4D66B8u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D66B0u, 0x4D66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D66B8u;
label_4d66b8:
    // 0x4d66b8: 0x2c51001e  sltiu       $s1, $v0, 0x1E
    ctx->pc = 0x4d66b8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_4d66bc:
    // 0x4d66bc: 0x12200078  beqz        $s1, . + 4 + (0x78 << 2)
    ctx->pc = 0x4D66BCu;
    {
        const bool branch_taken_0x4d66bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D66BCu;
        // 0x4d66c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d66bc) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D66C4u;
    // 0x4d66c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D66C4u;
    SET_GPR_U32(ctx, 31, 0x4D66CCu);
    ctx->pc = 0x4D66C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D66C4u;
    // 0x4d66c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D66C4u, 0x4D66CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D66CCu;
label_4d66cc:
    // 0x4d66cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d66ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d66d0: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d66d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d66d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d66d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d66d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d66d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d66dc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4d66dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4d66e0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4d66e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4d66e4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d66e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d66e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d66e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d66ec: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d66ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d66f0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4d66f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4d66f4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4d66f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d66f8: 0x0  nop
    ctx->pc = 0x4d66f8u;
    // NOP
    // 0x4d66fc: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4D66FCu;
    {
        const bool branch_taken_0x4d66fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d66fc) {
            ctx->pc = 0x4D6700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D66FCu;
            // 0x4d6700: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6720u;
            goto label_4d6720;
        }
    }
    ctx->pc = 0x4D6704u;
    // 0x4d6704: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4d6704u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4d6708: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4d6708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4d670c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D670Cu;
    {
        const bool branch_taken_0x4d670c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d670c) {
            ctx->pc = 0x4D6710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D670Cu;
            // 0x4d6710: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6720u;
            goto label_4d6720;
        }
    }
    ctx->pc = 0x4D6714u;
    // 0x4d6714: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x4d6714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4d6718: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D6718u;
    {
        const bool branch_taken_0x4d6718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6718) {
            ctx->pc = 0x4D671Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6718u;
            // 0x4d671c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6720u;
            goto label_4d6720;
        }
    }
    ctx->pc = 0x4D6720u;
label_4d6720:
    // 0x4d6720: 0x1220005f  beqz        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x4D6720u;
    {
        const bool branch_taken_0x4d6720 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6720u;
        // 0x4d6724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6720) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6728u;
    // 0x4d6728: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6728u;
    SET_GPR_U32(ctx, 31, 0x4D6730u);
    ctx->pc = 0x4D672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6728u;
    // 0x4d672c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6728u, 0x4D6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6730u;
label_4d6730:
    // 0x4d6730: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4d6730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4d6734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6738: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D6738u;
    {
        const bool branch_taken_0x4d6738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d6738) {
            ctx->pc = 0x4D6760u;
            goto label_4d6760;
        }
    }
    ctx->pc = 0x4D6740u;
    // 0x4d6740: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6740u;
    SET_GPR_U32(ctx, 31, 0x4D6748u);
    ctx->pc = 0x4D6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6740u;
    // 0x4d6744: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6740u, 0x4D6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6748u;
label_4d6748:
    // 0x4d6748: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d6748u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d674c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d674cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6750: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D6750u;
    SET_GPR_U32(ctx, 31, 0x4D6758u);
    ctx->pc = 0x4D6754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6750u;
    // 0x4d6754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D6750u, 0x4D6758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6758u;
label_4d6758:
    // 0x4d6758: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D6758u;
    {
        const bool branch_taken_0x4d6758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6758u;
        // 0x4d675c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6758) {
            ctx->pc = 0x4D6778u;
            goto label_4d6778;
        }
    }
    ctx->pc = 0x4D6760u;
label_4d6760:
    // 0x4d6760: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6760u;
    SET_GPR_U32(ctx, 31, 0x4D6768u);
    ctx->pc = 0x4D6764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6760u;
    // 0x4d6764: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6760u, 0x4D6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6768u;
label_4d6768:
    // 0x4d6768: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d6768u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d676c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d676cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6770: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D6770u;
    SET_GPR_U32(ctx, 31, 0x4D6778u);
    ctx->pc = 0x4D6774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6770u;
    // 0x4d6774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D6770u, 0x4D6778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6778u;
label_4d6778:
    // 0x4d6778: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4d6778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d677c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4d677cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4d6780: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6780u;
    SET_GPR_U32(ctx, 31, 0x4D6788u);
    ctx->pc = 0x4D6784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6780u;
    // 0x4d6784: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6780u, 0x4D6788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6788u;
label_4d6788:
    // 0x4d6788: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4d6788u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4d678c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6790: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D6790u;
    {
        const bool branch_taken_0x4d6790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d6790) {
            ctx->pc = 0x4D67B8u;
            goto label_4d67b8;
        }
    }
    ctx->pc = 0x4D6798u;
    // 0x4d6798: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6798u;
    SET_GPR_U32(ctx, 31, 0x4D67A0u);
    ctx->pc = 0x4D679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6798u;
    // 0x4d679c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6798u, 0x4D67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67A0u;
label_4d67a0:
    // 0x4d67a0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d67a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d67a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d67a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d67a8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D67A8u;
    SET_GPR_U32(ctx, 31, 0x4D67B0u);
    ctx->pc = 0x4D67ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67A8u;
    // 0x4d67ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D67A8u, 0x4D67B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67B0u;
label_4d67b0:
    // 0x4d67b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D67B0u;
    {
        const bool branch_taken_0x4d67b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D67B0u;
        // 0x4d67b4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d67b0) {
            ctx->pc = 0x4D67D0u;
            goto label_4d67d0;
        }
    }
    ctx->pc = 0x4D67B8u;
label_4d67b8:
    // 0x4d67b8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D67B8u;
    SET_GPR_U32(ctx, 31, 0x4D67C0u);
    ctx->pc = 0x4D67BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67B8u;
    // 0x4d67bc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D67B8u, 0x4D67C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67C0u;
label_4d67c0:
    // 0x4d67c0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d67c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d67c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d67c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d67c8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D67C8u;
    SET_GPR_U32(ctx, 31, 0x4D67D0u);
    ctx->pc = 0x4D67CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67C8u;
    // 0x4d67cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D67C8u, 0x4D67D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67D0u;
label_4d67d0:
    // 0x4d67d0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4d67d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d67d4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D67D4u;
    SET_GPR_U32(ctx, 31, 0x4D67DCu);
    ctx->pc = 0x4D67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67D4u;
    // 0x4d67d8: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D67D4u, 0x4D67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67DCu;
label_4d67dc:
    // 0x4d67dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d67dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d67e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d67e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d67e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d67e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d67e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d67e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d67ec: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d67ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d67f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4d67f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d67f4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d67f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d67f8: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4d67f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d67fc: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4d67fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d6800: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4d6800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6804: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4d6804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6808: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D6808u;
    SET_GPR_U32(ctx, 31, 0x4D6810u);
    ctx->pc = 0x4D680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6808u;
    // 0x4d680c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D6808u, 0x4D6810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6810u;
label_4d6810:
    // 0x4d6810: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d6810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d6814: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D6814u;
    SET_GPR_U32(ctx, 31, 0x4D681Cu);
    ctx->pc = 0x4D6818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6814u;
    // 0x4d6818: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D6814u, 0x4D681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D681Cu;
label_4d681c:
    // 0x4d681c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d681cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6820: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6824: 0x0  nop
    ctx->pc = 0x4d6824u;
    // NOP
    // 0x4d6828: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d6828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d682c: 0x0  nop
    ctx->pc = 0x4d682cu;
    // NOP
    // 0x4d6830: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4D6830u;
    {
        const bool branch_taken_0x4d6830 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6830u;
        // 0x4d6834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6830) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6838u;
    // 0x4d6838: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d6838u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d683c: 0x0  nop
    ctx->pc = 0x4d683cu;
    // NOP
    // 0x4d6840: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d6840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6844: 0x0  nop
    ctx->pc = 0x4d6844u;
    // NOP
    // 0x4d6848: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4D6848u;
    {
        const bool branch_taken_0x4d6848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6848) {
            ctx->pc = 0x4D6874u;
            goto label_4d6874;
        }
    }
    ctx->pc = 0x4D6850u;
    // 0x4d6850: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4d6850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4d6854: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6858: 0x0  nop
    ctx->pc = 0x4d6858u;
    // NOP
    // 0x4d685c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d685cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6860: 0x0  nop
    ctx->pc = 0x4d6860u;
    // NOP
    // 0x4d6864: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D6864u;
    {
        const bool branch_taken_0x4d6864 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6864) {
            ctx->pc = 0x4D6874u;
            goto label_4d6874;
        }
    }
    ctx->pc = 0x4D686Cu;
    // 0x4d686c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4D686Cu;
    {
        const bool branch_taken_0x4d686c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D686Cu;
        // 0x4d6870: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d686c) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6874u;
label_4d6874:
    // 0x4d6874: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x4d6874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x4d6878: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6878u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d687c: 0x0  nop
    ctx->pc = 0x4d687cu;
    // NOP
    // 0x4d6880: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d6880u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6884: 0x0  nop
    ctx->pc = 0x4d6884u;
    // NOP
    // 0x4d6888: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4D6888u;
    {
        const bool branch_taken_0x4d6888 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6888u;
        // 0x4d688c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6888) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6890u;
    // 0x4d6890: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4d6890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4d6894: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6898: 0x0  nop
    ctx->pc = 0x4d6898u;
    // NOP
    // 0x4d689c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4d689cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_4d68a0:
    // 0x4d68a0: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x4d68a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4d68a4: 0x8c85031c  lw          $a1, 0x31C($a0)
    ctx->pc = 0x4d68a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4d68a8: 0x2647000c  addiu       $a3, $s2, 0xC
    ctx->pc = 0x4d68a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x4d68ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4d68acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d68b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4d68b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d68b4: 0xc135b9e  jal         func_4D6E78
    ctx->pc = 0x4D68B4u;
    SET_GPR_U32(ctx, 31, 0x4D68BCu);
    ctx->pc = 0x4D68B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D68B4u;
    // 0x4d68b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6E78u, 0x4D68B4u, 0x4D68BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D68BCu;
label_4d68bc:
    // 0x4d68bc: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4d68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d68c0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d68c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d68c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d68c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d68c8: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x4d68c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x4d68cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4d68ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4d68d0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4d68d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d68d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D68D4u;
    SET_GPR_U32(ctx, 31, 0x4D68DCu);
    ctx->pc = 0x4D68D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D68D4u;
    // 0x4d68d8: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D68D4u, 0x4D68DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D68DCu;
label_4d68dc:
    // 0x4d68dc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x4d68dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x4d68e0: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x4d68e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x4d68e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d68e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d68e8: 0x54600027  bnel        $v1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x4D68E8u;
    {
        const bool branch_taken_0x4d68e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d68e8) {
            ctx->pc = 0x4D68ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D68E8u;
            // 0x4d68ec: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6988u;
            goto label_4d6988;
        }
    }
    ctx->pc = 0x4D68F0u;
    // 0x4d68f0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x4d68f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x4d68f4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x4d68f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x4d68f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d68f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d68fc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x4d68fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x4d6900: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4d6900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6904: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4d6904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4d6908: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4d6908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4d690c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4d690cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4d6910: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4d6910u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4d6914: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4d6914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4d6918: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4d6918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d691c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D691Cu;
    {
        const bool branch_taken_0x4d691c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D691Cu;
        // 0x4d6920: 0xae44000c  sw          $a0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d691c) {
            ctx->pc = 0x4D6938u;
            goto label_4d6938;
        }
    }
    ctx->pc = 0x4D6924u;
    // 0x4d6924: 0x3c0200f8  lui         $v0, 0xF8
    ctx->pc = 0x4d6924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)248 << 16));
    // 0x4d6928: 0x3442e38e  ori         $v0, $v0, 0xE38E
    ctx->pc = 0x4d6928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
    // 0x4d692c: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x4d692cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d6930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D6930u;
    {
        const bool branch_taken_0x4d6930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6930u;
        // 0x4d6934: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6930) {
            ctx->pc = 0x4D6940u;
            goto label_4d6940;
        }
    }
    ctx->pc = 0x4D6938u;
label_4d6938:
    // 0x4d6938: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x4d6938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x4d693c: 0x34841c72  ori         $a0, $a0, 0x1C72
    ctx->pc = 0x4d693cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7282);
label_4d6940:
    // 0x4d6940: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4D6940u;
    {
        const bool branch_taken_0x4d6940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6940u;
        // 0x4d6944: 0xae44000c  sw          $a0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6940) {
            ctx->pc = 0x4D6984u;
            goto label_4d6984;
        }
    }
    ctx->pc = 0x4D6948u;
label_4d6948:
    // 0x4d6948: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4d6948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4d694c: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4d694cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4d6950: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6954: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4d6954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4d6958: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4d6958u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4d695c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4d695cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6960: 0x0  nop
    ctx->pc = 0x4d6960u;
    // NOP
    // 0x4d6964: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d6964u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d6968: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d6968u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d696c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4d696cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4d6970: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d6970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d6974: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d6974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d6978: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4d6978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4d697c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4d697cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4d6980: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4d6980u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_4d6984:
    // 0x4d6984: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x4d6984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_4d6988:
    // 0x4d6988: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d6988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d698c: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x4d698cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x4d6990: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4d6990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d6994: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4d6994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d6998: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4d6998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d699c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4d699cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d69a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4d69a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d69a4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4d69a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d69a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4D69A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D69ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D69A8u;
        // 0x4d69ac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D69A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D69B0u;
    // 0x4d69b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4d69b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4d69b4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4d69b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4d69b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d69b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d69bc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4d69bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4d69c0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4d69c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4d69c4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4d69c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4d69c8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4d69c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4d69cc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4d69ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4d69d0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4d69d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4d69d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4d69d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4d69d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D69D8u;
    SET_GPR_U32(ctx, 31, 0x4D69E0u);
    ctx->pc = 0x4D69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D69D8u;
    // 0x4d69dc: 0x26340400  addiu       $s4, $s1, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D69D8u, 0x4D69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D69E0u;
label_4d69e0:
    // 0x4d69e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d69e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d69e4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4d69e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4d69e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d69e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d69ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d69ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d69f0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d69f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d69f4: 0x30844000  andi        $a0, $a0, 0x4000
    ctx->pc = 0x4d69f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x4d69f8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d69f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d69fc: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4d69fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d6a00: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4d6a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d6a04: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4d6a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6a08: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4d6a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6a0c: 0x14800110  bnez        $a0, . + 4 + (0x110 << 2)
    ctx->pc = 0x4D6A0Cu;
    {
        const bool branch_taken_0x4d6a0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6A0Cu;
        // 0x4d6a10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6a0c) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6A14u;
    // 0x4d6a14: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4d6a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a1c: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4D6A1Cu;
    SET_GPR_U32(ctx, 31, 0x4D6A24u);
    ctx->pc = 0x4D6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A1Cu;
    // 0x4d6a20: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4D6A1Cu, 0x4D6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A24u;
label_4d6a24:
    // 0x4d6a24: 0x1440010a  bnez        $v0, . + 4 + (0x10A << 2)
    ctx->pc = 0x4D6A24u;
    {
        const bool branch_taken_0x4d6a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6A24u;
        // 0x4d6a28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6a24) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6A2Cu;
    // 0x4d6a2c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4d6a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4d6a30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4d6a34: 0x4410083  bgez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x4D6A34u;
    {
        const bool branch_taken_0x4d6a34 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4D6A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6A34u;
        // 0x4d6a38: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6a34) {
            ctx->pc = 0x4D6C44u;
            goto label_4d6c44;
        }
    }
    ctx->pc = 0x4D6A3Cu;
    // 0x4d6a3c: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4d6a3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6a40: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x4d6a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4d6a44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a48: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4d6a48u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4d6a4c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6A4Cu;
    SET_GPR_U32(ctx, 31, 0x4D6A54u);
    ctx->pc = 0x4D6A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A4Cu;
    // 0x4d6a50: 0x102903  sra         $a1, $s0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6A4Cu, 0x4D6A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A54u;
label_4d6a54:
    // 0x4d6a54: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x4d6a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4d6a58: 0x108143  sra         $s0, $s0, 5
    ctx->pc = 0x4d6a58u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 5));
    // 0x4d6a5c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4d6a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d6a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d6a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d6a68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4d6a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a6c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4d6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4d6a70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4d6a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a74: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4D6A74u;
    SET_GPR_U32(ctx, 31, 0x4D6A7Cu);
    ctx->pc = 0x4D6A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A74u;
    // 0x4d6a78: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4D6A74u, 0x4D6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A7Cu;
label_4d6a7c:
    // 0x4d6a7c: 0x54400072  bnel        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x4D6A7Cu;
    {
        const bool branch_taken_0x4d6a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6a7c) {
            ctx->pc = 0x4D6A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6A7Cu;
            // 0x4d6a80: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6C48u;
            goto label_4d6c48;
        }
    }
    ctx->pc = 0x4D6A84u;
    // 0x4d6a84: 0x92450018  lbu         $a1, 0x18($s2)
    ctx->pc = 0x4d6a84u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4d6a88: 0xc18357a  jal         func_60D5E8
    ctx->pc = 0x4D6A88u;
    SET_GPR_U32(ctx, 31, 0x4D6A90u);
    ctx->pc = 0x4D6A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A88u;
    // 0x4d6a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4D6A88u, 0x4D6A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A90u;
label_4d6a90:
    // 0x4d6a90: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d6a90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a94: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x4d6a94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d6a98: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x4D6A98u;
    {
        const bool branch_taken_0x4d6a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6a98) {
            ctx->pc = 0x4D6A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6A98u;
            // 0x4d6a9c: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6BC8u;
            goto label_4d6bc8;
        }
    }
    ctx->pc = 0x4D6AA0u;
    // 0x4d6aa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4d6aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6aa4: 0x12620037  beq         $s3, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4D6AA4u;
    {
        const bool branch_taken_0x4d6aa4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6AA4u;
        // 0x4d6aa8: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6aa4) {
            ctx->pc = 0x4D6B84u;
            goto label_4d6b84;
        }
    }
    ctx->pc = 0x4D6AACu;
    // 0x4d6aac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d6aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6ab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6ab4: 0x96220ba0  lhu         $v0, 0xBA0($s1)
    ctx->pc = 0x4d6ab4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6ab8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d6ab8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d6abc: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4d6abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d6ac0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4d6ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4d6ac4: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x4d6ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4d6ac8: 0x284c3  sra         $s0, $v0, 19
    ctx->pc = 0x4d6ac8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 19));
    // 0x4d6acc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d6accu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6ad0: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x4d6ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x4d6ad4: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x4d6ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x4d6ad8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D6AD8u;
    {
        const bool branch_taken_0x4d6ad8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6AD8u;
        // 0x4d6adc: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6ad8) {
            ctx->pc = 0x4D6AE4u;
            goto label_4d6ae4;
        }
    }
    ctx->pc = 0x4D6AE0u;
    // 0x4d6ae0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x4d6ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4d6ae4:
    // 0x4d6ae4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D6AE4u;
    SET_GPR_U32(ctx, 31, 0x4D6AECu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D6AE4u, 0x4D6AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6AECu;
label_4d6aec:
    // 0x4d6aec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6AECu;
    SET_GPR_U32(ctx, 31, 0x4D6AF4u);
    ctx->pc = 0x4D6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6AECu;
    // 0x4d6af0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6AECu, 0x4D6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6AF4u;
label_4d6af4:
    // 0x4d6af4: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x4D6AF4u;
    SET_GPR_U32(ctx, 31, 0x4D6AFCu);
    ctx->pc = 0x4D6AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6AF4u;
    // 0x4d6af8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x4D6AF4u, 0x4D6AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6AFCu;
label_4d6afc:
    // 0x4d6afc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D6AFCu;
    {
        const bool branch_taken_0x4d6afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6AFCu;
        // 0x4d6b00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6afc) {
            ctx->pc = 0x4D6B28u;
            goto label_4d6b28;
        }
    }
    ctx->pc = 0x4D6B04u;
    // 0x4d6b04: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4D6B04u;
    SET_GPR_U32(ctx, 31, 0x4D6B0Cu);
    ctx->pc = 0x4D6B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B04u;
    // 0x4d6b08: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4D6B04u, 0x4D6B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B0Cu;
label_4d6b0c:
    // 0x4d6b0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4d6b0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b10: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4d6b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4d6b14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D6B14u;
    {
        const bool branch_taken_0x4d6b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B14u;
        // 0x4d6b18: 0x2c630002  sltiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b14) {
            ctx->pc = 0x4D6B24u;
            goto label_4d6b24;
        }
    }
    ctx->pc = 0x4D6B1Cu;
    // 0x4d6b1c: 0x101042  srl         $v0, $s0, 1
    ctx->pc = 0x4d6b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x4d6b20: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x4d6b20u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_4d6b24:
    // 0x4d6b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d6b28:
    // 0x4d6b28: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6B28u;
    SET_GPR_U32(ctx, 31, 0x4D6B30u);
    ctx->pc = 0x4D6B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B28u;
    // 0x4d6b2c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6B28u, 0x4D6B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B30u;
label_4d6b30:
    // 0x4d6b30: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4d6b30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4d6b34: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4D6B34u;
    {
        const bool branch_taken_0x4d6b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B34u;
        // 0x4d6b38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b34) {
            ctx->pc = 0x4D6C44u;
            goto label_4d6c44;
        }
    }
    ctx->pc = 0x4D6B3Cu;
    // 0x4d6b3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d6b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D6B40u;
    SET_GPR_U32(ctx, 31, 0x4D6B48u);
    ctx->pc = 0x4D6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B40u;
    // 0x4d6b44: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D6B40u, 0x4D6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B48u;
label_4d6b48:
    // 0x4d6b48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d6b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d6b4c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4d6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4d6b50: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D6B50u;
    {
        const bool branch_taken_0x4d6b50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B50u;
        // 0x4d6b54: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b50) {
            ctx->pc = 0x4D6B7Cu;
            goto label_4d6b7c;
        }
    }
    ctx->pc = 0x4D6B58u;
    // 0x4d6b58: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4d6b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6b5c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d6b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d6b60: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d6b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b64: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4d6b64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4d6b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b6c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4D6B6Cu;
    SET_GPR_U32(ctx, 31, 0x4D6B74u);
    ctx->pc = 0x4D6B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B6Cu;
    // 0x4d6b70: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D6B6Cu, 0x4D6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B74u;
label_4d6b74:
    // 0x4d6b74: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x4D6B74u;
    {
        const bool branch_taken_0x4d6b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B74u;
        // 0x4d6b78: 0xa2500018  sb          $s0, 0x18($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b74) {
            ctx->pc = 0x4D6E4Cu;
            goto label_4d6e4c;
        }
    }
    ctx->pc = 0x4D6B7Cu;
label_4d6b7c:
    // 0x4d6b7c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x4D6B7Cu;
    {
        const bool branch_taken_0x4d6b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B7Cu;
        // 0x4d6b80: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b7c) {
            ctx->pc = 0x4D6C2Cu;
            goto label_4d6c2c;
        }
    }
    ctx->pc = 0x4D6B84u;
label_4d6b84:
    // 0x4d6b84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d6b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6b88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6b8c: 0x96220ba0  lhu         $v0, 0xBA0($s1)
    ctx->pc = 0x4d6b8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6b90: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d6b90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d6b94: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4d6b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d6b98: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4d6b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4d6b9c: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x4d6b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4d6ba0: 0x284c3  sra         $s0, $v0, 19
    ctx->pc = 0x4d6ba0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 19));
    // 0x4d6ba4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d6ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6ba8: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x4d6ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x4d6bac: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x4d6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x4d6bb0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D6BB0u;
    {
        const bool branch_taken_0x4d6bb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BB0u;
        // 0x4d6bb4: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6bb0) {
            ctx->pc = 0x4D6BBCu;
            goto label_4d6bbc;
        }
    }
    ctx->pc = 0x4D6BB8u;
    // 0x4d6bb8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x4d6bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4d6bbc:
    // 0x4d6bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6bc0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4D6BC0u;
    {
        const bool branch_taken_0x4d6bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BC0u;
        // 0x4d6bc4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6bc0) {
            ctx->pc = 0x4D6C00u;
            goto label_4d6c00;
        }
    }
    ctx->pc = 0x4D6BC8u;
label_4d6bc8:
    // 0x4d6bc8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4d6bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6bcc: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D6BCCu;
    {
        const bool branch_taken_0x4d6bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BCCu;
        // 0x4d6bd0: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6bcc) {
            ctx->pc = 0x4D6C48u;
            goto label_4d6c48;
        }
    }
    ctx->pc = 0x4D6BD4u;
    // 0x4d6bd4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D6BD4u;
    SET_GPR_U32(ctx, 31, 0x4D6BDCu);
    ctx->pc = 0x4D6BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6BD4u;
    // 0x4d6bd8: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D6BD4u, 0x4D6BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6BDCu;
label_4d6bdc:
    // 0x4d6bdc: 0x8c430414  lw          $v1, 0x414($v0)
    ctx->pc = 0x4d6bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x4d6be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6be4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4D6BE4u;
    {
        const bool branch_taken_0x4d6be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BE4u;
        // 0x4d6be8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6be4) {
            ctx->pc = 0x4D6C48u;
            goto label_4d6c48;
        }
    }
    ctx->pc = 0x4D6BECu;
    // 0x4d6bec: 0x96220ba0  lhu         $v0, 0xBA0($s1)
    ctx->pc = 0x4d6becu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6bf4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4d6bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4d6bf8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4d6bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4d6bfc: 0x28483  sra         $s0, $v0, 18
    ctx->pc = 0x4d6bfcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 18));
label_4d6c00:
    // 0x4d6c00: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6C00u;
    SET_GPR_U32(ctx, 31, 0x4D6C08u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6C00u, 0x4D6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C08u;
label_4d6c08:
    // 0x4d6c08: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4d6c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4d6c0c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D6C0Cu;
    {
        const bool branch_taken_0x4d6c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6C0Cu;
        // 0x4d6c10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6c0c) {
            ctx->pc = 0x4D6C44u;
            goto label_4d6c44;
        }
    }
    ctx->pc = 0x4D6C14u;
    // 0x4d6c14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d6c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D6C18u;
    SET_GPR_U32(ctx, 31, 0x4D6C20u);
    ctx->pc = 0x4D6C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C18u;
    // 0x4d6c1c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D6C18u, 0x4D6C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C20u;
label_4d6c20:
    // 0x4d6c20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d6c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d6c24: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d6c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d6c28: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d6c28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d6c2c:
    // 0x4d6c2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d6c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c34: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4D6C34u;
    SET_GPR_U32(ctx, 31, 0x4D6C3Cu);
    ctx->pc = 0x4D6C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C34u;
    // 0x4d6c38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4D6C34u, 0x4D6C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C3Cu;
label_4d6c3c:
    // 0x4d6c3c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4D6C3Cu;
    {
        const bool branch_taken_0x4d6c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6C3Cu;
        // 0x4d6c40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6c3c) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6C44u;
label_4d6c44:
    // 0x4d6c44: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4d6c44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4d6c48:
    // 0x4d6c48: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4d6c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d6c4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d6c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d6c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4d6c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D6C58u;
    SET_GPR_U32(ctx, 31, 0x4D6C60u);
    ctx->pc = 0x4D6C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C58u;
    // 0x4d6c5c: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D6C58u, 0x4D6C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C60u;
label_4d6c60:
    // 0x4d6c60: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D6C60u;
    SET_GPR_U32(ctx, 31, 0x4D6C68u);
    ctx->pc = 0x4D6C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C60u;
    // 0x4d6c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D6C60u, 0x4D6C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C68u;
label_4d6c68:
    // 0x4d6c68: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4d6c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d6c6c: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x4d6c6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x4d6c70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d6c70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6c74: 0x0  nop
    ctx->pc = 0x4d6c74u;
    // NOP
    // 0x4d6c78: 0x45010075  bc1t        . + 4 + (0x75 << 2)
    ctx->pc = 0x4D6C78u;
    {
        const bool branch_taken_0x4d6c78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6C78u;
        // 0x4d6c7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6c78) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6C80u;
    // 0x4d6c80: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4d6c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4d6c84: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D6C84u;
    SET_GPR_U32(ctx, 31, 0x4D6C8Cu);
    ctx->pc = 0x4D6C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C84u;
    // 0x4d6c88: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D6C84u, 0x4D6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C8Cu;
label_4d6c8c:
    // 0x4d6c8c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d6c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d6c90: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d6c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d6c94: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d6c94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d6c98: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D6C98u;
    {
        const bool branch_taken_0x4d6c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6c98) {
            ctx->pc = 0x4D6C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6C98u;
            // 0x4d6c9c: 0xa2200215  sb          $zero, 0x215($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6CACu;
            goto label_4d6cac;
        }
    }
    ctx->pc = 0x4D6CA0u;
    // 0x4d6ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6ca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D6CA4u;
    {
        const bool branch_taken_0x4d6ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6CA4u;
        // 0x4d6ca8: 0xa2220215  sb          $v0, 0x215($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6ca4) {
            ctx->pc = 0x4D6CB0u;
            goto label_4d6cb0;
        }
    }
    ctx->pc = 0x4D6CACu;
label_4d6cac:
    // 0x4d6cac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d6cb0:
    // 0x4d6cb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d6cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6cb4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d6cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d6cb8: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4d6cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d6cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6cc0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4d6cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6cc4: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4d6cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4d6cc8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4d6cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6ccc: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4D6CCCu;
    SET_GPR_U32(ctx, 31, 0x4D6CD4u);
    ctx->pc = 0x4D6CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CCCu;
    // 0x4d6cd0: 0xae23020c  sw          $v1, 0x20C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4D6CCCu, 0x4D6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6CD4u;
label_4d6cd4:
    // 0x4d6cd4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D6CD4u;
    SET_GPR_U32(ctx, 31, 0x4D6CDCu);
    ctx->pc = 0x4D6CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CD4u;
    // 0x4d6cd8: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D6CD4u, 0x4D6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6CDCu;
label_4d6cdc:
    // 0x4d6cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d6cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6ce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d6ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6ce4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D6CE4u;
    SET_GPR_U32(ctx, 31, 0x4D6CECu);
    ctx->pc = 0x4D6CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CE4u;
    // 0x4d6ce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D6CE4u, 0x4D6CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6CECu;
label_4d6cec:
    // 0x4d6cec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4d6cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6cf0: 0x5443002e  bnel        $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4D6CF0u;
    {
        const bool branch_taken_0x4d6cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d6cf0) {
            ctx->pc = 0x4D6CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6CF0u;
            // 0x4d6cf4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6DACu;
            goto label_4d6dac;
        }
    }
    ctx->pc = 0x4D6CF8u;
    // 0x4d6cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d6cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6cfc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D6CFCu;
    SET_GPR_U32(ctx, 31, 0x4D6D04u);
    ctx->pc = 0x4D6D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CFCu;
    // 0x4d6d00: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D6CFCu, 0x4D6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D04u;
label_4d6d04:
    // 0x4d6d04: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4d6d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d6d08: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x4d6d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x4d6d0c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4d6d0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4d6d10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6d14: 0x0  nop
    ctx->pc = 0x4d6d14u;
    // NOP
    // 0x4d6d18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d6d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6d1c: 0x0  nop
    ctx->pc = 0x4d6d1cu;
    // NOP
    // 0x4d6d20: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    ctx->pc = 0x4D6D20u;
    {
        const bool branch_taken_0x4d6d20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6d20) {
            ctx->pc = 0x4D6D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6D20u;
            // 0x4d6d24: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6DACu;
            goto label_4d6dac;
        }
    }
    ctx->pc = 0x4D6D28u;
    // 0x4d6d28: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4d6d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d6d2c: 0xc147552  jal         func_51D548
    ctx->pc = 0x4D6D2Cu;
    SET_GPR_U32(ctx, 31, 0x4D6D34u);
    ctx->pc = 0x4D6D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D2Cu;
    // 0x4d6d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4D6D2Cu, 0x4D6D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D34u;
label_4d6d34:
    // 0x4d6d34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d6d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d6d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d3c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D6D3Cu;
    SET_GPR_U32(ctx, 31, 0x4D6D44u);
    ctx->pc = 0x4D6D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D3Cu;
    // 0x4d6d40: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D6D3Cu, 0x4D6D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D44u;
label_4d6d44:
    // 0x4d6d44: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4d6d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d6d48: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D6D48u;
    SET_GPR_U32(ctx, 31, 0x4D6D50u);
    ctx->pc = 0x4D6D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D48u;
    // 0x4d6d4c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D6D48u, 0x4D6D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D50u;
label_4d6d50:
    // 0x4d6d50: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4d6d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d6d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d6d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D6D58u;
    SET_GPR_U32(ctx, 31, 0x4D6D60u);
    ctx->pc = 0x4D6D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D58u;
    // 0x4d6d5c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D6D58u, 0x4D6D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D60u;
label_4d6d60:
    // 0x4d6d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d6d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D6D64u;
    SET_GPR_U32(ctx, 31, 0x4D6D6Cu);
    ctx->pc = 0x4D6D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D64u;
    // 0x4d6d68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D6D64u, 0x4D6D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D6Cu;
label_4d6d6c:
    // 0x4d6d6c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d6d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d6d70: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d6d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d6d74: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d6d74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d6d78: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4D6D78u;
    {
        const bool branch_taken_0x4d6d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6d78) {
            ctx->pc = 0x4D6D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6D78u;
            // 0x4d6d7c: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6DACu;
            goto label_4d6dac;
        }
    }
    ctx->pc = 0x4D6D80u;
    // 0x4d6d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d84: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6D84u;
    SET_GPR_U32(ctx, 31, 0x4D6D8Cu);
    ctx->pc = 0x4D6D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D84u;
    // 0x4d6d88: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6D84u, 0x4D6D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D8Cu;
label_4d6d8c:
    // 0x4d6d8c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4d6d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d6d90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D6D90u;
    {
        const bool branch_taken_0x4d6d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6D90u;
        // 0x4d6d94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6d90) {
            ctx->pc = 0x4D6DA8u;
            goto label_4d6da8;
        }
    }
    ctx->pc = 0x4D6D98u;
    // 0x4d6d98: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x4D6D98u;
    SET_GPR_U32(ctx, 31, 0x4D6DA0u);
    ctx->pc = 0x4D6D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D98u;
    // 0x4d6d9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x4D6D98u, 0x4D6DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6DA0u;
label_4d6da0:
    // 0x4d6da0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4D6DA0u;
    {
        const bool branch_taken_0x4d6da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6DA0u;
        // 0x4d6da4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6da0) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6DA8u;
label_4d6da8:
    // 0x4d6da8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4d6da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_4d6dac:
    // 0x4d6dac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d6dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4d6db0: 0x1c400026  bgtz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4D6DB0u;
    {
        const bool branch_taken_0x4d6db0 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x4D6DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6DB0u;
        // 0x4d6db4: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6db0) {
            ctx->pc = 0x4D6E4Cu;
            goto label_4d6e4c;
        }
    }
    ctx->pc = 0x4D6DB8u;
    // 0x4d6db8: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4d6db8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6dbc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4d6dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4d6dc0: 0x86230bb0  lh          $v1, 0xBB0($s1)
    ctx->pc = 0x4d6dc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2992)));
    // 0x4d6dc4: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x4d6dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4d6dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6dcc: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4d6dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4d6dd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d6dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d6dd4: 0xc3302a  slt         $a2, $a2, $v1
    ctx->pc = 0x4d6dd4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d6dd8: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x4d6dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x4d6ddc: 0x66100b  movn        $v0, $v1, $a2
    ctx->pc = 0x4d6ddcu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x4d6de0: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x4d6de0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x4d6de4: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x4d6de4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x4d6de8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6DE8u;
    SET_GPR_U32(ctx, 31, 0x4D6DF0u);
    ctx->pc = 0x4D6DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6DE8u;
    // 0x4d6dec: 0xae470014  sw          $a3, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6DE8u, 0x4D6DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6DF0u;
label_4d6df0:
    // 0x4d6df0: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x4d6df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x4d6df4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4D6DF4u;
    {
        const bool branch_taken_0x4d6df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6DF4u;
        // 0x4d6df8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6df4) {
            ctx->pc = 0x4D6E34u;
            goto label_4d6e34;
        }
    }
    ctx->pc = 0x4D6DFCu;
    // 0x4d6dfc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4d6dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4d6e00: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4D6E00u;
    {
        const bool branch_taken_0x4d6e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E00u;
        // 0x4d6e04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6e00) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6E08u;
    // 0x4d6e08: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D6E08u;
    SET_GPR_U32(ctx, 31, 0x4D6E10u);
    ctx->pc = 0x4D6E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6E08u;
    // 0x4d6e0c: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D6E08u, 0x4D6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6E10u;
label_4d6e10:
    // 0x4d6e10: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x4d6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x4d6e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6e18: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D6E18u;
    {
        const bool branch_taken_0x4d6e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E18u;
        // 0x4d6e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6e18) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6E20u;
    // 0x4d6e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6e24: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x4D6E24u;
    SET_GPR_U32(ctx, 31, 0x4D6E2Cu);
    ctx->pc = 0x4D6E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6E24u;
    // 0x4d6e28: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x4D6E24u, 0x4D6E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6E2Cu;
label_4d6e2c:
    // 0x4d6e2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D6E2Cu;
    {
        const bool branch_taken_0x4d6e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E2Cu;
        // 0x4d6e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6e2c) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6E34u;
label_4d6e34:
    // 0x4d6e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6e38: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6E38u;
    SET_GPR_U32(ctx, 31, 0x4D6E40u);
    ctx->pc = 0x4D6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6E38u;
    // 0x4d6e3c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6E38u, 0x4D6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6E40u;
label_4d6e40:
    // 0x4d6e40: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4d6e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4d6e44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d6e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d6e48: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x4d6e48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
label_4d6e4c:
    // 0x4d6e4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d6e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d6e50:
    // 0x4d6e50: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4d6e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d6e54: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4d6e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d6e58: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4d6e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d6e5c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4d6e5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d6e60: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4d6e60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d6e64: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4d6e64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d6e68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4d6e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d6e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D6E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E6Cu;
        // 0x4d6e70: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D6E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D6E74u;
    // 0x4d6e74: 0x0  nop
    ctx->pc = 0x4d6e74u;
    // NOP
}
