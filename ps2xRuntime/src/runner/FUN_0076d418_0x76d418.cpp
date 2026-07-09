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

// Function: FUN_0076d418
// Address: 0x76d418 - 0x76db30
void FUN_0076d418_0x76d418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076d418_0x76d418");
#endif

    switch (ctx->pc) {
        case 0x76d480u: goto label_76d480;
        case 0x76d488u: goto label_76d488;
        case 0x76d494u: goto label_76d494;
        case 0x76d4a8u: goto label_76d4a8;
        case 0x76d4bcu: goto label_76d4bc;
        case 0x76d4ecu: goto label_76d4ec;
        case 0x76d500u: goto label_76d500;
        case 0x76d51cu: goto label_76d51c;
        case 0x76d52cu: goto label_76d52c;
        case 0x76d560u: goto label_76d560;
        case 0x76d5a0u: goto label_76d5a0;
        case 0x76d5dcu: goto label_76d5dc;
        case 0x76d638u: goto label_76d638;
        case 0x76d644u: goto label_76d644;
        case 0x76d65cu: goto label_76d65c;
        case 0x76d668u: goto label_76d668;
        case 0x76d680u: goto label_76d680;
        case 0x76d698u: goto label_76d698;
        case 0x76d6e0u: goto label_76d6e0;
        case 0x76d6f4u: goto label_76d6f4;
        case 0x76d730u: goto label_76d730;
        case 0x76d748u: goto label_76d748;
        case 0x76d754u: goto label_76d754;
        case 0x76d760u: goto label_76d760;
        case 0x76d77cu: goto label_76d77c;
        case 0x76d7f8u: goto label_76d7f8;
        case 0x76d800u: goto label_76d800;
        case 0x76d814u: goto label_76d814;
        case 0x76d844u: goto label_76d844;
        case 0x76d850u: goto label_76d850;
        case 0x76d870u: goto label_76d870;
        case 0x76d8bcu: goto label_76d8bc;
        case 0x76d928u: goto label_76d928;
        case 0x76d958u: goto label_76d958;
        case 0x76d970u: goto label_76d970;
        case 0x76d990u: goto label_76d990;
        case 0x76d9a8u: goto label_76d9a8;
        case 0x76d9c0u: goto label_76d9c0;
        case 0x76d9d4u: goto label_76d9d4;
        case 0x76da0cu: goto label_76da0c;
        case 0x76da5cu: goto label_76da5c;
        case 0x76da68u: goto label_76da68;
        case 0x76da80u: goto label_76da80;
        case 0x76dab0u: goto label_76dab0;
        case 0x76dabcu: goto label_76dabc;
        case 0x76dac8u: goto label_76dac8;
        case 0x76dadcu: goto label_76dadc;
        case 0x76daf4u: goto label_76daf4;
        default: break;
    }

    ctx->pc = 0x76d418u;

    // 0x76d418: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x76d418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x76d41c: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x76d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x76d420: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x76d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x76d424: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x76d424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d428: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    ctx->pc = 0x76d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20));
    // 0x76d42c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76d42cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d430: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    ctx->pc = 0x76d430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21));
    // 0x76d434: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d438: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    ctx->pc = 0x76d438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22));
    // 0x76d43c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x76d43cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d440: 0x7fb701b0  sq          $s7, 0x1B0($sp)
    ctx->pc = 0x76d440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 23));
    // 0x76d444: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x76d444u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d448: 0xe7b60240  swc1        $f22, 0x240($sp)
    ctx->pc = 0x76d448u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    // 0x76d44c: 0x26d501e4  addiu       $s5, $s6, 0x1E4
    ctx->pc = 0x76d44cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 484));
    // 0x76d450: 0xe7b50238  swc1        $f21, 0x238($sp)
    ctx->pc = 0x76d450u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 568), bits); }
    // 0x76d454: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x76d454u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x76d458: 0xe7b40230  swc1        $f20, 0x230($sp)
    ctx->pc = 0x76d458u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    // 0x76d45c: 0x24170018  addiu       $s7, $zero, 0x18
    ctx->pc = 0x76d45cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x76d460: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x76d460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x76d464: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x76d464u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x76d468: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x76d468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x76d46c: 0x7fbe01a0  sq          $fp, 0x1A0($sp)
    ctx->pc = 0x76d46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 30));
    // 0x76d470: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x76d470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x76d474: 0xc6c00f24  lwc1        $f0, 0xF24($s6)
    ctx->pc = 0x76d474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 3876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76d478: 0xc20544a  jal         func_815128
    ctx->pc = 0x76D478u;
    SET_GPR_U32(ctx, 31, 0x76D480u);
    ctx->pc = 0x76D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D478u;
    // 0x76d47c: 0x46007542  mul.s       $f21, $f14, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x76D478u, 0x76D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D480u;
label_76d480:
    // 0x76d480: 0xc205470  jal         func_8151C0
    ctx->pc = 0x76D480u;
    SET_GPR_U32(ctx, 31, 0x76D488u);
    ctx->pc = 0x76D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D480u;
    // 0x76d484: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x76D480u, 0x76D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D488u;
label_76d488:
    // 0x76d488: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d48c: 0xc205468  jal         func_8151A0
    ctx->pc = 0x76D48Cu;
    SET_GPR_U32(ctx, 31, 0x76D494u);
    ctx->pc = 0x76D490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D48Cu;
    // 0x76d490: 0x32250001  andi        $a1, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x76D48Cu, 0x76D494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D494u;
