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

// Function: sub_0027B3E0
// Address: 0x27b3e0 - 0x27b680
void sub_0027B3E0_0x27b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B3E0_0x27b3e0");
#endif

    switch (ctx->pc) {
        case 0x27b424u: goto label_27b424;
        case 0x27b45cu: goto label_27b45c;
        case 0x27b488u: goto label_27b488;
        case 0x27b4e0u: goto label_27b4e0;
        case 0x27b4fcu: goto label_27b4fc;
        case 0x27b538u: goto label_27b538;
        case 0x27b540u: goto label_27b540;
        case 0x27b554u: goto label_27b554;
        case 0x27b564u: goto label_27b564;
        case 0x27b580u: goto label_27b580;
        case 0x27b5a0u: goto label_27b5a0;
        case 0x27b5b0u: goto label_27b5b0;
        case 0x27b5ccu: goto label_27b5cc;
        case 0x27b5e0u: goto label_27b5e0;
        case 0x27b5f4u: goto label_27b5f4;
        case 0x27b614u: goto label_27b614;
        case 0x27b630u: goto label_27b630;
        case 0x27b64cu: goto label_27b64c;
        default: break;
    }

    ctx->pc = 0x27b3e0u;

    // 0x27b3e0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x27b3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x27b3e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27b3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b3e8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x27b3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x27b3ec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x27b3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x27b3f0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x27b3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27b3f4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x27b3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x27b3f8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x27b3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x27b3fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27b3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b400: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x27b400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x27b404: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x27b404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x27b408: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x27b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x27b40c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x27b40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x27b410: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x27b410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x27b414: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x27b414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x27b418: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27b418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27b41c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27B41Cu;
    SET_GPR_U32(ctx, 31, 0x27B424u);
    ctx->pc = 0x27B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B41Cu;
    // 0x27b420: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27B41Cu, 0x27B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B424u;
label_27b424:
    // 0x27b424: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27b424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x27b428: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x27b428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27b42c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x27b42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27b430: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27b430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27b434: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x27b434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x27b438: 0x24a5fa78  addiu       $a1, $a1, -0x588
    ctx->pc = 0x27b438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965880));
    // 0x27b43c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x27b43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x27b440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27b440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b444: 0xaf80f188  sw          $zero, -0xE78($gp)
    ctx->pc = 0x27b444u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963592), GPR_U32(ctx, 0));
    // 0x27b448: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27b448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b44c: 0xaf80f18c  sw          $zero, -0xE74($gp)
    ctx->pc = 0x27b44cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963596), GPR_U32(ctx, 0));
    // 0x27b450: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x27b450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27b454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27B454u;
    SET_GPR_U32(ctx, 31, 0x27B45Cu);
    ctx->pc = 0x27B458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B454u;
    // 0x27b458: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27B454u, 0x27B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B45Cu;
label_27b45c:
    // 0x27b45c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x27b45cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b460: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x27B460u;
    {
        const bool branch_taken_0x27b460 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x27B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B460u;
        // 0x27b464: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b460) {
            ctx->pc = 0x27B498u;
            goto label_27b498;
        }
    }
    ctx->pc = 0x27B468u;
    // 0x27b468: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x27b468u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27b46c: 0x24501368  addiu       $s0, $v0, 0x1368
    ctx->pc = 0x27b46cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4968));
    // 0x27b470: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x27b470u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b474: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27B474u;
    {
        const bool branch_taken_0x27b474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B474u;
        // 0x27b478: 0xac441368  sw          $a0, 0x1368($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4968), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b474) {
            ctx->pc = 0x27B490u;
            goto label_27b490;
        }
    }
    ctx->pc = 0x27B47Cu;
    // 0x27b47c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x27b47cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27b480: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x27B480u;
    SET_GPR_U32(ctx, 31, 0x27B488u);
    ctx->pc = 0x27B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B480u;
    // 0x27b484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x27B480u, 0x27B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B488u;
label_27b488:
    // 0x27b488: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27B488u;
    {
        const bool branch_taken_0x27b488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B488u;
        // 0x27b48c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b488) {
            ctx->pc = 0x27B4A8u;
            goto label_27b4a8;
        }
    }
    ctx->pc = 0x27B490u;
