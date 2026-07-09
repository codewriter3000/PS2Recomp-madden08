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

// Function: FUN_00691438
// Address: 0x691438 - 0x691518
void FUN_00691438_0x691438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00691438_0x691438");
#endif

    switch (ctx->pc) {
        case 0x691480u: goto label_691480;
        case 0x691494u: goto label_691494;
        case 0x6914a4u: goto label_6914a4;
        case 0x6914b4u: goto label_6914b4;
        case 0x6914c4u: goto label_6914c4;
        case 0x6914d4u: goto label_6914d4;
        case 0x6914f4u: goto label_6914f4;
        default: break;
    }

    ctx->pc = 0x691438u;

    // 0x691438: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x691438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69143c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69143cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x691440: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x691440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x691444: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x691444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x691448: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x691448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69144c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69144cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691450: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x691450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x691454: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x691454u;
    {
        const bool branch_taken_0x691454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x691458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691454u;
        // 0x691458: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691454) {
            ctx->pc = 0x6914FCu;
            goto label_6914fc;
        }
    }
    ctx->pc = 0x69145Cu;
    // 0x69145c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69145cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x691460: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x691460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x691464: 0x2442da30  addiu       $v0, $v0, -0x25D0
    ctx->pc = 0x691464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957616));
    // 0x691468: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69146c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691470: 0x800008  jr          $a0
    ctx->pc = 0x691470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691478u: goto label_691478;
            case 0x691488u: goto label_691488;
            case 0x69149Cu: goto label_69149c;
            case 0x6914ACu: goto label_6914ac;
            case 0x6914BCu: goto label_6914bc;
            case 0x6914CCu: goto label_6914cc;
            case 0x6914DCu: goto label_6914dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691470u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691478u;
label_691478:
    // 0x691478: 0xc1248c2  jal         func_492308
    ctx->pc = 0x691478u;
    SET_GPR_U32(ctx, 31, 0x691480u);
    ctx->pc = 0x492308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492308u, 0x691478u, 0x691480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691480u;
label_691480:
    // 0x691480: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x691480u;
    {
        const bool branch_taken_0x691480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691480u;
        // 0x691484: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691480) {
            ctx->pc = 0x691504u;
            goto label_691504;
        }
    }
    ctx->pc = 0x691488u;
label_691488:
    // 0x691488: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x691488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69148c: 0xc1248ce  jal         func_492338
    ctx->pc = 0x69148Cu;
    SET_GPR_U32(ctx, 31, 0x691494u);
    ctx->pc = 0x691490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69148Cu;
    // 0x691490: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492338u, 0x69148Cu, 0x691494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691494u;
label_691494:
    // 0x691494: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x691494u;
    {
        const bool branch_taken_0x691494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691494u;
        // 0x691498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691494) {
            ctx->pc = 0x691508u;
            goto label_691508;
        }
    }
    ctx->pc = 0x69149Cu;
label_69149c:
    // 0x69149c: 0xc1248c6  jal         func_492318
    ctx->pc = 0x69149Cu;
    SET_GPR_U32(ctx, 31, 0x6914A4u);
    ctx->pc = 0x492318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492318u, 0x69149Cu, 0x6914A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6914A4u;
label_6914a4:
    // 0x6914a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6914A4u;
    {
        const bool branch_taken_0x6914a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6914A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6914A4u;
        // 0x6914a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6914a4) {
            ctx->pc = 0x691504u;
            goto label_691504;
        }
    }
    ctx->pc = 0x6914ACu;
label_6914ac:
    // 0x6914ac: 0xc1248ca  jal         func_492328
    ctx->pc = 0x6914ACu;
    SET_GPR_U32(ctx, 31, 0x6914B4u);
    ctx->pc = 0x492328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492328u, 0x6914ACu, 0x6914B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6914B4u;
label_6914b4:
    // 0x6914b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6914B4u;
    {
        const bool branch_taken_0x6914b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6914B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6914B4u;
        // 0x6914b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6914b4) {
            ctx->pc = 0x691504u;
            goto label_691504;
        }
    }
    ctx->pc = 0x6914BCu;
label_6914bc:
    // 0x6914bc: 0xc1248d8  jal         func_492360
    ctx->pc = 0x6914BCu;
    SET_GPR_U32(ctx, 31, 0x6914C4u);
    ctx->pc = 0x492360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492360u, 0x6914BCu, 0x6914C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6914C4u;
label_6914c4:
    // 0x6914c4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6914C4u;
    {
        const bool branch_taken_0x6914c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6914C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6914C4u;
        // 0x6914c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6914c4) {
            ctx->pc = 0x691508u;
            goto label_691508;
        }
    }
    ctx->pc = 0x6914CCu;
label_6914cc:
    // 0x6914cc: 0xc1248fa  jal         func_4923E8
    ctx->pc = 0x6914CCu;
    SET_GPR_U32(ctx, 31, 0x6914D4u);
    ctx->pc = 0x4923E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4923E8u, 0x6914CCu, 0x6914D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6914D4u;
label_6914d4:
    // 0x6914d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6914D4u;
    {
        const bool branch_taken_0x6914d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6914D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6914D4u;
        // 0x6914d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6914d4) {
            ctx->pc = 0x691504u;
            goto label_691504;
        }
    }
    ctx->pc = 0x6914DCu;
label_6914dc:
    // 0x6914dc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6914dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6914e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6914e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6914e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6914e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6914e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6914e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6914ec: 0xc1248aa  jal         func_4922A8
    ctx->pc = 0x6914ECu;
    SET_GPR_U32(ctx, 31, 0x6914F4u);
    ctx->pc = 0x6914F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6914ECu;
    // 0x6914f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4922A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4922A8u, 0x6914ECu, 0x6914F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6914F4u;
label_6914f4:
    // 0x6914f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6914F4u;
    {
        const bool branch_taken_0x6914f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6914F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6914F4u;
        // 0x6914f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6914f4) {
            ctx->pc = 0x691508u;
            goto label_691508;
        }
    }
    ctx->pc = 0x6914FCu;
label_6914fc:
    // 0x6914fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6914FCu;
    {
        const bool branch_taken_0x6914fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6914FCu;
        // 0x691500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6914fc) {
            ctx->pc = 0x691508u;
            goto label_691508;
        }
    }
    ctx->pc = 0x691504u;
label_691504:
    // 0x691504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x691504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_691508:
    // 0x691508: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x691508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69150c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69150cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691510: 0x3e00008  jr          $ra
    ctx->pc = 0x691510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691510u;
        // 0x691514: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691518u;
}
