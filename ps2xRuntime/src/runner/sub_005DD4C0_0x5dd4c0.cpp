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

// Function: sub_005DD4C0
// Address: 0x5dd4c0 - 0x5dd680
void sub_005DD4C0_0x5dd4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DD4C0_0x5dd4c0");
#endif

    switch (ctx->pc) {
        case 0x5dd504u: goto label_5dd504;
        case 0x5dd51cu: goto label_5dd51c;
        case 0x5dd530u: goto label_5dd530;
        case 0x5dd53cu: goto label_5dd53c;
        case 0x5dd544u: goto label_5dd544;
        case 0x5dd554u: goto label_5dd554;
        case 0x5dd564u: goto label_5dd564;
        case 0x5dd57cu: goto label_5dd57c;
        case 0x5dd628u: goto label_5dd628;
        case 0x5dd634u: goto label_5dd634;
        case 0x5dd640u: goto label_5dd640;
        default: break;
    }

    ctx->pc = 0x5dd4c0u;

    // 0x5dd4c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5dd4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5dd4c4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5dd4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5dd4c8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5dd4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5dd4cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5dd4ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd4d0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5dd4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5dd4d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5dd4d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd4d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5dd4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5dd4dc: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x5dd4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5dd4e0: 0x269101b0  addiu       $s1, $s4, 0x1B0
    ctx->pc = 0x5dd4e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x5dd4e4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5dd4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5dd4e8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5dd4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5dd4ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5dd4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd4f0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5dd4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5dd4f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dd4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd4f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5dd4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5dd4fc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DD4FCu;
    SET_GPR_U32(ctx, 31, 0x5DD504u);
    ctx->pc = 0x5DD500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD4FCu;
    // 0x5dd500: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DD4FCu, 0x5DD504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD504u;
label_5dd504:
    // 0x5dd504: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x5dd504u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x5dd508: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5dd508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dd50c: 0x3673aaa9  ori         $s3, $s3, 0xAAA9
    ctx->pc = 0x5dd50cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)43689);
    // 0x5dd510: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x5dd510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5dd514: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DD514u;
    SET_GPR_U32(ctx, 31, 0x5DD51Cu);
    ctx->pc = 0x5DD518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD514u;
    // 0x5dd518: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DD514u, 0x5DD51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD51Cu;
label_5dd51c:
    // 0x5dd51c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5dd51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd520: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5dd520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5dd524: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5dd524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd528: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DD528u;
    SET_GPR_U32(ctx, 31, 0x5DD530u);
    ctx->pc = 0x5DD52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD528u;
    // 0x5dd52c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DD528u, 0x5DD530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD530u;
label_5dd530:
    // 0x5dd530: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5dd530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dd534: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DD534u;
    SET_GPR_U32(ctx, 31, 0x5DD53Cu);
    ctx->pc = 0x5DD538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD534u;
    // 0x5dd538: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DD534u, 0x5DD53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD53Cu;
label_5dd53c:
    // 0x5dd53c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5DD53Cu;
    SET_GPR_U32(ctx, 31, 0x5DD544u);
    ctx->pc = 0x5DD540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD53Cu;
    // 0x5dd540: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5DD53Cu, 0x5DD544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD544u;
label_5dd544:
    // 0x5dd544: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5dd544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5dd548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5dd548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd54c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x5DD54Cu;
    SET_GPR_U32(ctx, 31, 0x5DD554u);
    ctx->pc = 0x5DD550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD54Cu;
    // 0x5dd550: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x5DD54Cu, 0x5DD554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD554u;
label_5dd554:
    // 0x5dd554: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x5dd554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x5dd558: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5dd558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd55c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DD55Cu;
    SET_GPR_U32(ctx, 31, 0x5DD564u);
    ctx->pc = 0x5DD560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD55Cu;
    // 0x5dd560: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DD55Cu, 0x5DD564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD564u;
label_5dd564:
    // 0x5dd564: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x5dd564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5dd568: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DD568u;
    {
        const bool branch_taken_0x5dd568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd568) {
            ctx->pc = 0x5DD584u;
            goto label_5dd584;
        }
    }
    ctx->pc = 0x5DD570u;
    // 0x5dd570: 0x8e8501c8  lw          $a1, 0x1C8($s4)
    ctx->pc = 0x5dd570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x5dd574: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DD574u;
    SET_GPR_U32(ctx, 31, 0x5DD57Cu);
    ctx->pc = 0x5DD578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD574u;
    // 0x5dd578: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DD574u, 0x5DD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD57Cu;
