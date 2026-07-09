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

// Function: FUN_007c9428
// Address: 0x7c9428 - 0x7c95c0
void FUN_007c9428_0x7c9428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c9428_0x7c9428");
#endif

    switch (ctx->pc) {
        case 0x7c94acu: goto label_7c94ac;
        case 0x7c9568u: goto label_7c9568;
        case 0x7c9574u: goto label_7c9574;
        default: break;
    }

    ctx->pc = 0x7c9428u;

    // 0x7c9428: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7c9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7c942c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c942cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c9430: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7c9430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7c9434: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7c9434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7c9438: 0x24518718  addiu       $s1, $v0, -0x78E8
    ctx->pc = 0x7c9438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c943c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7c943cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7c9440: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7c9440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9444: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7c9444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7c9448: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c9448u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c944c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7c944cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7c9450: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x7c9450u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c9454: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7c9454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7c9458: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7c9458u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c945c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7c945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7c9460: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x7c9460u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c9464: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7c9464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7c9468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c9468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c946c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x7c946cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958728u));
    // 0x7c9470: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x7C9470u;
    {
        const bool branch_taken_0x7c9470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9470u;
        // 0x7c9474: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9470) {
            ctx->pc = 0x7C9548u;
            goto label_7c9548;
        }
    }
    ctx->pc = 0x7C9478u;
    // 0x7c9478: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x7c9478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7c947c: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C947Cu;
    {
        const bool branch_taken_0x7c947c = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x7C9480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C947Cu;
        // 0x7c9480: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c947c) {
            ctx->pc = 0x7C9490u;
            goto label_7c9490;
        }
    }
    ctx->pc = 0x7C9484u;
    // 0x7c9484: 0x246102a  slt         $v0, $s2, $a2
    ctx->pc = 0x7c9484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7c9488: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x7C9488u;
    {
        const bool branch_taken_0x7c9488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c9488) {
            ctx->pc = 0x7C948Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9488u;
            // 0x7c948c: 0x26e38718  addiu       $v1, $s7, -0x78E8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936344));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C954Cu;
            goto label_7c954c;
        }
    }
    ctx->pc = 0x7C9490u;
label_7c9490:
    // 0x7c9490: 0xc38023  subu        $s0, $a2, $v1
    ctx->pc = 0x7c9490u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7c9494: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7c9494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7c9498: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x7c9498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7c949c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c949cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c94a0: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x7c94a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x7c94a4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7C94A4u;
    SET_GPR_U32(ctx, 31, 0x7C94ACu);
    ctx->pc = 0x7C94A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C94A4u;
    // 0x7c94a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7C94A4u, 0x7C94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C94ACu;
label_7c94ac:
    // 0x7c94ac: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x7c94acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7c94b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7c94b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c94b4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7c94b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7c94b8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7c94b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7c94bc: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x7c94bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x7c94c0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7c94c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7c94c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7c94c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7c94c8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7c94c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7c94cc: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x7c94ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x7c94d0: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x7c94d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7c94d4: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x7c94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x7c94d8: 0xa2260024  sb          $a2, 0x24($s1)
    ctx->pc = 0x7c94d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x7c94dc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C94DCu;
    {
        const bool branch_taken_0x7c94dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C94DCu;
        // 0x7c94e0: 0xae250018  sw          $a1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c94dc) {
            ctx->pc = 0x7C94FCu;
            goto label_7c94fc;
        }
    }
    ctx->pc = 0x7C94E4u;
    // 0x7c94e4: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x7c94e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7c94e8: 0xae350004  sw          $s5, 0x4($s1)
    ctx->pc = 0x7c94e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 21));
    // 0x7c94ec: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7c94ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7c94f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c94f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c94f4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7C94F4u;
    {
        const bool branch_taken_0x7c94f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C94F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C94F4u;
        // 0x7c94f8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c94f4) {
            ctx->pc = 0x7C9594u;
            goto label_7c9594;
        }
    }
    ctx->pc = 0x7C94FCu;
