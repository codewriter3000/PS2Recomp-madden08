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

// Function: sub_006C4728
// Address: 0x6c4728 - 0x6c4b30
void sub_006C4728_0x6c4728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4728_0x6c4728");
#endif

    switch (ctx->pc) {
        case 0x6c4794u: goto label_6c4794;
        case 0x6c47bcu: goto label_6c47bc;
        case 0x6c47e4u: goto label_6c47e4;
        case 0x6c47f4u: goto label_6c47f4;
        case 0x6c4810u: goto label_6c4810;
        case 0x6c481cu: goto label_6c481c;
        case 0x6c4838u: goto label_6c4838;
        case 0x6c4854u: goto label_6c4854;
        case 0x6c4870u: goto label_6c4870;
        case 0x6c488cu: goto label_6c488c;
        case 0x6c48a8u: goto label_6c48a8;
        case 0x6c48c4u: goto label_6c48c4;
        case 0x6c48dcu: goto label_6c48dc;
        case 0x6c48f4u: goto label_6c48f4;
        case 0x6c490cu: goto label_6c490c;
        case 0x6c4924u: goto label_6c4924;
        case 0x6c4940u: goto label_6c4940;
        case 0x6c495cu: goto label_6c495c;
        case 0x6c4978u: goto label_6c4978;
        case 0x6c4994u: goto label_6c4994;
        case 0x6c49b0u: goto label_6c49b0;
        case 0x6c49ccu: goto label_6c49cc;
        case 0x6c49e8u: goto label_6c49e8;
        case 0x6c4a04u: goto label_6c4a04;
        case 0x6c4a20u: goto label_6c4a20;
        case 0x6c4a3cu: goto label_6c4a3c;
        case 0x6c4a58u: goto label_6c4a58;
        case 0x6c4a64u: goto label_6c4a64;
        case 0x6c4a80u: goto label_6c4a80;
        case 0x6c4a9cu: goto label_6c4a9c;
        case 0x6c4ab8u: goto label_6c4ab8;
        case 0x6c4ad4u: goto label_6c4ad4;
        case 0x6c4af0u: goto label_6c4af0;
        default: break;
    }

    ctx->pc = 0x6c4728u;

    // 0x6c4728: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6c4728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6c472c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6c472cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6c4730: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6c4730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6c4734: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c4734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4738: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6c4738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6c473c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6c473cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4740: 0x27be0004  addiu       $fp, $sp, 0x4
    ctx->pc = 0x6c4740u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6c4744: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6c4744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6c4748: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6c4748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6c474c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c474cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4750: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6c4750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6c4754: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6c4754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4758: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6c4758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6c475c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6c475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6c4760: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x6c4760u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4764: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6c4764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6c4768: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x6c4768u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c476c: 0x8fb10110  lw          $s1, 0x110($sp)
    ctx->pc = 0x6c476cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6c4770: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x6c4770u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4774: 0x8fb200d8  lw          $s2, 0xD8($sp)
    ctx->pc = 0x6c4774u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6c4778: 0x8fb400e0  lw          $s4, 0xE0($sp)
    ctx->pc = 0x6c4778u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6c477c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c477cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c4780: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x6c4780u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x6c4784: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x6c4784u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x6c4788: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c4788u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6c478c: 0xc1b0c66  jal         func_6C3198
    ctx->pc = 0x6C478Cu;
    SET_GPR_U32(ctx, 31, 0x6C4794u);
    ctx->pc = 0x6C4790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C478Cu;
    // 0x6c4790: 0xafa90008  sw          $t1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3198u, 0x6C478Cu, 0x6C4794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4794u;
label_6c4794:
    // 0x6c4794: 0x3c013f8a  lui         $at, 0x3F8A
    ctx->pc = 0x6c4794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16266 << 16));
    // 0x6c4798: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x6c4798u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x6c479c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x6c479cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x6c47a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c47a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c47a4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c47a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c47a8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c47a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c47ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c47acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c47b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c47b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c47b4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C47B4u;
    SET_GPR_U32(ctx, 31, 0x6C47BCu);
    ctx->pc = 0x6C47B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C47B4u;
    // 0x6c47b8: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C47B4u, 0x6C47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C47BCu;
label_6c47bc:
    // 0x6c47bc: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c47bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c47c0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c47c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c47c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c47c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c47c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c47c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c47cc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c47ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c47d0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c47d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c47d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c47d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c47d8: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6c47d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6c47dc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C47DCu;
    SET_GPR_U32(ctx, 31, 0x6C47E4u);
    ctx->pc = 0x6C47E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C47DCu;
    // 0x6c47e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C47DCu, 0x6C47E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C47E4u;
