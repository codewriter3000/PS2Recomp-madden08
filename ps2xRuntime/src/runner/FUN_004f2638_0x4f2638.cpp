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

// Function: FUN_004f2638
// Address: 0x4f2638 - 0x4f27c0
void FUN_004f2638_0x4f2638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f2638_0x4f2638");
#endif

    switch (ctx->pc) {
        case 0x4f2698u: goto label_4f2698;
        case 0x4f26a8u: goto label_4f26a8;
        case 0x4f26e8u: goto label_4f26e8;
        case 0x4f2704u: goto label_4f2704;
        case 0x4f2724u: goto label_4f2724;
        case 0x4f274cu: goto label_4f274c;
        case 0x4f2758u: goto label_4f2758;
        case 0x4f2764u: goto label_4f2764;
        default: break;
    }

    ctx->pc = 0x4f2638u;

    // 0x4f2638: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4f2638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4f263c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f263cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2640: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4f2640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4f2644: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4f2644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4f2648: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f2648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f264c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4f264cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4f2650: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4f2650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2654: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4f2654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4f2658: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4f2658u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f265c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4f265cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4f2660: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4f2660u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2664: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4f2664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4f2668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f2668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f266c: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4f266cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4f2670: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4f2670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f2674: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4f2674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4f2678: 0x12600047  beqz        $s3, . + 4 + (0x47 << 2)
    ctx->pc = 0x4F2678u;
    {
        const bool branch_taken_0x4f2678 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2678u;
        // 0x4f267c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2678) {
            ctx->pc = 0x4F2798u;
            goto label_4f2798;
        }
    }
    ctx->pc = 0x4F2680u;
    // 0x4f2680: 0x12800046  beqz        $s4, . + 4 + (0x46 << 2)
    ctx->pc = 0x4F2680u;
    {
        const bool branch_taken_0x4f2680 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2680u;
        // 0x4f2684: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2680) {
            ctx->pc = 0x4F279Cu;
            goto label_4f279c;
        }
    }
    ctx->pc = 0x4F2688u;
    // 0x4f2688: 0x52a00045  beql        $s5, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x4F2688u;
    {
        const bool branch_taken_0x4f2688 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f2688) {
            ctx->pc = 0x4F268Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2688u;
            // 0x4f268c: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F27A0u;
            goto label_4f27a0;
        }
    }
    ctx->pc = 0x4F2690u;
    // 0x4f2690: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F2690u;
    SET_GPR_U32(ctx, 31, 0x4F2698u);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F2690u, 0x4F2698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2698u;
label_4f2698:
    // 0x4f2698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f2698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f269c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f269cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f26a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F26A0u;
    SET_GPR_U32(ctx, 31, 0x4F26A8u);
    ctx->pc = 0x4F26A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F26A0u;
    // 0x4f26a4: 0x92050014  lbu         $a1, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F26A0u, 0x4F26A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F26A8u;
label_4f26a8:
    // 0x4f26a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f26a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f26ac: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4f26acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f26b0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f26b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f26b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f26b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f26b8: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F26B8u;
    {
        const bool branch_taken_0x4f26b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f26b8) {
            ctx->pc = 0x4F26F0u;
            goto label_4f26f0;
        }
    }
    ctx->pc = 0x4F26C0u;
    // 0x4f26c0: 0x9222015c  lbu         $v0, 0x15C($s1)
    ctx->pc = 0x4f26c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 348)));
    // 0x4f26c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F26C4u;
    {
        const bool branch_taken_0x4f26c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F26C4u;
        // 0x4f26c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f26c4) {
            ctx->pc = 0x4F26F0u;
            goto label_4f26f0;
        }
    }
    ctx->pc = 0x4F26CCu;
    // 0x4f26cc: 0x86070012  lh          $a3, 0x12($s0)
    ctx->pc = 0x4f26ccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x4f26d0: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4f26d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4f26d4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f26d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f26d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f26d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f26dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4f26dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f26e0: 0xc13d8f0  jal         func_4F63C0
    ctx->pc = 0x4F26E0u;
    SET_GPR_U32(ctx, 31, 0x4F26E8u);
    ctx->pc = 0x4F26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F26E0u;
    // 0x4f26e4: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F63C0u, 0x4F26E0u, 0x4F26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F26E8u;
