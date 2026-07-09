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

// Function: FUN_006c3500
// Address: 0x6c3500 - 0x6c36b8
void FUN_006c3500_0x6c3500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c3500_0x6c3500");
#endif

    switch (ctx->pc) {
        case 0x6c355cu: goto label_6c355c;
        case 0x6c357cu: goto label_6c357c;
        case 0x6c3598u: goto label_6c3598;
        case 0x6c35c0u: goto label_6c35c0;
        case 0x6c35dcu: goto label_6c35dc;
        case 0x6c35ecu: goto label_6c35ec;
        case 0x6c3608u: goto label_6c3608;
        case 0x6c362cu: goto label_6c362c;
        case 0x6c363cu: goto label_6c363c;
        case 0x6c3658u: goto label_6c3658;
        case 0x6c3668u: goto label_6c3668;
        case 0x6c3684u: goto label_6c3684;
        default: break;
    }

    ctx->pc = 0x6c3500u;

    // 0x6c3500: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6c3500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6c3504: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6c3504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6c3508: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6c3508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6c350c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6c350cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3510: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6c3510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6c3514: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x6c3514u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3518: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6c3518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6c351c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x6c351cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3520: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6c3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6c3524: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6c3524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3528: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6c3528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6c352c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x6c352cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3530: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6c3530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6c3534: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6c3534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3538: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6c3538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6c353c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x6c353cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3540: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6c3540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6c3544: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x6c3544u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3548: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c3548u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6c354c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c354cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3550: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c3550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c3554: 0xc150e16  jal         func_543858
    ctx->pc = 0x6C3554u;
    SET_GPR_U32(ctx, 31, 0x6C355Cu);
    ctx->pc = 0x6C3558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3554u;
    // 0x6c3558: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543858u, 0x6C3554u, 0x6C355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C355Cu;
label_6c355c:
    // 0x6c355c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c355cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3560: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3564: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c3564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3568: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x6c3568u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6c356c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c356cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3574: 0xc1b0a6e  jal         func_6C29B8
    ctx->pc = 0x6C3574u;
    SET_GPR_U32(ctx, 31, 0x6C357Cu);
    ctx->pc = 0x6C3578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3574u;
    // 0x6c3578: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C29B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C29B8u, 0x6C3574u, 0x6C357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C357Cu;
label_6c357c:
    // 0x6c357c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c357cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3580: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c3580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3584: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3588: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c3588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c358c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c358cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3590: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3590u;
    SET_GPR_U32(ctx, 31, 0x6C3598u);
    ctx->pc = 0x6C3594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3590u;
    // 0x6c3594: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3590u, 0x6C3598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3598u;
label_6c3598:
    // 0x6c3598: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6c3598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6c359c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6C359Cu;
    {
        const bool branch_taken_0x6c359c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C35A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C359Cu;
        // 0x6c35a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c359c) {
            ctx->pc = 0x6C35DCu;
            goto label_6c35dc;
        }
    }
    ctx->pc = 0x6C35A4u;
    // 0x6c35a4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6c35a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x6c35a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c35a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35ac: 0x34c6ff80  ori         $a2, $a2, 0xFF80
    ctx->pc = 0x6c35acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65408);
    // 0x6c35b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c35b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35b4: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x6c35b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6c35b8: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C35B8u;
    SET_GPR_U32(ctx, 31, 0x6C35C0u);
    ctx->pc = 0x6C35BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C35B8u;
    // 0x6c35bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C35B8u, 0x6C35C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C35C0u;
label_6c35c0:
    // 0x6c35c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c35c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c35c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c35c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35cc: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x6c35ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c35d0: 0x2408002f  addiu       $t0, $zero, 0x2F
    ctx->pc = 0x6c35d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6c35d4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C35D4u;
    SET_GPR_U32(ctx, 31, 0x6C35DCu);
    ctx->pc = 0x6C35D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C35D4u;
    // 0x6c35d8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C35D4u, 0x6C35DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C35DCu;