label_76d494:
    // 0x76d494: 0x32220010  andi        $v0, $s1, 0x10
    ctx->pc = 0x76d494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
    // 0x76d498: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x76D498u;
    {
        const bool branch_taken_0x76d498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D498u;
        // 0x76d49c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d498) {
            ctx->pc = 0x76D4ACu;
            goto label_76d4ac;
        }
    }
    ctx->pc = 0x76D4A0u;
    // 0x76d4a0: 0xc20546c  jal         func_8151B0
    ctx->pc = 0x76D4A0u;
    SET_GPR_U32(ctx, 31, 0x76D4A8u);
    ctx->pc = 0x76D4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D4A0u;
    // 0x76d4a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151B0u, 0x76D4A0u, 0x76D4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D4A8u;
label_76d4a8:
    // 0x76d4a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_76d4ac:
    // 0x76d4ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76d4acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d4b0: 0x26c50170  addiu       $a1, $s6, 0x170
    ctx->pc = 0x76d4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 368));
    // 0x76d4b4: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x76D4B4u;
    SET_GPR_U32(ctx, 31, 0x76D4BCu);
    ctx->pc = 0x76D4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D4B4u;
    // 0x76d4b8: 0x241e0048  addiu       $fp, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x76D4B4u, 0x76D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D4BCu;
label_76d4bc:
    // 0x76d4bc: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x76d4bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76d4c0: 0x139e38  dsll        $s3, $s3, 24
    ctx->pc = 0x76d4c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 24);
    // 0x76d4c4: 0x36730044  ori         $s3, $s3, 0x44
    ctx->pc = 0x76d4c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)68);
    // 0x76d4c8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x76d4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76d4cc: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x76d4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x76d4d0: 0x34420044  ori         $v0, $v0, 0x44
    ctx->pc = 0x76d4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    // 0x76d4d4: 0x32230004  andi        $v1, $s1, 0x4
    ctx->pc = 0x76d4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
    // 0x76d4d8: 0xffa20180  sd          $v0, 0x180($sp)
    ctx->pc = 0x76d4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 2));
    // 0x76d4dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d4e0: 0xc6cc0018  lwc1        $f12, 0x18($s6)
    ctx->pc = 0x76d4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x76d4e4: 0xc2054c6  jal         func_815318
    ctx->pc = 0x76D4E4u;
    SET_GPR_U32(ctx, 31, 0x76D4ECu);
    ctx->pc = 0x76D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D4E4u;
    // 0x76d4e8: 0xafa30188  sw          $v1, 0x188($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815318u, 0x76D4E4u, 0x76D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D4ECu;
label_76d4ec:
    // 0x76d4ec: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x76d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x76d4f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d4f4: 0xffa20118  sd          $v0, 0x118($sp)
    ctx->pc = 0x76d4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 2));
    // 0x76d4f8: 0xc2054da  jal         func_815368
    ctx->pc = 0x76D4F8u;
    SET_GPR_U32(ctx, 31, 0x76D500u);
    ctx->pc = 0x76D4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D4F8u;
    // 0x76d4fc: 0xffa00110  sd          $zero, 0x110($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x76D4F8u, 0x76D500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D500u;
label_76d500:
    // 0x76d500: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x76d500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x76d504: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d508: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x76d508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x76d50c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76d50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76d510: 0x57b825  or          $s7, $v0, $s7
    ctx->pc = 0x76d510u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x76d514: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x76D514u;
    SET_GPR_U32(ctx, 31, 0x76D51Cu);
    ctx->pc = 0x76D518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D514u;
    // 0x76d518: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x76D514u, 0x76D51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D51Cu;
label_76d51c:
    // 0x76d51c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x76d51cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x76d520: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d524: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x76D524u;
    SET_GPR_U32(ctx, 31, 0x76D52Cu);
    ctx->pc = 0x76D528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D524u;
    // 0x76d528: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x76D524u, 0x76D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D52Cu;
label_76d52c:
    // 0x76d52c: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x76d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x76d530: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x76d530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x76d534: 0xffbe0178  sd          $fp, 0x178($sp)
    ctx->pc = 0x76d534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 30));
    // 0x76d538: 0xffa20170  sd          $v0, 0x170($sp)
    ctx->pc = 0x76d538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 2));
    // 0x76d53c: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x76d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x76d540: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x76D540u;
    {
        const bool branch_taken_0x76d540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D540u;
        // 0x76d544: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d540) {
            ctx->pc = 0x76D568u;
            goto label_76d568;
        }
    }
    ctx->pc = 0x76D548u;
    // 0x76d548: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x76d548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x76d54c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x76d54cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x76d550: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76d550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76d554: 0x2e2b825  or          $s7, $s7, $v0
    ctx->pc = 0x76d554u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x76d558: 0xc205478  jal         func_8151E0
    ctx->pc = 0x76D558u;
    SET_GPR_U32(ctx, 31, 0x76D560u);
    ctx->pc = 0x76D55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D558u;
    // 0x76d55c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x76D558u, 0x76D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D560u;
label_76d560:
    // 0x76d560: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x76D560u;
    {
        const bool branch_taken_0x76d560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D560u;
        // 0x76d564: 0x24030047  addiu       $v1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d560) {
            ctx->pc = 0x76D5F8u;
            goto label_76d5f8;
        }
    }
    ctx->pc = 0x76D568u;