label_27b490:
    // 0x27b490: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27B490u;
    {
        const bool branch_taken_0x27b490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B490u;
        // 0x27b494: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b490) {
            ctx->pc = 0x27B4A8u;
            goto label_27b4a8;
        }
    }
    ctx->pc = 0x27B498u;
label_27b498:
    // 0x27b498: 0x24431368  addiu       $v1, $v0, 0x1368
    ctx->pc = 0x27b498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4968));
    // 0x27b49c: 0xac401368  sw          $zero, 0x1368($v0)
    ctx->pc = 0x27b49cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4968), GPR_U32(ctx, 0));
    // 0x27b4a0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x27b4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x27b4a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x27b4a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27b4a8:
    // 0x27b4a8: 0x26631368  addiu       $v1, $s3, 0x1368
    ctx->pc = 0x27b4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4968));
    // 0x27b4ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x27b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27b4b0: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x27B4B0u;
    {
        const bool branch_taken_0x27b4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B4B0u;
        // 0x27b4b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b4b0) {
            ctx->pc = 0x27B64Cu;
            goto label_27b64c;
        }
    }
    ctx->pc = 0x27B4B8u;
    // 0x27b4b8: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x27B4B8u;
    {
        const bool branch_taken_0x27b4b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x27B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B4B8u;
        // 0x27b4bc: 0x3c1e0085  lui         $fp, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b4b8) {
            ctx->pc = 0x27B524u;
            goto label_27b524;
        }
    }
    ctx->pc = 0x27B4C0u;
    // 0x27b4c0: 0x8e621368  lw          $v0, 0x1368($s3)
    ctx->pc = 0x27b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4968)));
    // 0x27b4c4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x27B4C4u;
    {
        const bool branch_taken_0x27b4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B4C4u;
        // 0x27b4c8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b4c4) {
            ctx->pc = 0x27B528u;
            goto label_27b528;
        }
    }
    ctx->pc = 0x27B4CCu;
    // 0x27b4cc: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x27b4ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b4d0: 0x260b02d  daddu       $s6, $s3, $zero
    ctx->pc = 0x27b4d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b4d4: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x27b4d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27b4d8: 0x3c140016  lui         $s4, 0x16
    ctx->pc = 0x27b4d8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    // 0x27b4dc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x27b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_27b4e0:
    // 0x27b4e0: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x27b4e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x27b4e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b4e8: 0x2685fb20  addiu       $a1, $s4, -0x4E0
    ctx->pc = 0x27b4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966048));
    // 0x27b4ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x27b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x27b4f0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x27b4f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b4f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27B4F4u;
    SET_GPR_U32(ctx, 31, 0x27B4FCu);
    ctx->pc = 0x27B4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B4F4u;
    // 0x27b4f8: 0xac550000  sw          $s5, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27B4F4u, 0x27B4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B4FCu;
label_27b4fc:
    // 0x27b4fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27B4FCu;
    {
        const bool branch_taken_0x27b4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B4FCu;
        // 0x27b500: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b4fc) {
            ctx->pc = 0x27B524u;
            goto label_27b524;
        }
    }
    ctx->pc = 0x27B504u;
    // 0x27b504: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x27b504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x27b508: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27b508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27b50c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x27b50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x27b510: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x27b510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x27b514: 0x8ec31368  lw          $v1, 0x1368($s6)
    ctx->pc = 0x27b514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4968)));
    // 0x27b518: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x27b518u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x27b51c: 0x5460fff0  bnel        $v1, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x27B51Cu;
    {
        const bool branch_taken_0x27b51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b51c) {
            ctx->pc = 0x27B520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B51Cu;
            // 0x27b520: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27b4e0;
        }
    }
    ctx->pc = 0x27B524u;
label_27b524:
    // 0x27b524: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x27b524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_27b528:
    // 0x27b528: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27B528u;
    {
        const bool branch_taken_0x27b528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b528) {
            ctx->pc = 0x27B538u;
            goto label_27b538;
        }
    }
    ctx->pc = 0x27B530u;
    // 0x27b530: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27B530u;
    SET_GPR_U32(ctx, 31, 0x27B538u);
    ctx->pc = 0x27B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B530u;
    // 0x27b534: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27B530u, 0x27B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B538u;