label_5dd57c:
    // 0x5dd57c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x5dd57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5dd580: 0x38550001  xori        $s5, $v0, 0x1
    ctx->pc = 0x5dd580u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_5dd584:
    // 0x5dd584: 0x16a00033  bnez        $s5, . + 4 + (0x33 << 2)
    ctx->pc = 0x5DD584u;
    {
        const bool branch_taken_0x5dd584 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DD588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD584u;
        // 0x5dd588: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd584) {
            ctx->pc = 0x5DD654u;
            goto label_5dd654;
        }
    }
    ctx->pc = 0x5DD58Cu;
    // 0x5dd58c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5dd58cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5dd590: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5dd590u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd594: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x5dd594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x5dd598: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x5dd598u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x5dd59c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dd59cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dd5a0: 0xc6420200  lwc1        $f2, 0x200($s2)
    ctx->pc = 0x5dd5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dd5a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dd5a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dd5a8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5dd5a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd5ac: 0x0  nop
    ctx->pc = 0x5dd5acu;
    // NOP
    // 0x5dd5b0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5DD5B0u;
    {
        const bool branch_taken_0x5dd5b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd5b0) {
            ctx->pc = 0x5DD5D4u;
            goto label_5dd5d4;
        }
    }
    ctx->pc = 0x5DD5B8u;
    // 0x5dd5b8: 0xc6410208  lwc1        $f1, 0x208($s2)
    ctx->pc = 0x5dd5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd5bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5dd5bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd5c0: 0x0  nop
    ctx->pc = 0x5dd5c0u;
    // NOP
    // 0x5dd5c4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5dd5c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd5c8: 0x0  nop
    ctx->pc = 0x5dd5c8u;
    // NOP
    // 0x5dd5cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DD5CCu;
    {
        const bool branch_taken_0x5dd5cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd5cc) {
            ctx->pc = 0x5DD5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD5CCu;
            // 0x5dd5d0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD5D4u;
            goto label_5dd5d4;
        }
    }
    ctx->pc = 0x5DD5D4u;
label_5dd5d4:
    // 0x5dd5d4: 0x16a0001f  bnez        $s5, . + 4 + (0x1F << 2)
    ctx->pc = 0x5DD5D4u;
    {
        const bool branch_taken_0x5dd5d4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD5D4u;
        // 0x5dd5d8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd5d4) {
            ctx->pc = 0x5DD654u;
            goto label_5dd654;
        }
    }
    ctx->pc = 0x5DD5DCu;
    // 0x5dd5dc: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5dd5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5dd5e0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5dd5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5dd5e4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5dd5e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5dd5e8: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x5DD5E8u;
    {
        const bool branch_taken_0x5dd5e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5DD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD5E8u;
        // 0x5dd5ec: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd5e8) {
            ctx->pc = 0x5DD61Cu;
            goto label_5dd61c;
        }
    }
    ctx->pc = 0x5DD5F0u;
    // 0x5dd5f0: 0x26440150  addiu       $a0, $s2, 0x150
    ctx->pc = 0x5dd5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x5dd5f4: 0x96420150  lhu         $v0, 0x150($s2)
    ctx->pc = 0x5dd5f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x5dd5f8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x5dd5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5dd5fc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5dd5fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5dd600: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DD600u;
    {
        const bool branch_taken_0x5dd600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dd600) {
            ctx->pc = 0x5DD604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD600u;
            // 0x5dd604: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD61Cu;
            goto label_5dd61c;
        }
    }
    ctx->pc = 0x5DD608u;
    // 0x5dd608: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x5dd608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd60c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5dd60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd610: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x5dd610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5dd614: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x5dd614u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dd618: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5dd618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_5dd61c:
    // 0x5dd61c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5dd61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd620: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DD620u;
    SET_GPR_U32(ctx, 31, 0x5DD628u);
    ctx->pc = 0x5DD624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD620u;
    // 0x5dd624: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DD620u, 0x5DD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD628u;
label_5dd628:
    // 0x5dd628: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x5dd628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dd62c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DD62Cu;
    SET_GPR_U32(ctx, 31, 0x5DD634u);
    ctx->pc = 0x5DD630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD62Cu;
    // 0x5dd630: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DD62Cu, 0x5DD634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD634u;
label_5dd634:
    // 0x5dd634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dd634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd638: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DD638u;
    SET_GPR_U32(ctx, 31, 0x5DD640u);
    ctx->pc = 0x5DD63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD638u;
    // 0x5dd63c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DD638u, 0x5DD640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD640u;
label_5dd640:
    // 0x5dd640: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x5dd640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x5dd644: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5dd644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dd648: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5dd648u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5dd64c: 0x83a80b  movn        $s5, $a0, $v1
    ctx->pc = 0x5dd64cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
    // 0x5dd650: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5dd650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5dd654:
    // 0x5dd654: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5dd654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5dd658: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5dd658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5dd65c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5dd65cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5dd660: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5dd660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5dd664: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5dd664u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5dd668: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5dd668u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5dd66c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5dd66cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5dd670: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5dd670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5dd674: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD674u;
        // 0x5dd678: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD67Cu;
    // 0x5dd67c: 0x0  nop
    ctx->pc = 0x5dd67cu;
    // NOP
}
