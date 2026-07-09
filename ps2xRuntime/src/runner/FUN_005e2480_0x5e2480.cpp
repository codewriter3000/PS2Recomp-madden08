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

// Function: FUN_005e2480
// Address: 0x5e2480 - 0x5e2758
void FUN_005e2480_0x5e2480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2480_0x5e2480");
#endif

    switch (ctx->pc) {
        case 0x5e24f8u: goto label_5e24f8;
        case 0x5e2500u: goto label_5e2500;
        case 0x5e2508u: goto label_5e2508;
        case 0x5e2528u: goto label_5e2528;
        case 0x5e2550u: goto label_5e2550;
        case 0x5e255cu: goto label_5e255c;
        case 0x5e2574u: goto label_5e2574;
        case 0x5e257cu: goto label_5e257c;
        case 0x5e2588u: goto label_5e2588;
        case 0x5e25a0u: goto label_5e25a0;
        case 0x5e25a8u: goto label_5e25a8;
        case 0x5e25b4u: goto label_5e25b4;
        case 0x5e25ccu: goto label_5e25cc;
        case 0x5e25d4u: goto label_5e25d4;
        case 0x5e25e8u: goto label_5e25e8;
        case 0x5e2630u: goto label_5e2630;
        case 0x5e263cu: goto label_5e263c;
        case 0x5e2654u: goto label_5e2654;
        case 0x5e265cu: goto label_5e265c;
        case 0x5e2668u: goto label_5e2668;
        case 0x5e2680u: goto label_5e2680;
        case 0x5e26a4u: goto label_5e26a4;
        case 0x5e26b0u: goto label_5e26b0;
        case 0x5e26d0u: goto label_5e26d0;
        case 0x5e26e4u: goto label_5e26e4;
        case 0x5e26f8u: goto label_5e26f8;
        case 0x5e270cu: goto label_5e270c;
        case 0x5e2728u: goto label_5e2728;
        default: break;
    }

    ctx->pc = 0x5e2480u;

    // 0x5e2480: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5e2480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5e2484: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e2484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e2488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e2488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e248c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x5e248cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5e2490: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e2490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e2494: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x5e2494u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5e2498: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x5e2498u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x5e249c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5e249cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5e24a0: 0x4600ad69  min.s       $f21, $f21, $f0
    ctx->pc = 0x5e24a0u;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
    // 0x5e24a4: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x5e24a4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x5e24a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5e24a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5e24ac: 0x4616ad01  sub.s       $f20, $f21, $f22
    ctx->pc = 0x5e24acu;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x5e24b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5e24b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5e24b4: 0xe7b80080  swc1        $f24, 0x80($sp)
    ctx->pc = 0x5e24b4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5e24b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e24b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e24bc: 0xe7b70078  swc1        $f23, 0x78($sp)
    ctx->pc = 0x5e24bcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5e24c0: 0x46007e06  mov.s       $f24, $f15
    ctx->pc = 0x5e24c0u;
    ctx->f[24] = FPU_MOV_S(ctx->f[15]);
    // 0x5e24c4: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x5e24c4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x5e24c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5e24c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e24cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5e24ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5e24d0: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x5e24d0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x5e24d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5e24d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5e24d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e24d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e24dc: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x5e24dcu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x5e24e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5e24e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5e24e4: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x5e24e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x5e24e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e24e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e24ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e24ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e24f0: 0xc1bdcde  jal         func_6F7378
    ctx->pc = 0x5E24F0u;
    SET_GPR_U32(ctx, 31, 0x5E24F8u);
    ctx->pc = 0x5E24F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E24F0u;
    // 0x5e24f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7378u, 0x5E24F0u, 0x5E24F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E24F8u;
label_5e24f8:
    // 0x5e24f8: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5E24F8u;
    SET_GPR_U32(ctx, 31, 0x5E2500u);
    ctx->pc = 0x5E24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E24F8u;
    // 0x5e24fc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5E24F8u, 0x5E2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2500u;
label_5e2500:
    // 0x5e2500: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E2500u;
    SET_GPR_U32(ctx, 31, 0x5E2508u);
    ctx->pc = 0x5E2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2500u;
    // 0x5e2504: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E2500u, 0x5E2508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2508u;