label_76d568:
    // 0x76d568: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x76d568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x76d56c: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x76d56cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x76d570: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76d570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76d574: 0x0  nop
    ctx->pc = 0x76d574u;
    // NOP
    // 0x76d578: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x76d578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76d57c: 0x0  nop
    ctx->pc = 0x76d57cu;
    // NOP
    // 0x76d580: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x76D580u;
    {
        const bool branch_taken_0x76d580 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x76D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D580u;
        // 0x76d584: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d580) {
            ctx->pc = 0x76D5F4u;
            goto label_76d5f4;
        }
    }
    ctx->pc = 0x76D588u;
    // 0x76d588: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x76d588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x76d58c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76d58cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x76d590: 0x2e2b825  or          $s7, $s7, $v0
    ctx->pc = 0x76d590u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x76d594: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x76d594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x76d598: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x76D598u;
    SET_GPR_U32(ctx, 31, 0x76D5A0u);
    ctx->pc = 0x76D59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D598u;
    // 0x76d59c: 0x4614ab02  mul.s       $f12, $f21, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x76D598u, 0x76D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D5A0u;
label_76d5a0:
    // 0x76d5a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76d5a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76d5a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76d5a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76d5a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x76d5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x76d5ac: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x76d5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x76d5b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x76d5b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x76d5b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76d5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x76d5b8: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x76d5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x76d5bc: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x76d5bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x76d5c0: 0xffa20180  sd          $v0, 0x180($sp)
    ctx->pc = 0x76d5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 2));
    // 0x76d5c4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x76d5c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76d5c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x76d5c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x76d5cc: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x76d5ccu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x76d5d0: 0x4601ad68  max.s       $f21, $f21, $f1
    ctx->pc = 0x76d5d0u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[1]);
    // 0x76d5d4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x76D5D4u;
    SET_GPR_U32(ctx, 31, 0x76D5DCu);
    ctx->pc = 0x76D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D5D4u;
    // 0x76d5d8: 0x4614ab02  mul.s       $f12, $f21, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x76D5D4u, 0x76D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D5DCu;
label_76d5dc:
    // 0x76d5dc: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x76d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x76d5e0: 0x3463060d  ori         $v1, $v1, 0x60D
    ctx->pc = 0x76d5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1549);
    // 0x76d5e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x76d5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x76d5e8: 0xffbe0178  sd          $fp, 0x178($sp)
    ctx->pc = 0x76d5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 30));
    // 0x76d5ec: 0x509825  or          $s3, $v0, $s0
    ctx->pc = 0x76d5ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x76d5f0: 0xffa30170  sd          $v1, 0x170($sp)
    ctx->pc = 0x76d5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 3));
label_76d5f4:
    // 0x76d5f4: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x76d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_76d5f8:
    // 0x76d5f8: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x76d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x76d5fc: 0xffa30148  sd          $v1, 0x148($sp)
    ctx->pc = 0x76d5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 3));
    // 0x76d600: 0x24100043  addiu       $s0, $zero, 0x43
    ctx->pc = 0x76d600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x76d604: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x76d604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x76d608: 0x241e001b  addiu       $fp, $zero, 0x1B
    ctx->pc = 0x76d608u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76d60c: 0xdfa30180  ld          $v1, 0x180($sp)
    ctx->pc = 0x76d60cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x76d610: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x76d610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76d614: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d618: 0xffb00158  sd          $s0, 0x158($sp)
    ctx->pc = 0x76d618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 16));
    // 0x76d61c: 0xffb30150  sd          $s3, 0x150($sp)
    ctx->pc = 0x76d61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 19));
    // 0x76d620: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76d620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76d624: 0xffbe0128  sd          $fp, 0x128($sp)
    ctx->pc = 0x76d624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 30));
    // 0x76d628: 0xffb70120  sd          $s7, 0x120($sp)
    ctx->pc = 0x76d628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 23));
    // 0x76d62c: 0xffa20138  sd          $v0, 0x138($sp)
    ctx->pc = 0x76d62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 2));
    // 0x76d630: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x76D630u;
    SET_GPR_U32(ctx, 31, 0x76D638u);
    ctx->pc = 0x76D634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D630u;
    // 0x76d634: 0xffa30130  sd          $v1, 0x130($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x76D630u, 0x76D638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D638u;
label_76d638:
    // 0x76d638: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76d638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d63c: 0xc20579c  jal         func_815E70
    ctx->pc = 0x76D63Cu;
    SET_GPR_U32(ctx, 31, 0x76D644u);
    ctx->pc = 0x76D640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D63Cu;
    // 0x76d640: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815E70u, 0x76D63Cu, 0x76D644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D644u;
label_76d644:
    // 0x76d644: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d648: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x76d648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d64c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x76d64cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x76d650: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d654: 0xc205642  jal         func_815908
    ctx->pc = 0x76D654u;
    SET_GPR_U32(ctx, 31, 0x76D65Cu);
    ctx->pc = 0x76D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D654u;
    // 0x76d658: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D654u, 0x76D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D65Cu;
label_76d65c:
    // 0x76d65c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d660: 0xc20579c  jal         func_815E70
    ctx->pc = 0x76D660u;
    SET_GPR_U32(ctx, 31, 0x76D668u);
    ctx->pc = 0x76D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D660u;
    // 0x76d664: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815E70u, 0x76D660u, 0x76D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D668u;
label_76d668:
    // 0x76d668: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d66c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d670: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d674: 0x26a7091c  addiu       $a3, $s5, 0x91C
    ctx->pc = 0x76d674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 2332));
    // 0x76d678: 0xc205642  jal         func_815908
    ctx->pc = 0x76D678u;
    SET_GPR_U32(ctx, 31, 0x76D680u);
    ctx->pc = 0x76D67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D678u;
    // 0x76d67c: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D678u, 0x76D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D680u;