label_27b538:
    // 0x27b538: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x27B538u;
    SET_GPR_U32(ctx, 31, 0x27B540u);
    ctx->pc = 0x27B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B538u;
    // 0x27b53c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x27B538u, 0x27B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B540u;
label_27b540:
    // 0x27b540: 0x3c054d45  lui         $a1, 0x4D45
    ctx->pc = 0x27b540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19781 << 16));
    // 0x27b544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b548: 0x34a57473  ori         $a1, $a1, 0x7473
    ctx->pc = 0x27b548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    // 0x27b54c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x27B54Cu;
    SET_GPR_U32(ctx, 31, 0x27B554u);
    ctx->pc = 0x27B550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B54Cu;
    // 0x27b550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x27B54Cu, 0x27B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B554u;
label_27b554:
    // 0x27b554: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x27b554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x27b558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b55c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x27B55Cu;
    SET_GPR_U32(ctx, 31, 0x27B564u);
    ctx->pc = 0x27B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B55Cu;
    // 0x27b560: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x27B55Cu, 0x27B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B564u;
label_27b564:
    // 0x27b564: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x27b564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x27b568: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x27B568u;
    {
        const bool branch_taken_0x27b568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x27B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B568u;
        // 0x27b56c: 0x26621368  addiu       $v0, $s3, 0x1368 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b568) {
            ctx->pc = 0x27B590u;
            goto label_27b590;
        }
    }
    ctx->pc = 0x27B570u;
    // 0x27b570: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x27b570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x27b574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b578: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x27B578u;
    SET_GPR_U32(ctx, 31, 0x27B580u);
    ctx->pc = 0x27B57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B578u;
    // 0x27b57c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x27B578u, 0x27B580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B580u;
label_27b580:
    // 0x27b580: 0x26631368  addiu       $v1, $s3, 0x1368
    ctx->pc = 0x27b580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4968));
    // 0x27b584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27b584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27b588: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27B588u;
    {
        const bool branch_taken_0x27b588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B588u;
        // 0x27b58c: 0xa0620018  sb          $v0, 0x18($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b588) {
            ctx->pc = 0x27B594u;
            goto label_27b594;
        }
    }
    ctx->pc = 0x27B590u;
label_27b590:
    // 0x27b590: 0xa0400018  sb          $zero, 0x18($v0)
    ctx->pc = 0x27b590u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
label_27b594:
    // 0x27b594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27b594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b598: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x27B598u;
    SET_GPR_U32(ctx, 31, 0x27B5A0u);
    ctx->pc = 0x27B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B598u;
    // 0x27b59c: 0x241101e0  addiu       $s1, $zero, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x27B598u, 0x27B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B5A0u;
label_27b5a0:
    // 0x27b5a0: 0x26701368  addiu       $s0, $s3, 0x1368
    ctx->pc = 0x27b5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4968));
    // 0x27b5a4: 0x27c42180  addiu       $a0, $fp, 0x2180
    ctx->pc = 0x27b5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8576));
    // 0x27b5a8: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x27B5A8u;
    SET_GPR_U32(ctx, 31, 0x27B5B0u);
    ctx->pc = 0x27B5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B5A8u;
    // 0x27b5ac: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x27B5A8u, 0x27B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B5B0u;
label_27b5b0:
    // 0x27b5b0: 0x241203c0  addiu       $s2, $zero, 0x3C0
    ctx->pc = 0x27b5b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x27b5b4: 0x8e641368  lw          $a0, 0x1368($s3)
    ctx->pc = 0x27b5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4968)));
    // 0x27b5b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27b5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b5bc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x27b5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x27b5c0: 0x24141e00  addiu       $s4, $zero, 0x1E00
    ctx->pc = 0x27b5c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7680));
    // 0x27b5c4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x27B5C4u;
    SET_GPR_U32(ctx, 31, 0x27B5CCu);
    ctx->pc = 0x27B5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B5C4u;
    // 0x27b5c8: 0x912018  mult        $a0, $a0, $s1 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x27B5C4u, 0x27B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B5CCu;