label_5e2508:
    // 0x5e2508: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x5e2508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5e250c: 0x2e100004  sltiu       $s0, $s0, 0x4
    ctx->pc = 0x5e250cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5e2510: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5E2510u;
    {
        const bool branch_taken_0x5e2510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e2510) {
            ctx->pc = 0x5E25A0u;
            goto label_5e25a0;
        }
    }
    ctx->pc = 0x5E2518u;
    // 0x5e2518: 0x14530021  bne         $v0, $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x5E2518u;
    {
        const bool branch_taken_0x5e2518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5e2518) {
            ctx->pc = 0x5E25A0u;
            goto label_5e25a0;
        }
    }
    ctx->pc = 0x5E2520u;
    // 0x5e2520: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5E2520u;
    SET_GPR_U32(ctx, 31, 0x5E2528u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5E2520u, 0x5E2528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2528u;
label_5e2528:
    // 0x5e2528: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5E2528u;
    {
        const bool branch_taken_0x5e2528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e2528) {
            ctx->pc = 0x5E25A0u;
            goto label_5e25a0;
        }
    }
    ctx->pc = 0x5E2530u;
    // 0x5e2530: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5e2530u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e2534: 0x0  nop
    ctx->pc = 0x5e2534u;
    // NOP
    // 0x5e2538: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5e2538u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e253c: 0x0  nop
    ctx->pc = 0x5e253cu;
    // NOP
    // 0x5e2540: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5E2540u;
    {
        const bool branch_taken_0x5e2540 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e2540) {
            ctx->pc = 0x5E25A0u;
            goto label_5e25a0;
        }
    }
    ctx->pc = 0x5E2548u;
    // 0x5e2548: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2548u;
    SET_GPR_U32(ctx, 31, 0x5E2550u);
    ctx->pc = 0x5E254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2548u;
    // 0x5e254c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2548u, 0x5E2550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2550u;
label_5e2550:
    // 0x5e2550: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2554: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2554u;
    SET_GPR_U32(ctx, 31, 0x5E255Cu);
    ctx->pc = 0x5E2558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2554u;
    // 0x5e2558: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2554u, 0x5E255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E255Cu;
label_5e255c:
    // 0x5e255c: 0x3c066466  lui         $a2, 0x6466
    ctx->pc = 0x5e255cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25702 << 16));
    // 0x5e2560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2564: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e2564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e2568: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e2568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e256c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E256Cu;
    SET_GPR_U32(ctx, 31, 0x5E2574u);
    ctx->pc = 0x5E2570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E256Cu;
    // 0x5e2570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E256Cu, 0x5E2574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2574u;
label_5e2574:
    // 0x5e2574: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2574u;
    SET_GPR_U32(ctx, 31, 0x5E257Cu);
    ctx->pc = 0x5E2578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2574u;
    // 0x5e2578: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2574u, 0x5E257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E257Cu;
label_5e257c:
    // 0x5e257c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e257cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2580: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2580u;
    SET_GPR_U32(ctx, 31, 0x5E2588u);
    ctx->pc = 0x5E2584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2580u;
    // 0x5e2584: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2580u, 0x5E2588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2588u;
label_5e2588:
    // 0x5e2588: 0x3c066466  lui         $a2, 0x6466
    ctx->pc = 0x5e2588u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25702 << 16));
    // 0x5e258c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2590: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2594: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e2594u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e2598: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2598u;
    SET_GPR_U32(ctx, 31, 0x5E25A0u);
    ctx->pc = 0x5E259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2598u;
    // 0x5e259c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2598u, 0x5E25A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E25A0u;
label_5e25a0:
    // 0x5e25a0: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E25A0u;
    SET_GPR_U32(ctx, 31, 0x5E25A8u);
    ctx->pc = 0x5E25A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E25A0u;
    // 0x5e25a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E25A0u, 0x5E25A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E25A8u;
label_5e25a8:
    // 0x5e25a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e25a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e25ac: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E25ACu;
    SET_GPR_U32(ctx, 31, 0x5E25B4u);
    ctx->pc = 0x5E25B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E25ACu;
    // 0x5e25b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E25ACu, 0x5E25B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E25B4u;
label_5e25b4:
    // 0x5e25b4: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x5e25b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
    // 0x5e25b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e25b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e25bc: 0x34c66367  ori         $a2, $a2, 0x6367
    ctx->pc = 0x5e25bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    // 0x5e25c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e25c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e25c4: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E25C4u;
    SET_GPR_U32(ctx, 31, 0x5E25CCu);
    ctx->pc = 0x5E25C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E25C4u;
    // 0x5e25c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E25C4u, 0x5E25CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E25CCu;
