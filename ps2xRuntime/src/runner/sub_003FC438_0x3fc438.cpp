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

// Function: sub_003FC438
// Address: 0x3fc438 - 0x3fc558
void sub_003FC438_0x3fc438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC438_0x3fc438");
#endif

    switch (ctx->pc) {
        case 0x3fc464u: goto label_3fc464;
        case 0x3fc518u: goto label_3fc518;
        default: break;
    }

    ctx->pc = 0x3fc438u;

    // 0x3fc438: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3fc438u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc43c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fc43cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fc440: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3fc440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc444: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x3fc444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc448: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3fc448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc44c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fc44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fc450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc454: 0x244626e8  addiu       $a2, $v0, 0x26E8
    ctx->pc = 0x3fc454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9960));
    // 0x3fc458: 0x2469010c  addiu       $t1, $v1, 0x10C
    ctx->pc = 0x3fc458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 268));
    // 0x3fc45c: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FC45Cu;
    SET_GPR_U32(ctx, 31, 0x3FC464u);
    ctx->pc = 0x3FC460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC45Cu;
    // 0x3fc460: 0x2467000c  addiu       $a3, $v1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FC45Cu, 0x3FC464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC464u;
label_3fc464:
    // 0x3fc464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc468: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC468u;
        // 0x3fc46c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC470u;
    // 0x3fc470: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC478u;
    // 0x3fc478: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fc478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fc47c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fc47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc480: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fc480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fc484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fc488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc48c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3fc48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fc490: 0x8c434e6c  lw          $v1, 0x4E6C($v0)
    ctx->pc = 0x3fc490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20076)));
    // 0x3fc494: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x3fc494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x3fc498: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x3FC498u;
    {
        const bool branch_taken_0x3fc498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC498u;
        // 0x3fc49c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc498) {
            ctx->pc = 0x3FC530u;
            goto label_3fc530;
        }
    }
    ctx->pc = 0x3FC4A0u;
    // 0x3fc4a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3fc4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3fc4a4: 0x24422710  addiu       $v0, $v0, 0x2710
    ctx->pc = 0x3fc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
    // 0x3fc4a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fc4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fc4ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3fc4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fc4b0: 0x800008  jr          $a0
    ctx->pc = 0x3FC4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3FC4B8u: goto label_3fc4b8;
            case 0x3FC4C0u: goto label_3fc4c0;
            case 0x3FC4CCu: goto label_3fc4cc;
            case 0x3FC4D8u: goto label_3fc4d8;
            case 0x3FC4E8u: goto label_3fc4e8;
            case 0x3FC4F8u: goto label_3fc4f8;
            case 0x3FC508u: goto label_3fc508;
            case 0x3FC520u: goto label_3fc520;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC4B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3FC4B8u;
label_3fc4b8:
    // 0x3fc4b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3FC4B8u;
    {
        const bool branch_taken_0x3fc4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC4B8u;
        // 0x3fc4bc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc4b8) {
            ctx->pc = 0x3FC510u;
            goto label_3fc510;
        }
    }
    ctx->pc = 0x3FC4C0u;
label_3fc4c0:
    // 0x3fc4c0: 0x24c40100  addiu       $a0, $a2, 0x100
    ctx->pc = 0x3fc4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
    // 0x3fc4c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3FC4C4u;
    {
        const bool branch_taken_0x3fc4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC4C4u;
        // 0x3fc4c8: 0x24a50100  addiu       $a1, $a1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc4c4) {
            ctx->pc = 0x3FC510u;
            goto label_3fc510;
        }
    }
    ctx->pc = 0x3FC4CCu;
label_3fc4cc:
    // 0x3fc4cc: 0x24c40140  addiu       $a0, $a2, 0x140
    ctx->pc = 0x3fc4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x3fc4d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3FC4D0u;
    {
        const bool branch_taken_0x3fc4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC4D0u;
        // 0x3fc4d4: 0x24a50140  addiu       $a1, $a1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc4d0) {
            ctx->pc = 0x3FC510u;
            goto label_3fc510;
        }
    }
    ctx->pc = 0x3FC4D8u;