label_7c94fc:
    // 0x7c94fc: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x7c94fcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x7c9500: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C9500u;
    {
        const bool branch_taken_0x7c9500 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9500u;
        // 0x7c9504: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9500) {
            ctx->pc = 0x7C9520u;
            goto label_7c9520;
        }
    }
    ctx->pc = 0x7C9508u;
    // 0x7c9508: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x7c9508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7c950c: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x7c950cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
    // 0x7c9510: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x7c9510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x7c9514: 0xae330030  sw          $s3, 0x30($s1)
    ctx->pc = 0x7c9514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 19));
    // 0x7c9518: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C9518u;
    {
        const bool branch_taken_0x7c9518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9518u;
        // 0x7c951c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9518) {
            ctx->pc = 0x7C9530u;
            goto label_7c9530;
        }
    }
    ctx->pc = 0x7C9520u;
label_7c9520:
    // 0x7c9520: 0xae340028  sw          $s4, 0x28($s1)
    ctx->pc = 0x7c9520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 20));
    // 0x7c9524: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x7c9524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x7c9528: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x7c9528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x7c952c: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x7c952cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_7c9530:
    // 0x7c9530: 0x26e28718  addiu       $v0, $s7, -0x78E8
    ctx->pc = 0x7c9530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936344));
    // 0x7c9534: 0x8c520018  lw          $s2, 0x18($v0)
    ctx->pc = 0x7c9534u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7c9538: 0xa0400025  sb          $zero, 0x25($v0)
    ctx->pc = 0x7c9538u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c953c: 0x8c530010  lw          $s3, 0x10($v0)
    ctx->pc = 0x7c953cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7c9540: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x7c9540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x7c9544: 0xa0400024  sb          $zero, 0x24($v0)
    ctx->pc = 0x7c9544u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 0));
label_7c9548:
    // 0x7c9548: 0x26e38718  addiu       $v1, $s7, -0x78E8
    ctx->pc = 0x7c9548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936344));
label_7c954c:
    // 0x7c954c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x7c954cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7c9550: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c9550u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7c9554: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x7c9554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c9558: 0xac750004  sw          $s5, 0x4($v1)
    ctx->pc = 0x7c9558u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 21));
    // 0x7c955c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c955cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x7c9560: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7c9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9564: 0x0  nop
    ctx->pc = 0x7c9564u;
    // NOP
label_7c9568:
    // 0x7c9568: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c9568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c956c: 0xc209c92  jal         func_827248
    ctx->pc = 0x7C956Cu;
    SET_GPR_U32(ctx, 31, 0x7C9574u);
    ctx->pc = 0x7C9570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C956Cu;
    // 0x7c9570: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827248u, 0x7C956Cu, 0x7C9574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9574u;
label_7c9574:
    // 0x7c9574: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c9574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c9578: 0x2a403  sra         $s4, $v0, 16
    ctx->pc = 0x7c9578u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c957c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C957Cu;
    {
        const bool branch_taken_0x7c957c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C957Cu;
        // 0x7c9580: 0x26c2ffff  addiu       $v0, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c957c) {
            ctx->pc = 0x7C9590u;
            goto label_7c9590;
        }
    }
    ctx->pc = 0x7C9584u;
    // 0x7c9584: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x7c9584u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c9588: 0x16d0fff7  bne         $s6, $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7C9588u;
    {
        const bool branch_taken_0x7c9588 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 16));
        ctx->pc = 0x7C958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9588u;
        // 0x7c958c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9588) {
            ctx->pc = 0x7C9568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9568;
        }
    }
    ctx->pc = 0x7C9590u;
label_7c9590:
    // 0x7c9590: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7c9590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c9594:
    // 0x7c9594: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7c9594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7c9598: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7c9598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c959c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7c959cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c95a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7c95a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c95a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7c95a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c95a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7c95a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c95ac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7c95acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c95b0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7c95b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c95b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c95b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c95b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C95B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C95BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C95B8u;
        // 0x7c95bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C95B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C95C0u;
}