label_5e25cc:
    // 0x5e25cc: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E25CCu;
    SET_GPR_U32(ctx, 31, 0x5E25D4u);
    ctx->pc = 0x5E25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E25CCu;
    // 0x5e25d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E25CCu, 0x5E25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E25D4u;
label_5e25d4:
    // 0x5e25d4: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x5e25d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x5e25d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e25d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e25dc: 0x34a56367  ori         $a1, $a1, 0x6367
    ctx->pc = 0x5e25dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25447);
    // 0x5e25e0: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x5E25E0u;
    SET_GPR_U32(ctx, 31, 0x5E25E8u);
    ctx->pc = 0x5E25E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E25E0u;
    // 0x5e25e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x5E25E0u, 0x5E25E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E25E8u;
label_5e25e8:
    // 0x5e25e8: 0x4616a801  sub.s       $f0, $f21, $f22
    ctx->pc = 0x5e25e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x5e25ec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e25ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e25f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e25f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e25f4: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x5e25f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x5e25f8: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x5e25f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x5e25fc: 0x28620400  slti        $v0, $v1, 0x400
    ctx->pc = 0x5e25fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x5e2600: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E2600u;
    {
        const bool branch_taken_0x5e2600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E2604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2600u;
        // 0x5e2604: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2600) {
            ctx->pc = 0x5E2610u;
            goto label_5e2610;
        }
    }
    ctx->pc = 0x5E2608u;
    // 0x5e2608: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E2608u;
    {
        const bool branch_taken_0x5e2608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2608u;
        // 0x5e260c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2608) {
            ctx->pc = 0x5E261Cu;
            goto label_5e261c;
        }
    }
    ctx->pc = 0x5E2610u;
label_5e2610:
    // 0x5e2610: 0x2862fc01  slti        $v0, $v1, -0x3FF
    ctx->pc = 0x5e2610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294966273) ? 1 : 0);
    // 0x5e2614: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E2614u;
    {
        const bool branch_taken_0x5e2614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2614u;
        // 0x5e2618: 0x2402fc01  addiu       $v0, $zero, -0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2614) {
            ctx->pc = 0x5E2620u;
            goto label_5e2620;
        }
    }
    ctx->pc = 0x5E261Cu;
label_5e261c:
    // 0x5e261c: 0x448823  subu        $s1, $v0, $a0
    ctx->pc = 0x5e261cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5e2620:
    // 0x5e2620: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2620u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2624: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x5e2624u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x5e2628: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2628u;
    SET_GPR_U32(ctx, 31, 0x5E2630u);
    ctx->pc = 0x5E262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2628u;
    // 0x5e262c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2628u, 0x5E2630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2630u;
label_5e2630:
    // 0x5e2630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2634: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2634u;
    SET_GPR_U32(ctx, 31, 0x5E263Cu);
    ctx->pc = 0x5E2638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2634u;
    // 0x5e2638: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2634u, 0x5E263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E263Cu;
label_5e263c:
    // 0x5e263c: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x5e263cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x5e2640: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2644: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e2644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2648: 0x34c66367  ori         $a2, $a2, 0x6367
    ctx->pc = 0x5e2648u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    // 0x5e264c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E264Cu;
    SET_GPR_U32(ctx, 31, 0x5E2654u);
    ctx->pc = 0x5E2650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E264Cu;
    // 0x5e2650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E264Cu, 0x5E2654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2654u;
label_5e2654:
    // 0x5e2654: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2654u;
    SET_GPR_U32(ctx, 31, 0x5E265Cu);
    ctx->pc = 0x5E2658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2654u;
    // 0x5e2658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2654u, 0x5E265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E265Cu;
label_5e265c:
    // 0x5e265c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e265cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2660: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2660u;
    SET_GPR_U32(ctx, 31, 0x5E2668u);
    ctx->pc = 0x5E2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2660u;
    // 0x5e2664: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2660u, 0x5E2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2668u;
label_5e2668:
    // 0x5e2668: 0x3c064c72  lui         $a2, 0x4C72
    ctx->pc = 0x5e2668u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19570 << 16));
    // 0x5e266c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2670: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2674: 0x34c66367  ori         $a2, $a2, 0x6367
    ctx->pc = 0x5e2674u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    // 0x5e2678: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2678u;
    SET_GPR_U32(ctx, 31, 0x5E2680u);
    ctx->pc = 0x5E267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2678u;
    // 0x5e267c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2678u, 0x5E2680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2680u;
