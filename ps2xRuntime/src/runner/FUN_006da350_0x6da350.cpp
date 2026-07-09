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

// Function: FUN_006da350
// Address: 0x6da350 - 0x6da430
void FUN_006da350_0x6da350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006da350_0x6da350");
#endif

    switch (ctx->pc) {
        case 0x6da380u: goto label_6da380;
        case 0x6da3a8u: goto label_6da3a8;
        case 0x6da3b4u: goto label_6da3b4;
        case 0x6da3bcu: goto label_6da3bc;
        case 0x6da3d0u: goto label_6da3d0;
        case 0x6da3f0u: goto label_6da3f0;
        case 0x6da3fcu: goto label_6da3fc;
        case 0x6da404u: goto label_6da404;
        case 0x6da418u: goto label_6da418;
        default: break;
    }

    ctx->pc = 0x6da350u;

    // 0x6da350: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6da350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6da354: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6da354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6da358: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6da358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6da35c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6da35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6da360: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6da360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da364: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6da364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6da368: 0x48e03  sra         $s1, $a0, 24
    ctx->pc = 0x6da368u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6da36c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x6da36cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6da370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6da370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6da374: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6da374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da378: 0xc1b690c  jal         func_6DA430
    ctx->pc = 0x6DA378u;
    SET_GPR_U32(ctx, 31, 0x6DA380u);
    ctx->pc = 0x6DA37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA378u;
    // 0x6da37c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA430u, 0x6DA378u, 0x6DA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA380u;
label_6da380:
    // 0x6da380: 0x50500026  beql        $v0, $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6DA380u;
    {
        const bool branch_taken_0x6da380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6da380) {
            ctx->pc = 0x6DA384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DA380u;
            // 0x6da384: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DA41Cu;
            goto label_6da41c;
        }
    }
    ctx->pc = 0x6DA388u;
    // 0x6da388: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x6DA388u;
    {
        const bool branch_taken_0x6da388 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA388u;
        // 0x6da38c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da388) {
            ctx->pc = 0x6DA3D8u;
            goto label_6da3d8;
        }
    }
    ctx->pc = 0x6DA390u;
    // 0x6da390: 0x3c06504f  lui         $a2, 0x504F
    ctx->pc = 0x6da390u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20559 << 16));
    // 0x6da394: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6da394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da398: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da398u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da39c: 0x34c64155  ori         $a2, $a2, 0x4155
    ctx->pc = 0x6da39cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16725);
    // 0x6da3a0: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6DA3A0u;
    SET_GPR_U32(ctx, 31, 0x6DA3A8u);
    ctx->pc = 0x6DA3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA3A0u;
    // 0x6da3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6DA3A0u, 0x6DA3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA3A8u;
label_6da3a8:
    // 0x6da3a8: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6da3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6da3ac: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6DA3ACu;
    SET_GPR_U32(ctx, 31, 0x6DA3B4u);
    ctx->pc = 0x6DA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA3ACu;
    // 0x6da3b0: 0x2610a9d8  addiu       $s0, $s0, -0x5628 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6DA3ACu, 0x6DA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA3B4u;
label_6da3b4:
    // 0x6da3b4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6DA3B4u;
    SET_GPR_U32(ctx, 31, 0x6DA3BCu);
    ctx->pc = 0x6DA3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA3B4u;
    // 0x6da3b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6DA3B4u, 0x6DA3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA3BCu;
label_6da3bc:
    // 0x6da3bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6da3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da3c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6da3c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da3c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6da3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da3c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DA3C8u;
    SET_GPR_U32(ctx, 31, 0x6DA3D0u);
    ctx->pc = 0x6DA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA3C8u;
    // 0x6da3cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DA3C8u, 0x6DA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA3D0u;
label_6da3d0:
    // 0x6da3d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6DA3D0u;
    {
        const bool branch_taken_0x6da3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA3D0u;
        // 0x6da3d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da3d0) {
            ctx->pc = 0x6DA41Cu;
            goto label_6da41c;
        }
    }
    ctx->pc = 0x6DA3D8u;
label_6da3d8:
    // 0x6da3d8: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6da3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6da3dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6da3dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da3e0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da3e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da3e4: 0x34c64155  ori         $a2, $a2, 0x4155
    ctx->pc = 0x6da3e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16725);
    // 0x6da3e8: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6DA3E8u;
    SET_GPR_U32(ctx, 31, 0x6DA3F0u);
    ctx->pc = 0x6DA3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA3E8u;
    // 0x6da3ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6DA3E8u, 0x6DA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA3F0u;
label_6da3f0:
    // 0x6da3f0: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6da3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6da3f4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6DA3F4u;
    SET_GPR_U32(ctx, 31, 0x6DA3FCu);
    ctx->pc = 0x6DA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA3F4u;
    // 0x6da3f8: 0x2610aa10  addiu       $s0, $s0, -0x55F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6DA3F4u, 0x6DA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA3FCu;
label_6da3fc:
    // 0x6da3fc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6DA3FCu;
    SET_GPR_U32(ctx, 31, 0x6DA404u);
    ctx->pc = 0x6DA400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA3FCu;
    // 0x6da400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6DA3FCu, 0x6DA404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA404u;
label_6da404:
    // 0x6da404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6da404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da408: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6da408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da40c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6da40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DA410u;
    SET_GPR_U32(ctx, 31, 0x6DA418u);
    ctx->pc = 0x6DA414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA410u;
    // 0x6da414: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DA410u, 0x6DA418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA418u;
label_6da418:
    // 0x6da418: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6da418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6da41c:
    // 0x6da41c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6da41cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6da420: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6da420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6da424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da428: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA428u;
        // 0x6da42c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA430u;
}