label_6c47e4:
    // 0x6c47e4: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x6c47e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6c47e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c47e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c47ec: 0xc1b0c62  jal         func_6C3188
    ctx->pc = 0x6C47ECu;
    SET_GPR_U32(ctx, 31, 0x6C47F4u);
    ctx->pc = 0x6C47F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C47ECu;
    // 0x6c47f0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3188u, 0x6C47ECu, 0x6C47F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C47F4u;
label_6c47f4:
    // 0x6c47f4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c47f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c47f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6c47f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c47fc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c47fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4800: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4804: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4804u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4808: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4808u;
    SET_GPR_U32(ctx, 31, 0x6C4810u);
    ctx->pc = 0x6C480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4808u;
    // 0x6c480c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4808u, 0x6C4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4810u;
label_6c4810:
    // 0x6c4810: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c4810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4814: 0xc1b0c5e  jal         func_6C3178
    ctx->pc = 0x6C4814u;
    SET_GPR_U32(ctx, 31, 0x6C481Cu);
    ctx->pc = 0x6C4818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4814u;
    // 0x6c4818: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3178u, 0x6C4814u, 0x6C481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C481Cu;
label_6c481c:
    // 0x6c481c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c481cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c4820: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c4820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4824: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c4824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4828: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c482c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c482cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4830: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4830u;
    SET_GPR_U32(ctx, 31, 0x6C4838u);
    ctx->pc = 0x6C4834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4830u;
    // 0x6c4834: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4830u, 0x6C4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4838u;
label_6c4838:
    // 0x6c4838: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c483c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c483cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4844: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4844u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4848: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c4848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c484c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C484Cu;
    SET_GPR_U32(ctx, 31, 0x6C4854u);
    ctx->pc = 0x6C4850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C484Cu;
    // 0x6c4850: 0x2408005f  addiu       $t0, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C484Cu, 0x6C4854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4854u;
label_6c4854:
    // 0x6c4854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c4854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4858: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c485c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6c485cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6c4860: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c4860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4864: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x6c4864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c4868: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4868u;
    SET_GPR_U32(ctx, 31, 0x6C4870u);
    ctx->pc = 0x6C486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4868u;
    // 0x6c486c: 0x24080090  addiu       $t0, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4868u, 0x6C4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4870u;
label_6c4870:
    // 0x6c4870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c4870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4878: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6c4878u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6c487c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c487cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4880: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x6c4880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6c4884: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4884u;
    SET_GPR_U32(ctx, 31, 0x6C488Cu);
    ctx->pc = 0x6C4888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4884u;
    // 0x6c4888: 0x240800af  addiu       $t0, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4884u, 0x6C488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C488Cu;
label_6c488c:
    // 0x6c488c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c488cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4890: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4894: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6c4894u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6c4898: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c4898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c489c: 0x24070027  addiu       $a3, $zero, 0x27
    ctx->pc = 0x6c489cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x6c48a0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C48A0u;
    SET_GPR_U32(ctx, 31, 0x6C48A8u);
    ctx->pc = 0x6C48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C48A0u;
    // 0x6c48a4: 0x24080087  addiu       $t0, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C48A0u, 0x6C48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C48A8u;
label_6c48a8:
    // 0x6c48a8: 0x2408009f  addiu       $t0, $zero, 0x9F
    ctx->pc = 0x6c48a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x6c48ac: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6c48acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6c48b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c48b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c48b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c48b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48bc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C48BCu;
    SET_GPR_U32(ctx, 31, 0x6C48C4u);
    ctx->pc = 0x6C48C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C48BCu;
    // 0x6c48c0: 0x2407005f  addiu       $a3, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C48BCu, 0x6C48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C48C4u;
label_6c48c4:
    // 0x6c48c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c48c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c48c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48cc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c48ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c48d0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x6c48d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6c48d4: 0xc1b0cc4  jal         func_6C3310
    ctx->pc = 0x6C48D4u;
    SET_GPR_U32(ctx, 31, 0x6C48DCu);
    ctx->pc = 0x6C48D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C48D4u;
    // 0x6c48d8: 0x24070087  addiu       $a3, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3310u, 0x6C48D4u, 0x6C48DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C48DCu;
label_6c48dc:
    // 0x6c48dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c48dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c48e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c48e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c48e8: 0x24060087  addiu       $a2, $zero, 0x87
    ctx->pc = 0x6c48e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x6c48ec: 0xc1b0cc4  jal         func_6C3310
    ctx->pc = 0x6C48ECu;
    SET_GPR_U32(ctx, 31, 0x6C48F4u);
    ctx->pc = 0x6C48F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C48ECu;
    // 0x6c48f0: 0x2407008f  addiu       $a3, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3310u, 0x6C48ECu, 0x6C48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C48F4u;