label_5e2680:
    // 0x5e2680: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e2680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e2684: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e2684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e2688: 0x0  nop
    ctx->pc = 0x5e2688u;
    // NOP
    // 0x5e268c: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x5e268cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e2690: 0x0  nop
    ctx->pc = 0x5e2690u;
    // NOP
    // 0x5e2694: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x5E2694u;
    {
        const bool branch_taken_0x5e2694 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e2694) {
            ctx->pc = 0x5E2698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E2694u;
            // 0x5e2698: 0x3c05706f  lui         $a1, 0x706F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E26D4u;
            goto label_5e26d4;
        }
    }
    ctx->pc = 0x5E269Cu;
    // 0x5e269c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E269Cu;
    SET_GPR_U32(ctx, 31, 0x5E26A4u);
    ctx->pc = 0x5E26A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E269Cu;
    // 0x5e26a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E269Cu, 0x5E26A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E26A4u;
label_5e26a4:
    // 0x5e26a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e26a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e26a8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E26A8u;
    SET_GPR_U32(ctx, 31, 0x5E26B0u);
    ctx->pc = 0x5E26ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E26A8u;
    // 0x5e26ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E26A8u, 0x5E26B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E26B0u;
label_5e26b0:
    // 0x5e26b0: 0x4617a801  sub.s       $f0, $f21, $f23
    ctx->pc = 0x5e26b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[23]);
    // 0x5e26b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e26b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e26b8: 0x3c066379  lui         $a2, 0x6379
    ctx->pc = 0x5e26b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25465 << 16));
    // 0x5e26bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e26bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e26c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e26c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e26c4: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x5e26c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5e26c8: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E26C8u;
    SET_GPR_U32(ctx, 31, 0x5E26D0u);
    ctx->pc = 0x5E26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E26C8u;
    // 0x5e26cc: 0x34c66367  ori         $a2, $a2, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E26C8u, 0x5E26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E26D0u;
label_5e26d0:
    // 0x5e26d0: 0x3c05706f  lui         $a1, 0x706F
    ctx->pc = 0x5e26d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
label_5e26d4:
    // 0x5e26d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e26d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e26d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5e26d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e26dc: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E26DCu;
    SET_GPR_U32(ctx, 31, 0x5E26E4u);
    ctx->pc = 0x5E26E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E26DCu;
    // 0x5e26e0: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E26DCu, 0x5E26E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E26E4u;
label_5e26e4:
    // 0x5e26e4: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x5e26e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
    // 0x5e26e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e26e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e26ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5e26ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e26f0: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E26F0u;
    SET_GPR_U32(ctx, 31, 0x5E26F8u);
    ctx->pc = 0x5E26F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E26F0u;
    // 0x5e26f4: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E26F0u, 0x5E26F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E26F8u;
label_5e26f8:
    // 0x5e26f8: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x5e26f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
    // 0x5e26fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e26fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2700: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5e2700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2704: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2704u;
    SET_GPR_U32(ctx, 31, 0x5E270Cu);
    ctx->pc = 0x5E2708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2704u;
    // 0x5e2708: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2704u, 0x5E270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E270Cu;
label_5e270c:
    // 0x5e270c: 0x44936800  mtc1        $s3, $f13
    ctx->pc = 0x5e270cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5e2710: 0x0  nop
    ctx->pc = 0x5e2710u;
    // NOP
    // 0x5e2714: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x5e2714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x5e2718: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e271c: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x5e271cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x5e2720: 0xc1788a6  jal         func_5E2298
    ctx->pc = 0x5E2720u;
    SET_GPR_U32(ctx, 31, 0x5E2728u);
    ctx->pc = 0x5E2724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2720u;
    // 0x5e2724: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2298u, 0x5E2720u, 0x5E2728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2728u;
label_5e2728:
    // 0x5e2728: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5e2728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e272c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5e272cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e2730: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5e2730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2734: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5e2734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e2738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e273c: 0xc7b80080  lwc1        $f24, 0x80($sp)
    ctx->pc = 0x5e273cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x5e2740: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x5e2740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5e2744: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x5e2744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5e2748: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x5e2748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e274c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5e274cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e2750: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2750u;
        // 0x5e2754: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2758u;
}