label_76d680:
    // 0x76d680: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d684: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d688: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d68c: 0x26a70848  addiu       $a3, $s5, 0x848
    ctx->pc = 0x76d68cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 2120));
    // 0x76d690: 0xc205642  jal         func_815908
    ctx->pc = 0x76D690u;
    SET_GPR_U32(ctx, 31, 0x76D698u);
    ctx->pc = 0x76D694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D690u;
    // 0x76d694: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D690u, 0x76D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D698u;
label_76d698:
    // 0x76d698: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76d698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d69c: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x76d69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x76d6a0: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x76D6A0u;
    {
        const bool branch_taken_0x76d6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D6A0u;
        // 0x76d6a4: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d6a0) {
            ctx->pc = 0x76D77Cu;
            goto label_76d77c;
        }
    }
    ctx->pc = 0x76D6A8u;
    // 0x76d6a8: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x76d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x76d6ac: 0x3463000d  ori         $v1, $v1, 0xD
    ctx->pc = 0x76d6acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13);
    // 0x76d6b0: 0x2e21025  or          $v0, $s7, $v0
    ctx->pc = 0x76d6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x76d6b4: 0xffa30140  sd          $v1, 0x140($sp)
    ctx->pc = 0x76d6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 3));
    // 0x76d6b8: 0xffa20120  sd          $v0, 0x120($sp)
    ctx->pc = 0x76d6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 2));
    // 0x76d6bc: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x76d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76d6c0: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x76d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76d6c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d6c8: 0xffa20148  sd          $v0, 0x148($sp)
    ctx->pc = 0x76d6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 2));
    // 0x76d6cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76d6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76d6d0: 0xffbe0128  sd          $fp, 0x128($sp)
    ctx->pc = 0x76d6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 30));
    // 0x76d6d4: 0xffa30138  sd          $v1, 0x138($sp)
    ctx->pc = 0x76d6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 3));
    // 0x76d6d8: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x76D6D8u;
    SET_GPR_U32(ctx, 31, 0x76D6E0u);
    ctx->pc = 0x76D6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D6D8u;
    // 0x76d6dc: 0xffb30130  sd          $s3, 0x130($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x76D6D8u, 0x76D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D6E0u;
label_76d6e0:
    // 0x76d6e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76d6e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76d6e4: 0x34211a37  ori         $at, $at, 0x1A37
    ctx->pc = 0x76d6e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6711);
    // 0x76d6e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76d6e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76d6ec: 0xc205478  jal         func_8151E0
    ctx->pc = 0x76D6ECu;
    SET_GPR_U32(ctx, 31, 0x76D6F4u);
    ctx->pc = 0x76D6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D6ECu;
    // 0x76d6f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x76D6ECu, 0x76D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D6F4u;
label_76d6f4:
    // 0x76d6f4: 0x32220040  andi        $v0, $s1, 0x40
    ctx->pc = 0x76d6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)64);
    // 0x76d6f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76D6F8u;
    {
        const bool branch_taken_0x76d6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D6F8u;
        // 0x76d6fc: 0xffb00158  sd          $s0, 0x158($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d6f8) {
            ctx->pc = 0x76D714u;
            goto label_76d714;
        }
    }
    ctx->pc = 0x76D700u;
    // 0x76d700: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x76d700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76d704: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x76d704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x76d708: 0x34420054  ori         $v0, $v0, 0x54
    ctx->pc = 0x76d708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)84);
    // 0x76d70c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76D70Cu;
    {
        const bool branch_taken_0x76d70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D70Cu;
        // 0x76d710: 0xffa20150  sd          $v0, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d70c) {
            ctx->pc = 0x76D724u;
            goto label_76d724;
        }
    }
    ctx->pc = 0x76D714u;
label_76d714:
    // 0x76d714: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x76d714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76d718: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x76d718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x76d71c: 0x3442005a  ori         $v0, $v0, 0x5A
    ctx->pc = 0x76d71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)90);
    // 0x76d720: 0xffa20150  sd          $v0, 0x150($sp)
    ctx->pc = 0x76d720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 2));
label_76d724:
    // 0x76d724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76d724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d728: 0xc20579c  jal         func_815E70
    ctx->pc = 0x76D728u;
    SET_GPR_U32(ctx, 31, 0x76D730u);
    ctx->pc = 0x76D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D728u;
    // 0x76d72c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815E70u, 0x76D728u, 0x76D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D730u;
label_76d730:
    // 0x76d730: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d734: 0x26a701a8  addiu       $a3, $s5, 0x1A8
    ctx->pc = 0x76d734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 424));
    // 0x76d738: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x76d738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76d73c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d740: 0xc205642  jal         func_815908
    ctx->pc = 0x76D740u;
    SET_GPR_U32(ctx, 31, 0x76D748u);
    ctx->pc = 0x76D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D740u;
    // 0x76d744: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D740u, 0x76D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D748u;
label_76d748:
    // 0x76d748: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d74c: 0xc20579c  jal         func_815E70
    ctx->pc = 0x76D74Cu;
    SET_GPR_U32(ctx, 31, 0x76D754u);
    ctx->pc = 0x76D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D74Cu;
    // 0x76d750: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815E70u, 0x76D74Cu, 0x76D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D754u;
label_76d754:
    // 0x76d754: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76d754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d758: 0xc205470  jal         func_8151C0
    ctx->pc = 0x76D758u;
    SET_GPR_U32(ctx, 31, 0x76D760u);
    ctx->pc = 0x76D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D758u;
    // 0x76d75c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x76D758u, 0x76D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D760u;