label_27b5cc:
    // 0x27b5cc: 0x8e641368  lw          $a0, 0x1368($s3)
    ctx->pc = 0x27b5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4968)));
    // 0x27b5d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27b5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b5d4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x27b5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x27b5d8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x27B5D8u;
    SET_GPR_U32(ctx, 31, 0x27B5E0u);
    ctx->pc = 0x27B5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B5D8u;
    // 0x27b5dc: 0x922018  mult        $a0, $a0, $s2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x27B5D8u, 0x27B5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B5E0u;
label_27b5e0:
    // 0x27b5e0: 0x8e641368  lw          $a0, 0x1368($s3)
    ctx->pc = 0x27b5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4968)));
    // 0x27b5e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27b5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b5e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x27b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x27b5ec: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x27B5ECu;
    SET_GPR_U32(ctx, 31, 0x27B5F4u);
    ctx->pc = 0x27B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B5ECu;
    // 0x27b5f0: 0x942018  mult        $a0, $a0, $s4 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x27B5ECu, 0x27B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B5F4u;
label_27b5f4:
    // 0x27b5f4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x27b5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x27b5f8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27B5F8u;
    {
        const bool branch_taken_0x27b5f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B5F8u;
        // 0x27b5fc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b5f8) {
            ctx->pc = 0x27B614u;
            goto label_27b614;
        }
    }
    ctx->pc = 0x27B600u;
    // 0x27b600: 0x8e661368  lw          $a2, 0x1368($s3)
    ctx->pc = 0x27b600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4968)));
    // 0x27b604: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x27b604u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27b608: 0x3012  mflo        $a2
    ctx->pc = 0x27b608u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x27b60c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27B60Cu;
    SET_GPR_U32(ctx, 31, 0x27B614u);
    ctx->pc = 0x27B610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B60Cu;
    // 0x27b610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27B60Cu, 0x27B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B614u;
label_27b614:
    // 0x27b614: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x27b614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x27b618: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B618u;
    {
        const bool branch_taken_0x27b618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B618u;
        // 0x27b61c: 0x8e661368  lw          $a2, 0x1368($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b618) {
            ctx->pc = 0x27B630u;
            goto label_27b630;
        }
    }
    ctx->pc = 0x27B620u;
    // 0x27b620: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x27b620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27b624: 0x3012  mflo        $a2
    ctx->pc = 0x27b624u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x27b628: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27B628u;
    SET_GPR_U32(ctx, 31, 0x27B630u);
    ctx->pc = 0x27B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B628u;
    // 0x27b62c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27B628u, 0x27B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B630u;
label_27b630:
    // 0x27b630: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x27b630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x27b634: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B634u;
    {
        const bool branch_taken_0x27b634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B634u;
        // 0x27b638: 0x8e661368  lw          $a2, 0x1368($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b634) {
            ctx->pc = 0x27B64Cu;
            goto label_27b64c;
        }
    }
    ctx->pc = 0x27B63Cu;
    // 0x27b63c: 0xd40018  mult        $zero, $a2, $s4
    ctx->pc = 0x27b63cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27b640: 0x3012  mflo        $a2
    ctx->pc = 0x27b640u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x27b644: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27B644u;
    SET_GPR_U32(ctx, 31, 0x27B64Cu);
    ctx->pc = 0x27B648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B644u;
    // 0x27b648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27B644u, 0x27B64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B64Cu;
label_27b64c:
    // 0x27b64c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x27b64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27b650: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x27b650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27b654: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x27b654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27b658: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x27b658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27b65c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x27b65cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27b660: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x27b660u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27b664: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x27b664u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27b668: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x27b668u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27b66c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x27b66cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27b670: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27b670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27b674: 0x3e00008  jr          $ra
    ctx->pc = 0x27B674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B674u;
        // 0x27b678: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B67Cu;
    // 0x27b67c: 0x0  nop
    ctx->pc = 0x27b67cu;
    // NOP
}
