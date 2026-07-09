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

// Function: FUN_003f2368
// Address: 0x3f2368 - 0x3f2400
void FUN_003f2368_0x3f2368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2368_0x3f2368");
#endif

    switch (ctx->pc) {
        case 0x3f23a0u: goto label_3f23a0;
        case 0x3f23c4u: goto label_3f23c4;
        default: break;
    }

    ctx->pc = 0x3f2368u;

    // 0x3f2368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f2368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f236c: 0x3c026361  lui         $v0, 0x6361
    ctx->pc = 0x3f236cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25441 << 16));
    // 0x3f2370: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x3f2370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
    // 0x3f2374: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F2374u;
    {
        const bool branch_taken_0x3f2374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2374u;
        // 0x3f2378: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2374) {
            ctx->pc = 0x3F2384u;
            goto label_3f2384;
        }
    }
    ctx->pc = 0x3F237Cu;
    // 0x3f237c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3F237Cu;
    {
        const bool branch_taken_0x3f237c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F237Cu;
        // 0x3f2380: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f237c) {
            ctx->pc = 0x3F23F4u;
            goto label_3f23f4;
        }
    }
    ctx->pc = 0x3F2384u;
label_3f2384:
    // 0x3f2384: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x3f2384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
    // 0x3f2388: 0x34426e67  ori         $v0, $v0, 0x6E67
    ctx->pc = 0x3f2388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28263);
    // 0x3f238c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F238Cu;
    {
        const bool branch_taken_0x3f238c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F238Cu;
        // 0x3f2390: 0x3c027264  lui         $v0, 0x7264 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29284 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f238c) {
            ctx->pc = 0x3F23A8u;
            goto label_3f23a8;
        }
    }
    ctx->pc = 0x3F2394u;
    // 0x3f2394: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x3f2394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3f2398: 0xc0f6b06  jal         func_3DAC18
    ctx->pc = 0x3F2398u;
    SET_GPR_U32(ctx, 31, 0x3F23A0u);
    ctx->pc = 0x3F239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2398u;
    // 0x3f239c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC18u, 0x3F2398u, 0x3F23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F23A0u;
label_3f23a0:
    // 0x3f23a0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3F23A0u;
    {
        const bool branch_taken_0x3f23a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F23A0u;
        // 0x3f23a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f23a0) {
            ctx->pc = 0x3F23F8u;
            goto label_3f23f8;
        }
    }
    ctx->pc = 0x3F23A8u;
label_3f23a8:
    // 0x3f23a8: 0x3442656c  ori         $v0, $v0, 0x656C
    ctx->pc = 0x3f23a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25964);
    // 0x3f23ac: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F23ACu;
    {
        const bool branch_taken_0x3f23ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f23ac) {
            ctx->pc = 0x3F23B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F23ACu;
            // 0x3f23b0: 0x3c027866  lui         $v0, 0x7866 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30822 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F23CCu;
            goto label_3f23cc;
        }
    }
    ctx->pc = 0x3F23B4u;
    // 0x3f23b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f23b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f23b8: 0x2406ff9c  addiu       $a2, $zero, -0x64
    ctx->pc = 0x3f23b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x3f23bc: 0xc0fc940  jal         func_3F2500
    ctx->pc = 0x3F23BCu;
    SET_GPR_U32(ctx, 31, 0x3F23C4u);
    ctx->pc = 0x3F23C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F23BCu;
    // 0x3f23c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x3F23BCu, 0x3F23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F23C4u;
label_3f23c4:
    // 0x3f23c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3F23C4u;
    {
        const bool branch_taken_0x3f23c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F23C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F23C4u;
        // 0x3f23c8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f23c4) {
            ctx->pc = 0x3F23F4u;
            goto label_3f23f4;
        }
    }
    ctx->pc = 0x3F23CCu;
label_3f23cc:
    // 0x3f23cc: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3f23ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
    // 0x3f23d0: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F23D0u;
    {
        const bool branch_taken_0x3f23d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F23D0u;
        // 0x3f23d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f23d0) {
            ctx->pc = 0x3F23F4u;
            goto label_3f23f4;
        }
    }
    ctx->pc = 0x3F23D8u;
    // 0x3f23d8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3f23d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3f23dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f23dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f23e0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F23E0u;
    {
        const bool branch_taken_0x3f23e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3f23e0) {
            ctx->pc = 0x3F23E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F23E0u;
            // 0x3f23e4: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F23F0u;
            goto label_3f23f0;
        }
    }
    ctx->pc = 0x3F23E8u;
    // 0x3f23e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F23E8u;
    {
        const bool branch_taken_0x3f23e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F23ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F23E8u;
        // 0x3f23ec: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f23e8) {
            ctx->pc = 0x3F23F4u;
            goto label_3f23f4;
        }
    }
    ctx->pc = 0x3F23F0u;
label_3f23f0:
    // 0x3f23f0: 0x62100a  movz        $v0, $v1, $v0
    ctx->pc = 0x3f23f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_3f23f4:
    // 0x3f23f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f23f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f23f8:
    // 0x3f23f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F23F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F23FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F23F8u;
        // 0x3f23fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F23F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2400u;
}