label_76d760:
    // 0x76d760: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x76d760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x76d764: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76d764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76d768: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76d768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76d76c: 0xffa20158  sd          $v0, 0x158($sp)
    ctx->pc = 0x76d76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 2));
    // 0x76d770: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d774: 0xc205478  jal         func_8151E0
    ctx->pc = 0x76D774u;
    SET_GPR_U32(ctx, 31, 0x76D77Cu);
    ctx->pc = 0x76D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D774u;
    // 0x76d778: 0xffb30150  sd          $s3, 0x150($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x76D774u, 0x76D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D77Cu;
label_76d77c:
    // 0x76d77c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76d77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76d780: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76d780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x76d784: 0x32300002  andi        $s0, $s1, 0x2
    ctx->pc = 0x76d784u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x76d788: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x76D788u;
    {
        const bool branch_taken_0x76d788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D788u;
        // 0x76d78c: 0x8ede0da0  lw          $fp, 0xDA0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d788) {
            ctx->pc = 0x76D7BCu;
            goto label_76d7bc;
        }
    }
    ctx->pc = 0x76D790u;
    // 0x76d790: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x76d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x76d794: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x76d794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76d798: 0x2e21025  or          $v0, $s7, $v0
    ctx->pc = 0x76d798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x76d79c: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x76d79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x76d7a0: 0x34a5000d  ori         $a1, $a1, 0xD
    ctx->pc = 0x76d7a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x76d7a4: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x76d7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76d7a8: 0xffa40128  sd          $a0, 0x128($sp)
    ctx->pc = 0x76d7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 4));
    // 0x76d7ac: 0xffa20120  sd          $v0, 0x120($sp)
    ctx->pc = 0x76d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 2));
    // 0x76d7b0: 0xffa30148  sd          $v1, 0x148($sp)
    ctx->pc = 0x76d7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 3));
    // 0x76d7b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x76D7B4u;
    {
        const bool branch_taken_0x76d7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D7B4u;
        // 0x76d7b8: 0xffa50140  sd          $a1, 0x140($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d7b4) {
            ctx->pc = 0x76D7DCu;
            goto label_76d7dc;
        }
    }
    ctx->pc = 0x76D7BCu;
label_76d7bc:
    // 0x76d7bc: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x76d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76d7c0: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x76d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x76d7c4: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x76d7c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x76d7c8: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x76d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76d7cc: 0xffa20128  sd          $v0, 0x128($sp)
    ctx->pc = 0x76d7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 2));
    // 0x76d7d0: 0xffa30148  sd          $v1, 0x148($sp)
    ctx->pc = 0x76d7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 3));
    // 0x76d7d4: 0xffa40140  sd          $a0, 0x140($sp)
    ctx->pc = 0x76d7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 4));
    // 0x76d7d8: 0xffb70120  sd          $s7, 0x120($sp)
    ctx->pc = 0x76d7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 23));
label_76d7dc:
    // 0x76d7dc: 0xdfa20180  ld          $v0, 0x180($sp)
    ctx->pc = 0x76d7dcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x76d7e0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x76d7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76d7e4: 0xffa30138  sd          $v1, 0x138($sp)
    ctx->pc = 0x76d7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 3));
    // 0x76d7e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d7ec: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x76d7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x76d7f0: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x76D7F0u;
    SET_GPR_U32(ctx, 31, 0x76D7F8u);
    ctx->pc = 0x76D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D7F0u;
    // 0x76d7f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x76D7F0u, 0x76D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D7F8u;
label_76d7f8:
    // 0x76d7f8: 0xc15e810  jal         func_57A040
    ctx->pc = 0x76D7F8u;
    SET_GPR_U32(ctx, 31, 0x76D800u);
    ctx->pc = 0x57A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A040u, 0x76D7F8u, 0x76D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D800u;
label_76d800:
    // 0x76d800: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x76d800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76d804: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x76D804u;
    {
        const bool branch_taken_0x76d804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x76D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D804u;
        // 0x76d808: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d804) {
            ctx->pc = 0x76D848u;
            goto label_76d848;
        }
    }
    ctx->pc = 0x76D80Cu;
    // 0x76d80c: 0xc1db138  jal         func_76C4E0
    ctx->pc = 0x76D80Cu;
    SET_GPR_U32(ctx, 31, 0x76D814u);
    ctx->pc = 0x76D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D80Cu;
    // 0x76d810: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C4E0u, 0x76D80Cu, 0x76D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D814u;
label_76d814:
    // 0x76d814: 0x3c013f2b  lui         $at, 0x3F2B
    ctx->pc = 0x76d814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16171 << 16));
    // 0x76d818: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x76d818u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x76d81c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76d81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76d820: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x76d820u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x76d824: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x76d824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x76d828: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x76d828u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x76d82c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76d82cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76d830: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d834: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x76d834u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x76d838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76d838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d83c: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x76D83Cu;
    SET_GPR_U32(ctx, 31, 0x76D844u);
    ctx->pc = 0x76D840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D83Cu;
    // 0x76d840: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x76D83Cu, 0x76D844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D844u;
label_76d844:
    // 0x76d844: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_76d848:
    // 0x76d848: 0xc205468  jal         func_8151A0
    ctx->pc = 0x76D848u;
    SET_GPR_U32(ctx, 31, 0x76D850u);
    ctx->pc = 0x76D84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D848u;
    // 0x76d84c: 0x32250001  andi        $a1, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x76D848u, 0x76D850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D850u;