label_4f26e8:
    // 0x4f26e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F26E8u;
    {
        const bool branch_taken_0x4f26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F26E8u;
        // 0x4f26ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f26e8) {
            ctx->pc = 0x4F26FCu;
            goto label_4f26fc;
        }
    }
    ctx->pc = 0x4F26F0u;
label_4f26f0:
    // 0x4f26f0: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4f26f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4f26f4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f26f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f26f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f26f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4f26fc:
    // 0x4f26fc: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4F26FCu;
    SET_GPR_U32(ctx, 31, 0x4F2704u);
    ctx->pc = 0x4F2700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F26FCu;
    // 0x4f2700: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4F26FCu, 0x4F2704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2704u;
label_4f2704:
    // 0x4f2704: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F2704u;
    {
        const bool branch_taken_0x4f2704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2704u;
        // 0x4f2708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2704) {
            ctx->pc = 0x4F272Cu;
            goto label_4f272c;
        }
    }
    ctx->pc = 0x4F270Cu;
    // 0x4f270c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4f270cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2710: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f2710u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f2714: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4f2714u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2718: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f2718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f271c: 0xc13db9c  jal         func_4F6E70
    ctx->pc = 0x4F271Cu;
    SET_GPR_U32(ctx, 31, 0x4F2724u);
    ctx->pc = 0x4F2720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F271Cu;
    // 0x4f2720: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E70u, 0x4F271Cu, 0x4F2724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2724u;
label_4f2724:
    // 0x4f2724: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F2724u;
    {
        const bool branch_taken_0x4f2724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2724u;
        // 0x4f2728: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2724) {
            ctx->pc = 0x4F2740u;
            goto label_4f2740;
        }
    }
    ctx->pc = 0x4F272Cu;
label_4f272c:
    // 0x4f272c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4f272cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f2730: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4f2730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f2734: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4f2734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f2738: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4f2738u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4f273c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f273cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4f2740:
    // 0x4f2740: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f2740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2744: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F2744u;
    SET_GPR_U32(ctx, 31, 0x4F274Cu);
    ctx->pc = 0x4F2748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2744u;
    // 0x4f2748: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F2744u, 0x4F274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F274Cu;
label_4f274c:
    // 0x4f274c: 0xc66c0004  lwc1        $f12, 0x4($s3)
    ctx->pc = 0x4f274cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f2750: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F2750u;
    SET_GPR_U32(ctx, 31, 0x4F2758u);
    ctx->pc = 0x4F2754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2750u;
    // 0x4f2754: 0xc66d0000  lwc1        $f13, 0x0($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F2750u, 0x4F2758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2758u;
label_4f2758:
    // 0x4f2758: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x4f2758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f275c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F275Cu;
    SET_GPR_U32(ctx, 31, 0x4F2764u);
    ctx->pc = 0x4F2760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F275Cu;
    // 0x4f2760: 0xc66c0004  lwc1        $f12, 0x4($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F275Cu, 0x4F2764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2764u;
label_4f2764:
    // 0x4f2764: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4f2764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f2768: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f2768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f276c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f276cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f2770: 0x3c0300b8  lui         $v1, 0xB8
    ctx->pc = 0x4f2770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)184 << 16));
    // 0x4f2774: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4f2774u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4f2778: 0x3463e38f  ori         $v1, $v1, 0xE38F
    ctx->pc = 0x4f2778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58255);
    // 0x4f277c: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x4f277cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f2780: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4f2780u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2784: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F2784u;
    {
        const bool branch_taken_0x4f2784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2784u;
        // 0x4f2788: 0xae840000  sw          $a0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2784) {
            ctx->pc = 0x4F2798u;
            goto label_4f2798;
        }
    }
    ctx->pc = 0x4F278Cu;
    // 0x4f278c: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x4f278cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x4f2790: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4f2790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4f2794: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4f2794u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_4f2798:
    // 0x4f2798: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4f2798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4f279c:
    // 0x4f279c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4f279cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4f27a0:
    // 0x4f27a0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4f27a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f27a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4f27a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f27a8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4f27a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f27ac: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4f27acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f27b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f27b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f27b4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4f27b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f27b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4F27B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F27BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F27B8u;
        // 0x4f27bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F27B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F27C0u;
}