label_6c48f4:
    // 0x6c48f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c48f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c48f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c48fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c48fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4900: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x6c4900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x6c4904: 0xc1b0cc4  jal         func_6C3310
    ctx->pc = 0x6C4904u;
    SET_GPR_U32(ctx, 31, 0x6C490Cu);
    ctx->pc = 0x6C4908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4904u;
    // 0x6c4908: 0x2407009f  addiu       $a3, $zero, 0x9F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3310u, 0x6C4904u, 0x6C490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C490Cu;
label_6c490c:
    // 0x6c490c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c490cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4910: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4910u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4914: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4918: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x6c4918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x6c491c: 0xc1b0cc4  jal         func_6C3310
    ctx->pc = 0x6C491Cu;
    SET_GPR_U32(ctx, 31, 0x6C4924u);
    ctx->pc = 0x6C4920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C491Cu;
    // 0x6c4920: 0x240700af  addiu       $a3, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3310u, 0x6C491Cu, 0x6C4924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4924u;
label_6c4924:
    // 0x6c4924: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x6c4924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c4928: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c492c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6c492cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6c4930: 0x240700e1  addiu       $a3, $zero, 0xE1
    ctx->pc = 0x6c4930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x6c4934: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4938: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4938u;
    SET_GPR_U32(ctx, 31, 0x6C4940u);
    ctx->pc = 0x6C493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4938u;
    // 0x6c493c: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4938u, 0x6C4940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4940u;
label_6c4940:
    // 0x6c4940: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4944: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4948: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6c4948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c494c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6c494cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6c4950: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x6c4950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6c4954: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4954u;
    SET_GPR_U32(ctx, 31, 0x6C495Cu);
    ctx->pc = 0x6C4958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4954u;
    // 0x6c4958: 0x2408004f  addiu       $t0, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4954u, 0x6C495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C495Cu;
label_6c495c:
    // 0x6c495c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c495cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4960: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4964: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6c4964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4968: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4968u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c496c: 0x24070071  addiu       $a3, $zero, 0x71
    ctx->pc = 0x6c496cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x6c4970: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4970u;
    SET_GPR_U32(ctx, 31, 0x6C4978u);
    ctx->pc = 0x6C4974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4970u;
    // 0x6c4974: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4970u, 0x6C4978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4978u;
label_6c4978:
    // 0x6c4978: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c4978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c497c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c497cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4980: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4984: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4984u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4988: 0x240700d1  addiu       $a3, $zero, 0xD1
    ctx->pc = 0x6c4988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x6c498c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C498Cu;
    SET_GPR_U32(ctx, 31, 0x6C4994u);
    ctx->pc = 0x6C4990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C498Cu;
    // 0x6c4990: 0x240800df  addiu       $t0, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C498Cu, 0x6C4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4994u;
label_6c4994:
    // 0x6c4994: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4998: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c4998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c499c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6c499cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49a0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6c49a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6c49a4: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x6c49a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6c49a8: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C49A8u;
    SET_GPR_U32(ctx, 31, 0x6C49B0u);
    ctx->pc = 0x6C49ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C49A8u;
    // 0x6c49ac: 0x2408004f  addiu       $t0, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C49A8u, 0x6C49B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C49B0u;
label_6c49b0:
    // 0x6c49b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c49b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49b4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c49b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6c49b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c49bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c49c0: 0x24070071  addiu       $a3, $zero, 0x71
    ctx->pc = 0x6c49c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x6c49c4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C49C4u;
    SET_GPR_U32(ctx, 31, 0x6C49CCu);
    ctx->pc = 0x6C49C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C49C4u;
    // 0x6c49c8: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C49C4u, 0x6C49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C49CCu;
label_6c49cc:
    // 0x6c49cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c49ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c49d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49d4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c49d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49d8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c49d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c49dc: 0x240700d1  addiu       $a3, $zero, 0xD1
    ctx->pc = 0x6c49dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x6c49e0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C49E0u;
    SET_GPR_U32(ctx, 31, 0x6C49E8u);
    ctx->pc = 0x6C49E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C49E0u;
    // 0x6c49e4: 0x240800df  addiu       $t0, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C49E0u, 0x6C49E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C49E8u;
label_6c49e8:
    // 0x6c49e8: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x6c49e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c49ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c49ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49f0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6c49f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6c49f4: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x6c49f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6c49f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c49f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c49fc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C49FCu;
    SET_GPR_U32(ctx, 31, 0x6C4A04u);
    ctx->pc = 0x6C4A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C49FCu;
    // 0x6c4a00: 0x2408004f  addiu       $t0, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C49FCu, 0x6C4A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4A04u;