label_3fc4d8:
    // 0x3fc4d8: 0x8cc30180  lw          $v1, 0x180($a2)
    ctx->pc = 0x3fc4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 384)));
    // 0x3fc4dc: 0x8ca20180  lw          $v0, 0x180($a1)
    ctx->pc = 0x3fc4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 384)));
    // 0x3fc4e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3FC4E0u;
    {
        const bool branch_taken_0x3fc4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC4E0u;
        // 0x3fc4e4: 0x622023  subu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc4e0) {
            ctx->pc = 0x3FC534u;
            goto label_3fc534;
        }
    }
    ctx->pc = 0x3FC4E8u;
label_3fc4e8:
    // 0x3fc4e8: 0x8cc3018c  lw          $v1, 0x18C($a2)
    ctx->pc = 0x3fc4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 396)));
    // 0x3fc4ec: 0x8ca2018c  lw          $v0, 0x18C($a1)
    ctx->pc = 0x3fc4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 396)));
    // 0x3fc4f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3FC4F0u;
    {
        const bool branch_taken_0x3fc4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC4F0u;
        // 0x3fc4f4: 0x622023  subu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc4f0) {
            ctx->pc = 0x3FC534u;
            goto label_3fc534;
        }
    }
    ctx->pc = 0x3FC4F8u;
label_3fc4f8:
    // 0x3fc4f8: 0x8cc30178  lw          $v1, 0x178($a2)
    ctx->pc = 0x3fc4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 376)));
    // 0x3fc4fc: 0x8ca20178  lw          $v0, 0x178($a1)
    ctx->pc = 0x3fc4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 376)));
    // 0x3fc500: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3FC500u;
    {
        const bool branch_taken_0x3fc500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC500u;
        // 0x3fc504: 0x622023  subu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc500) {
            ctx->pc = 0x3FC534u;
            goto label_3fc534;
        }
    }
    ctx->pc = 0x3FC508u;
label_3fc508:
    // 0x3fc508: 0x24c40150  addiu       $a0, $a2, 0x150
    ctx->pc = 0x3fc508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 336));
    // 0x3fc50c: 0x24a50150  addiu       $a1, $a1, 0x150
    ctx->pc = 0x3fc50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
label_3fc510:
    // 0x3fc510: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FC510u;
    SET_GPR_U32(ctx, 31, 0x3FC518u);
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FC510u, 0x3FC518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC518u;
label_3fc518:
    // 0x3fc518: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3FC518u;
    {
        const bool branch_taken_0x3fc518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC518u;
        // 0x3fc51c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc518) {
            ctx->pc = 0x3FC534u;
            goto label_3fc534;
        }
    }
    ctx->pc = 0x3FC520u;
label_3fc520:
    // 0x3fc520: 0x8ca30184  lw          $v1, 0x184($a1)
    ctx->pc = 0x3fc520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 388)));
    // 0x3fc524: 0x8cc20184  lw          $v0, 0x184($a2)
    ctx->pc = 0x3fc524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 388)));
    // 0x3fc528: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FC528u;
    {
        const bool branch_taken_0x3fc528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC528u;
        // 0x3fc52c: 0x622023  subu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc528) {
            ctx->pc = 0x3FC534u;
            goto label_3fc534;
        }
    }
    ctx->pc = 0x3FC530u;
label_3fc530:
    // 0x3fc530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3fc530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fc534:
    // 0x3fc534: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x3fc534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc53c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x3fc53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x3fc540: 0x8c624e70  lw          $v0, 0x4E70($v1)
    ctx->pc = 0x3fc540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20080)));
    // 0x3fc544: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fc544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fc548: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3fc548u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3fc54c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC54Cu;
        // 0x3fc550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC554u;
    // 0x3fc554: 0x0  nop
    ctx->pc = 0x3fc554u;
    // NOP
}