label_6c35dc:
    // 0x6c35dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c35dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c35e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35e4: 0xc1b0a84  jal         func_6C2A10
    ctx->pc = 0x6C35E4u;
    SET_GPR_U32(ctx, 31, 0x6C35ECu);
    ctx->pc = 0x6C35E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C35E4u;
    // 0x6c35e8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2A10u, 0x6C35E4u, 0x6C35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C35ECu;
label_6c35ec:
    // 0x6c35ec: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c35ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c35f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c35f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35f4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c35f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c35f8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c35f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c35fc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6c35fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3600: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3600u;
    SET_GPR_U32(ctx, 31, 0x6C3608u);
    ctx->pc = 0x6C3604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3600u;
    // 0x6c3604: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3600u, 0x6C3608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3608u;
label_6c3608:
    // 0x6c3608: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6C3608u;
    {
        const bool branch_taken_0x6c3608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3608u;
        // 0x6c360c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3608) {
            ctx->pc = 0x6C3684u;
            goto label_6c3684;
        }
    }
    ctx->pc = 0x6C3610u;
    // 0x6c3610: 0x1202001c  beq         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6C3610u;
    {
        const bool branch_taken_0x6c3610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3610u;
        // 0x6c3614: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3610) {
            ctx->pc = 0x6C3684u;
            goto label_6c3684;
        }
    }
    ctx->pc = 0x6C3618u;
    // 0x6c3618: 0x56020005  bnel        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C3618u;
    {
        const bool branch_taken_0x6c3618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c3618) {
            ctx->pc = 0x6C361Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C3618u;
            // 0x6c361c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C3630u;
            goto label_6c3630;
        }
    }
    ctx->pc = 0x6C3620u;
    // 0x6c3620: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c3620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3624: 0xc150e16  jal         func_543858
    ctx->pc = 0x6C3624u;
    SET_GPR_U32(ctx, 31, 0x6C362Cu);
    ctx->pc = 0x6C3628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3624u;
    // 0x6c3628: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543858u, 0x6C3624u, 0x6C362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C362Cu;
label_6c362c:
    // 0x6c362c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c362cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6c3630:
    // 0x6c3630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3634: 0xc1b0b0e  jal         func_6C2C38
    ctx->pc = 0x6C3634u;
    SET_GPR_U32(ctx, 31, 0x6C363Cu);
    ctx->pc = 0x6C3638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3634u;
    // 0x6c3638: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C38u, 0x6C3634u, 0x6C363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C363Cu;
label_6c363c:
    // 0x6c363c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c363cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3640: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3640u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3644: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3644u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3648: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c3648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c364c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6c364cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3650: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3650u;
    SET_GPR_U32(ctx, 31, 0x6C3658u);
    ctx->pc = 0x6C3654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3650u;
    // 0x6c3654: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3650u, 0x6C3658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3658u;
label_6c3658:
    // 0x6c3658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c365c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c365cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3660: 0xc1b0b1e  jal         func_6C2C78
    ctx->pc = 0x6C3660u;
    SET_GPR_U32(ctx, 31, 0x6C3668u);
    ctx->pc = 0x6C3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3660u;
    // 0x6c3664: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C78u, 0x6C3660u, 0x6C3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3668u;
label_6c3668:
    // 0x6c3668: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c3668u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c366c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c366cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3670: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3670u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3674: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c3674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3678: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6c3678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c367c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C367Cu;
    SET_GPR_U32(ctx, 31, 0x6C3684u);
    ctx->pc = 0x6C3680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C367Cu;
    // 0x6c3680: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C367Cu, 0x6C3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3684u;
label_6c3684:
    // 0x6c3684: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6c3684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c3688: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6c3688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c368c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6c368cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c3690: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6c3690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c3694: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6c3694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c3698: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6c3698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c369c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6c369cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c36a0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6c36a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c36a4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6c36a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c36a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c36a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c36ac: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c36acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c36b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C36B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C36B0u;
        // 0x6c36b4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C36B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C36B8u;
}