label_6c4a04:
    // 0x6c4a04: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x6c4a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c4a08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a0c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4a0cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4a10: 0x24070071  addiu       $a3, $zero, 0x71
    ctx->pc = 0x6c4a10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x6c4a14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a18: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4A18u;
    SET_GPR_U32(ctx, 31, 0x6C4A20u);
    ctx->pc = 0x6C4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4A18u;
    // 0x6c4a1c: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4A18u, 0x6C4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4A20u;
label_6c4a20:
    // 0x6c4a20: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x6c4a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c4a24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a28: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4a28u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4a2c: 0x240700d1  addiu       $a3, $zero, 0xD1
    ctx->pc = 0x6c4a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x6c4a30: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a34: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4A34u;
    SET_GPR_U32(ctx, 31, 0x6C4A3Cu);
    ctx->pc = 0x6C4A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4A34u;
    // 0x6c4a38: 0x240800df  addiu       $t0, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4A34u, 0x6C4A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4A3Cu;
label_6c4a3c:
    // 0x6c4a3c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x6c4a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c4a40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a44: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6c4a44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6c4a48: 0x240700e1  addiu       $a3, $zero, 0xE1
    ctx->pc = 0x6c4a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x6c4a4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a50: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4A50u;
    SET_GPR_U32(ctx, 31, 0x6C4A58u);
    ctx->pc = 0x6C4A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4A50u;
    // 0x6c4a54: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4A50u, 0x6C4A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4A58u;
label_6c4a58:
    // 0x6c4a58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c4a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a5c: 0xc1b0c6c  jal         func_6C31B0
    ctx->pc = 0x6C4A5Cu;
    SET_GPR_U32(ctx, 31, 0x6C4A64u);
    ctx->pc = 0x6C4A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4A5Cu;
    // 0x6c4a60: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C31B0u, 0x6C4A5Cu, 0x6C4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4A64u;
label_6c4a64:
    // 0x6c4a64: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x6c4a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6c4a68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a6c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c4a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c4a70: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4a70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4a74: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c4a74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4a78: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4A78u;
    SET_GPR_U32(ctx, 31, 0x6C4A80u);
    ctx->pc = 0x6C4A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4A78u;
    // 0x6c4a7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4A78u, 0x6C4A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4A80u;
label_6c4a80:
    // 0x6c4a80: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x6c4a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6c4a84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4a88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4a8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c4a8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a90: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4a94: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4A94u;
    SET_GPR_U32(ctx, 31, 0x6C4A9Cu);
    ctx->pc = 0x6C4A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4A94u;
    // 0x6c4a98: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4A94u, 0x6C4A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4A9Cu;
label_6c4a9c:
    // 0x6c4a9c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x6c4a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6c4aa0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4aa4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4aa4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4aa8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c4aa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4aac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ab0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4AB0u;
    SET_GPR_U32(ctx, 31, 0x6C4AB8u);
    ctx->pc = 0x6C4AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4AB0u;
    // 0x6c4ab4: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4AB0u, 0x6C4AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4AB8u;
label_6c4ab8:
    // 0x6c4ab8: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x6c4ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6c4abc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ac0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4ac0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4ac4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c4ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ac8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4acc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4ACCu;
    SET_GPR_U32(ctx, 31, 0x6C4AD4u);
    ctx->pc = 0x6C4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4ACCu;
    // 0x6c4ad0: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4ACCu, 0x6C4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4AD4u;
label_6c4ad4:
    // 0x6c4ad4: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x6c4ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x6c4ad8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4adc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4adcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4ae0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c4ae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ae4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c4ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ae8: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4AE8u;
    SET_GPR_U32(ctx, 31, 0x6C4AF0u);
    ctx->pc = 0x6C4AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4AE8u;
    // 0x6c4aec: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4AE8u, 0x6C4AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4AF0u;
label_6c4af0:
    // 0x6c4af0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6c4af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c4af4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6c4af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c4af8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6c4af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c4afc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6c4afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c4b00: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6c4b00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c4b04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6c4b04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c4b08: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6c4b08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4b0c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6c4b0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c4b10: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6c4b10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c4b14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c4b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c4b18: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x6c4b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6c4b1c: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x6c4b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6c4b20: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c4b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c4b24: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4B24u;
        // 0x6c4b28: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4B2Cu;
    // 0x6c4b2c: 0x0  nop
    ctx->pc = 0x6c4b2cu;
    // NOP
}