label_76d850:
    // 0x76d850: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x76d850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76d854: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x76d854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x76d858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76d858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d85c: 0x10400a  movz        $t0, $zero, $s0
    ctx->pc = 0x76d85cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x76d860: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d864: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d868: 0xc205642  jal         func_815908
    ctx->pc = 0x76D868u;
    SET_GPR_U32(ctx, 31, 0x76D870u);
    ctx->pc = 0x76D86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D868u;
    // 0x76d86c: 0x26a70774  addiu       $a3, $s5, 0x774 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1908));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D868u, 0x76D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D870u;
label_76d870:
    // 0x76d870: 0x24130047  addiu       $s3, $zero, 0x47
    ctx->pc = 0x76d870u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76d874: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x76d874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x76d878: 0x3463020c  ori         $v1, $v1, 0x20C
    ctx->pc = 0x76d878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)524);
    // 0x76d87c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d880: 0xffa30140  sd          $v1, 0x140($sp)
    ctx->pc = 0x76d880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 3));
    // 0x76d884: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x76d884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x76d888: 0xdfa20180  ld          $v0, 0x180($sp)
    ctx->pc = 0x76d888u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x76d88c: 0x2f08025  or          $s0, $s7, $s0
    ctx->pc = 0x76d88cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) | GPR_U64(ctx, 16));
    // 0x76d890: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x76d890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76d894: 0xffb10128  sd          $s1, 0x128($sp)
    ctx->pc = 0x76d894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 17));
    // 0x76d898: 0xffa30138  sd          $v1, 0x138($sp)
    ctx->pc = 0x76d898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 3));
    // 0x76d89c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d8a0: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x76d8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
    // 0x76d8a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d8a8: 0xffb30148  sd          $s3, 0x148($sp)
    ctx->pc = 0x76d8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 19));
    // 0x76d8ac: 0x26a70424  addiu       $a3, $s5, 0x424
    ctx->pc = 0x76d8acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1060));
    // 0x76d8b0: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x76d8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x76d8b4: 0xc205642  jal         func_815908
    ctx->pc = 0x76D8B4u;
    SET_GPR_U32(ctx, 31, 0x76D8BCu);
    ctx->pc = 0x76D8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D8B4u;
    // 0x76d8b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D8B4u, 0x76D8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D8BCu;
label_76d8bc:
    // 0x76d8bc: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x76d8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x76d8c0: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x76d8c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x76d8c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76d8c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76d8c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76d8c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d8cc: 0xffb10128  sd          $s1, 0x128($sp)
    ctx->pc = 0x76d8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 17));
    // 0x76d8d0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x76d8d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76d8d4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x76d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x76d8d8: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x76d8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x76d8dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x76D8DCu;
    {
        const bool branch_taken_0x76d8dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x76D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D8DCu;
        // 0x76d8e0: 0xffb00120  sd          $s0, 0x120($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d8dc) {
            ctx->pc = 0x76D8ECu;
            goto label_76d8ec;
        }
    }
    ctx->pc = 0x76D8E4u;
    // 0x76d8e4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x76d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x76d8e8: 0x3442030d  ori         $v0, $v0, 0x30D
    ctx->pc = 0x76d8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)781);
label_76d8ec:
    // 0x76d8ec: 0xffb30148  sd          $s3, 0x148($sp)
    ctx->pc = 0x76d8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 19));
    // 0x76d8f0: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x76d8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x76d8f4: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x76d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76d8f8: 0x92c40f7c  lbu         $a0, 0xF7C($s6)
    ctx->pc = 0x76d8f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3964)));
    // 0x76d8fc: 0xffa20138  sd          $v0, 0x138($sp)
    ctx->pc = 0x76d8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 2));
    // 0x76d900: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x76d900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x76d904: 0xdfa20180  ld          $v0, 0x180($sp)
    ctx->pc = 0x76d904u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x76d908: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x76D908u;
    {
        const bool branch_taken_0x76d908 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x76D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D908u;
        // 0x76d90c: 0xffa20130  sd          $v0, 0x130($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d908) {
            ctx->pc = 0x76D940u;
            goto label_76d940;
        }
    }
    ctx->pc = 0x76D910u;
    // 0x76d910: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76d910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d914: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d918: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d91c: 0x26a7027c  addiu       $a3, $s5, 0x27C
    ctx->pc = 0x76d91cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 636));
    // 0x76d920: 0xc205642  jal         func_815908
    ctx->pc = 0x76D920u;
    SET_GPR_U32(ctx, 31, 0x76D928u);
    ctx->pc = 0x76D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D920u;
    // 0x76d924: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D920u, 0x76D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D928u;
label_76d928:
    // 0x76d928: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x76d928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76d92c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d930: 0xffa30128  sd          $v1, 0x128($sp)
    ctx->pc = 0x76d930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 3));
    // 0x76d934: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d938: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x76D938u;
    {
        const bool branch_taken_0x76d938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D938u;
        // 0x76d93c: 0xffb70120  sd          $s7, 0x120($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d938) {
            ctx->pc = 0x76D960u;
            goto label_76d960;
        }
    }
    ctx->pc = 0x76D940u;
label_76d940:
    // 0x76d940: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76d940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d944: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d948: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d94c: 0x26a7027c  addiu       $a3, $s5, 0x27C
    ctx->pc = 0x76d94cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 636));
    // 0x76d950: 0xc205642  jal         func_815908
    ctx->pc = 0x76D950u;
    SET_GPR_U32(ctx, 31, 0x76D958u);
    ctx->pc = 0x76D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D950u;
    // 0x76d954: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D950u, 0x76D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D958u;
label_76d958:
    // 0x76d958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76d958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d95c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_76d960:
    // 0x76d960: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d964: 0x26a70350  addiu       $a3, $s5, 0x350
    ctx->pc = 0x76d964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 848));
    // 0x76d968: 0xc205642  jal         func_815908
    ctx->pc = 0x76D968u;
    SET_GPR_U32(ctx, 31, 0x76D970u);
    ctx->pc = 0x76D96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D968u;
    // 0x76d96c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D968u, 0x76D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D970u;
label_76d970:
    // 0x76d970: 0x13c00018  beqz        $fp, . + 4 + (0x18 << 2)
    ctx->pc = 0x76D970u;
    {
        const bool branch_taken_0x76d970 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D970u;
        // 0x76d974: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d970) {
            ctx->pc = 0x76D9D4u;
            goto label_76d9d4;
        }
    }
    ctx->pc = 0x76D978u;
    // 0x76d978: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d97c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76d97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d980: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d984: 0x27c70014  addiu       $a3, $fp, 0x14
    ctx->pc = 0x76d984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x76d988: 0xc205642  jal         func_815908
    ctx->pc = 0x76D988u;
    SET_GPR_U32(ctx, 31, 0x76D990u);
    ctx->pc = 0x76D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D988u;
    // 0x76d98c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D988u, 0x76D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D990u;
label_76d990:
    // 0x76d990: 0x3c013f81  lui         $at, 0x3F81
    ctx->pc = 0x76d990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16257 << 16));
    // 0x76d994: 0x34210625  ori         $at, $at, 0x625
    ctx->pc = 0x76d994u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1573);
    // 0x76d998: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76d998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76d99c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76d99cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d9a0: 0xc205478  jal         func_8151E0
    ctx->pc = 0x76D9A0u;
    SET_GPR_U32(ctx, 31, 0x76D9A8u);
    ctx->pc = 0x76D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D9A0u;
    // 0x76d9a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x76D9A0u, 0x76D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D9A8u;
label_76d9a8:
    // 0x76d9a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76d9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d9ac: 0x27c700e8  addiu       $a3, $fp, 0xE8
    ctx->pc = 0x76d9acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 232));
    // 0x76d9b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76d9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d9b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d9b8: 0xc205642  jal         func_815908
    ctx->pc = 0x76D9B8u;
    SET_GPR_U32(ctx, 31, 0x76D9C0u);
    ctx->pc = 0x76D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D9B8u;
    // 0x76d9bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D9B8u, 0x76D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D9C0u;
label_76d9c0:
    // 0x76d9c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76d9c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76d9c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76d9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76d9c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76d9c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d9cc: 0xc205478  jal         func_8151E0
    ctx->pc = 0x76D9CCu;
    SET_GPR_U32(ctx, 31, 0x76D9D4u);
    ctx->pc = 0x76D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D9CCu;
    // 0x76d9d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x76D9CCu, 0x76D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D9D4u;
label_76d9d4:
    // 0x76d9d4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x76d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x76d9d8: 0x2413001b  addiu       $s3, $zero, 0x1B
    ctx->pc = 0x76d9d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76d9dc: 0x2e28825  or          $s1, $s7, $v0
    ctx->pc = 0x76d9dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x76d9e0: 0x341e8000  ori         $fp, $zero, 0x8000
    ctx->pc = 0x76d9e0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76d9e4: 0x1ef638  dsll        $fp, $fp, 24
    ctx->pc = 0x76d9e4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << 24);
    // 0x76d9e8: 0x37de0044  ori         $fp, $fp, 0x44
    ctx->pc = 0x76d9e8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)68);
    // 0x76d9ec: 0x24170042  addiu       $s7, $zero, 0x42
    ctx->pc = 0x76d9ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76d9f0: 0xffb30128  sd          $s3, 0x128($sp)
    ctx->pc = 0x76d9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 19));
    // 0x76d9f4: 0xffb10120  sd          $s1, 0x120($sp)
    ctx->pc = 0x76d9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 17));
    // 0x76d9f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d9fc: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x76d9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
    // 0x76da00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x76da00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76da04: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x76DA04u;
    SET_GPR_U32(ctx, 31, 0x76DA0Cu);
    ctx->pc = 0x76DA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DA04u;
    // 0x76da08: 0xffbe0130  sd          $fp, 0x130($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x76DA04u, 0x76DA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DA0Cu;
label_76da0c:
    // 0x76da0c: 0x92c20f7f  lbu         $v0, 0xF7F($s6)
    ctx->pc = 0x76da0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3967)));
    // 0x76da10: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x76DA10u;
    {
        const bool branch_taken_0x76da10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DA10u;
        // 0x76da14: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76da10) {
            ctx->pc = 0x76DA34u;
            goto label_76da34;
        }
    }
    ctx->pc = 0x76DA18u;
    // 0x76da18: 0x3c0142e0  lui         $at, 0x42E0
    ctx->pc = 0x76da18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17120 << 16));
    // 0x76da1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76da1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76da20: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x76da20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x76da24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76da24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76da28: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x76da28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x76da2c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x76da2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x76da30: 0xe7a000fc  swc1        $f0, 0xFC($sp)
    ctx->pc = 0x76da30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
label_76da34:
    // 0x76da34: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x76da34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x76da38: 0x34421001  ori         $v0, $v0, 0x1001
    ctx->pc = 0x76da38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
    // 0x76da3c: 0x24100047  addiu       $s0, $zero, 0x47
    ctx->pc = 0x76da3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76da40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76da40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76da44: 0xffb00148  sd          $s0, 0x148($sp)
    ctx->pc = 0x76da44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 16));
    // 0x76da48: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x76da48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x76da4c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x76da4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x76da50: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76da50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x76da54: 0xc2057e2  jal         func_815F88
    ctx->pc = 0x76DA54u;
    SET_GPR_U32(ctx, 31, 0x76DA5Cu);
    ctx->pc = 0x76DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DA54u;
    // 0x76da58: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F88u, 0x76DA54u, 0x76DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DA5Cu;
label_76da5c:
    // 0x76da5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76da5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76da60: 0xc205486  jal         func_815218
    ctx->pc = 0x76DA60u;
    SET_GPR_U32(ctx, 31, 0x76DA68u);
    ctx->pc = 0x76DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DA60u;
    // 0x76da64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815218u, 0x76DA60u, 0x76DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DA68u;
label_76da68:
    // 0x76da68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76da68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76da6c: 0x26a705cc  addiu       $a3, $s5, 0x5CC
    ctx->pc = 0x76da6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1484));
    // 0x76da70: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x76da70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76da74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76da74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76da78: 0xc205642  jal         func_815908
    ctx->pc = 0x76DA78u;
    SET_GPR_U32(ctx, 31, 0x76DA80u);
    ctx->pc = 0x76DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DA78u;
    // 0x76da7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76DA78u, 0x76DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DA80u;
label_76da80:
    // 0x76da80: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x76da80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x76da84: 0x3463c00d  ori         $v1, $v1, 0xC00D
    ctx->pc = 0x76da84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49165);
    // 0x76da88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76da88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76da8c: 0xffb30128  sd          $s3, 0x128($sp)
    ctx->pc = 0x76da8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 19));
    // 0x76da90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76da90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76da94: 0xffb10120  sd          $s1, 0x120($sp)
    ctx->pc = 0x76da94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 17));
    // 0x76da98: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76da98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76da9c: 0xffb00148  sd          $s0, 0x148($sp)
    ctx->pc = 0x76da9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 16));
    // 0x76daa0: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x76daa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
    // 0x76daa4: 0xffbe0130  sd          $fp, 0x130($sp)
    ctx->pc = 0x76daa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 30));
    // 0x76daa8: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x76DAA8u;
    SET_GPR_U32(ctx, 31, 0x76DAB0u);
    ctx->pc = 0x76DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DAA8u;
    // 0x76daac: 0xffa30140  sd          $v1, 0x140($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x76DAA8u, 0x76DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DAB0u;
label_76dab0:
    // 0x76dab0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76dab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dab4: 0xc2057e2  jal         func_815F88
    ctx->pc = 0x76DAB4u;
    SET_GPR_U32(ctx, 31, 0x76DABCu);
    ctx->pc = 0x76DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DAB4u;
    // 0x76dab8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F88u, 0x76DAB4u, 0x76DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DABCu;
label_76dabc:
    // 0x76dabc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76dabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dac0: 0xc205486  jal         func_815218
    ctx->pc = 0x76DAC0u;
    SET_GPR_U32(ctx, 31, 0x76DAC8u);
    ctx->pc = 0x76DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DAC0u;
    // 0x76dac4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815218u, 0x76DAC0u, 0x76DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DAC8u;
label_76dac8:
    // 0x76dac8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76dac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76dacc: 0x342120c5  ori         $at, $at, 0x20C5
    ctx->pc = 0x76daccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8389);
    // 0x76dad0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76dad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76dad4: 0xc205478  jal         func_8151E0
    ctx->pc = 0x76DAD4u;
    SET_GPR_U32(ctx, 31, 0x76DADCu);
    ctx->pc = 0x76DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DAD4u;
    // 0x76dad8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x76DAD4u, 0x76DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DADCu;
label_76dadc:
    // 0x76dadc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dae0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76dae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dae4: 0x26a704f8  addiu       $a3, $s5, 0x4F8
    ctx->pc = 0x76dae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1272));
    // 0x76dae8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76dae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76daec: 0xc205642  jal         func_815908
    ctx->pc = 0x76DAECu;
    SET_GPR_U32(ctx, 31, 0x76DAF4u);
    ctx->pc = 0x76DAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76DAECu;
    // 0x76daf0: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76DAECu, 0x76DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76DAF4u;
label_76daf4:
    // 0x76daf4: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x76daf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x76daf8: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x76daf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x76dafc: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x76dafcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x76db00: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x76db00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x76db04: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    ctx->pc = 0x76db04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x76db08: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    ctx->pc = 0x76db08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x76db0c: 0x7bb601c0  lq          $s6, 0x1C0($sp)
    ctx->pc = 0x76db0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x76db10: 0x7bb701b0  lq          $s7, 0x1B0($sp)
    ctx->pc = 0x76db10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x76db14: 0x7bbe01a0  lq          $fp, 0x1A0($sp)
    ctx->pc = 0x76db14u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x76db18: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x76db18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x76db1c: 0xc7b60240  lwc1        $f22, 0x240($sp)
    ctx->pc = 0x76db1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x76db20: 0xc7b50238  lwc1        $f21, 0x238($sp)
    ctx->pc = 0x76db20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x76db24: 0xc7b40230  lwc1        $f20, 0x230($sp)
    ctx->pc = 0x76db24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76db28: 0x3e00008  jr          $ra
    ctx->pc = 0x76DB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76DB28u;
        // 0x76db2c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76DB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76DB30u;
}
