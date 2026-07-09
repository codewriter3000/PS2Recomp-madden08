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

// Function: FUN_002d58c8
// Address: 0x2d58c8 - 0x2d5a88
void FUN_002d58c8_0x2d58c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d58c8_0x2d58c8");
#endif

    switch (ctx->pc) {
        case 0x2d595cu: goto label_2d595c;
        case 0x2d598cu: goto label_2d598c;
        case 0x2d59a8u: goto label_2d59a8;
        case 0x2d59b8u: goto label_2d59b8;
        case 0x2d59d4u: goto label_2d59d4;
        case 0x2d59e8u: goto label_2d59e8;
        case 0x2d59f8u: goto label_2d59f8;
        case 0x2d5a08u: goto label_2d5a08;
        case 0x2d5a18u: goto label_2d5a18;
        case 0x2d5a28u: goto label_2d5a28;
        case 0x2d5a54u: goto label_2d5a54;
        case 0x2d5a78u: goto label_2d5a78;
        default: break;
    }

    ctx->pc = 0x2d58c8u;

    // 0x2d58c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d58c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d58cc: 0x2c82001b  sltiu       $v0, $a0, 0x1B
    ctx->pc = 0x2d58ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x2d58d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d58d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d58d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d58d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d58d8: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2D58D8u;
    {
        const bool branch_taken_0x2d58d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D58D8u;
        // 0x2d58dc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d58d8) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D58E0u;
    // 0x2d58e0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d58e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d58e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d58e8: 0x24427b30  addiu       $v0, $v0, 0x7B30
    ctx->pc = 0x2d58e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31536));
    // 0x2d58ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d58ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d58f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d58f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d58f4: 0x800008  jr          $a0
    ctx->pc = 0x2D58F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D58FCu: goto label_2d58fc;
            case 0x2D5900u: goto label_2d5900;
            case 0x2D5984u: goto label_2d5984;
            case 0x2D5994u: goto label_2d5994;
            case 0x2D59B0u: goto label_2d59b0;
            case 0x2D59C0u: goto label_2d59c0;
            case 0x2D59E0u: goto label_2d59e0;
            case 0x2D59F0u: goto label_2d59f0;
            case 0x2D5A00u: goto label_2d5a00;
            case 0x2D5A10u: goto label_2d5a10;
            case 0x2D5A20u: goto label_2d5a20;
            case 0x2D5A30u: goto label_2d5a30;
            case 0x2D5A78u: goto label_2d5a78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D58F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D58FCu;
label_2d58fc:
    // 0x2d58fc: 0xaf8008ac  sw          $zero, 0x8AC($gp)
    ctx->pc = 0x2d58fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 0));
label_2d5900:
    // 0x2d5900: 0x8f8308ac  lw          $v1, 0x8AC($gp)
    ctx->pc = 0x2d5900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
    // 0x2d5904: 0x8f8208a8  lw          $v0, 0x8A8($gp)
    ctx->pc = 0x2d5904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2216)));
    // 0x2d5908: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2d5908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d590c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D590Cu;
    {
        const bool branch_taken_0x2d590c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D590Cu;
        // 0x2d5910: 0x938208be  lbu         $v0, 0x8BE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2238)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d590c) {
            ctx->pc = 0x2D5968u;
            goto label_2d5968;
        }
    }
    ctx->pc = 0x2D5914u;
    // 0x2d5914: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D5914u;
    {
        const bool branch_taken_0x2d5914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5914) {
            ctx->pc = 0x2D5918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5914u;
            // 0x2d5918: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D596Cu;
            goto label_2d596c;
        }
    }
    ctx->pc = 0x2D591Cu;
    // 0x2d591c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2d591cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2d5920: 0x8f8608a4  lw          $a2, 0x8A4($gp)
    ctx->pc = 0x2d5920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d5924: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2d5924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d5928: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2d5928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2d592c: 0x24c30011  addiu       $v1, $a2, 0x11
    ctx->pc = 0x2d592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 17));
    // 0x2d5930: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x2d5930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x2d5934: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2d5934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2d5938: 0x90c2002c  lbu         $v0, 0x2C($a2)
    ctx->pc = 0x2d5938u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x2d593c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d593cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d5940: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2d5940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2d5944: 0x90c3002d  lbu         $v1, 0x2D($a2)
    ctx->pc = 0x2d5944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 45)));
    // 0x2d5948: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2d5948u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2d594c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x2d594cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x2d5950: 0x84c50028  lh          $a1, 0x28($a2)
    ctx->pc = 0x2d5950u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x2d5954: 0xc0b502e  jal         func_2D40B8
    ctx->pc = 0x2D5954u;
    SET_GPR_U32(ctx, 31, 0x2D595Cu);
    ctx->pc = 0x2D5958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5954u;
    // 0x2d5958: 0x84c40024  lh          $a0, 0x24($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D40B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D40B8u, 0x2D5954u, 0x2D595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D595Cu;
label_2d595c:
    // 0x2d595c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2d595cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2d5960: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5960u;
    {
        const bool branch_taken_0x2d5960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5960u;
        // 0x2d5964: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5960) {
            ctx->pc = 0x2D5974u;
            goto label_2d5974;
        }
    }
    ctx->pc = 0x2D5968u;
label_2d5968:
    // 0x2d5968: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2d5968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2d596c:
    // 0x2d596c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d596cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5970: 0xaf8208ac  sw          $v0, 0x8AC($gp)
    ctx->pc = 0x2d5970u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 2));
label_2d5974:
    // 0x2d5974: 0x8f8208ac  lw          $v0, 0x8AC($gp)
    ctx->pc = 0x2d5974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
    // 0x2d5978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d5978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d597c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2D597Cu;
    {
        const bool branch_taken_0x2d597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D597Cu;
        // 0x2d5980: 0xaf8208ac  sw          $v0, 0x8AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d597c) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D5984u;
label_2d5984:
    // 0x2d5984: 0xc0b5220  jal         func_2D4880
    ctx->pc = 0x2D5984u;
    SET_GPR_U32(ctx, 31, 0x2D598Cu);
    ctx->pc = 0x2D5988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5984u;
    // 0x2d5988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4880u, 0x2D5984u, 0x2D598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D598Cu;
label_2d598c:
    // 0x2d598c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2D598Cu;
    {
        const bool branch_taken_0x2d598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D598Cu;
        // 0x2d5990: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d598c) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5994u;
label_2d5994:
    // 0x2d5994: 0x8f8408c0  lw          $a0, 0x8C0($gp)
    ctx->pc = 0x2d5994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2240)));
    // 0x2d5998: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2D5998u;
    {
        const bool branch_taken_0x2d5998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5998u;
        // 0x2d599c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5998) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59A0u;
    // 0x2d59a0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D59A0u;
    SET_GPR_U32(ctx, 31, 0x2D59A8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D59A0u, 0x2D59A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59A8u;
label_2d59a8:
    // 0x2d59a8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2D59A8u;
    {
        const bool branch_taken_0x2d59a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59A8u;
        // 0x2d59ac: 0xaf8008c0  sw          $zero, 0x8C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59a8) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D59B0u;
label_2d59b0:
    // 0x2d59b0: 0xc0b528e  jal         func_2D4A38
    ctx->pc = 0x2D59B0u;
    SET_GPR_U32(ctx, 31, 0x2D59B8u);
    ctx->pc = 0x2D59B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D59B0u;
    // 0x2d59b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4A38u, 0x2D59B0u, 0x2D59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59B8u;
label_2d59b8:
    // 0x2d59b8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2D59B8u;
    {
        const bool branch_taken_0x2d59b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59B8u;
        // 0x2d59bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59b8) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59C0u;
label_2d59c0:
    // 0x2d59c0: 0x8f8408c4  lw          $a0, 0x8C4($gp)
    ctx->pc = 0x2d59c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2244)));
    // 0x2d59c4: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2D59C4u;
    {
        const bool branch_taken_0x2d59c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59C4u;
        // 0x2d59c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59c4) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59CCu;
    // 0x2d59cc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D59CCu;
    SET_GPR_U32(ctx, 31, 0x2D59D4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D59CCu, 0x2D59D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59D4u;
label_2d59d4:
    // 0x2d59d4: 0xaf8008c4  sw          $zero, 0x8C4($gp)
    ctx->pc = 0x2d59d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2244), GPR_U32(ctx, 0));
    // 0x2d59d8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2D59D8u;
    {
        const bool branch_taken_0x2d59d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59D8u;
        // 0x2d59dc: 0xaf8008c8  sw          $zero, 0x8C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59d8) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D59E0u;
label_2d59e0:
    // 0x2d59e0: 0xc0b532c  jal         func_2D4CB0
    ctx->pc = 0x2D59E0u;
    SET_GPR_U32(ctx, 31, 0x2D59E8u);
    ctx->pc = 0x2D59E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D59E0u;
    // 0x2d59e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4CB0u, 0x2D59E0u, 0x2D59E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59E8u;
label_2d59e8:
    // 0x2d59e8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2D59E8u;
    {
        const bool branch_taken_0x2d59e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59E8u;
        // 0x2d59ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59e8) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59F0u;
label_2d59f0:
    // 0x2d59f0: 0xc0b539c  jal         func_2D4E70
    ctx->pc = 0x2D59F0u;
    SET_GPR_U32(ctx, 31, 0x2D59F8u);
    ctx->pc = 0x2D59F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D59F0u;
    // 0x2d59f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4E70u, 0x2D59F0u, 0x2D59F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59F8u;
label_2d59f8:
    // 0x2d59f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2D59F8u;
    {
        const bool branch_taken_0x2d59f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59F8u;
        // 0x2d59fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59f8) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A00u;
label_2d5a00:
    // 0x2d5a00: 0xc0b5458  jal         func_2D5160
    ctx->pc = 0x2D5A00u;
    SET_GPR_U32(ctx, 31, 0x2D5A08u);
    ctx->pc = 0x2D5A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A00u;
    // 0x2d5a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D5160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D5160u, 0x2D5A00u, 0x2D5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A08u;
label_2d5a08:
    // 0x2d5a08: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2D5A08u;
    {
        const bool branch_taken_0x2d5a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A08u;
        // 0x2d5a0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a08) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A10u;
label_2d5a10:
    // 0x2d5a10: 0xc0b54aa  jal         func_2D52A8
    ctx->pc = 0x2D5A10u;
    SET_GPR_U32(ctx, 31, 0x2D5A18u);
    ctx->pc = 0x2D5A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A10u;
    // 0x2d5a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D52A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D52A8u, 0x2D5A10u, 0x2D5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A18u;
label_2d5a18:
    // 0x2d5a18: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2D5A18u;
    {
        const bool branch_taken_0x2d5a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A18u;
        // 0x2d5a1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a18) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A20u;
label_2d5a20:
    // 0x2d5a20: 0xc0b54fe  jal         func_2D53F8
    ctx->pc = 0x2D5A20u;
    SET_GPR_U32(ctx, 31, 0x2D5A28u);
    ctx->pc = 0x2D5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A20u;
    // 0x2d5a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D53F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D53F8u, 0x2D5A20u, 0x2D5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A28u;
label_2d5a28:
    // 0x2d5a28: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2D5A28u;
    {
        const bool branch_taken_0x2d5a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A28u;
        // 0x2d5a2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a28) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A30u;
label_2d5a30:
    // 0x2d5a30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d5a34: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2d5a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d5a38: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D5A38u;
    {
        const bool branch_taken_0x2d5a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D5A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A38u;
        // 0x2d5a3c: 0xaf8208dc  sw          $v0, 0x8DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a38) {
            ctx->pc = 0x2D5A54u;
            goto label_2d5a54;
        }
    }
    ctx->pc = 0x2D5A40u;
    // 0x2d5a40: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d5a40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d5a44: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x2d5a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2d5a48: 0x24846fb8  addiu       $a0, $a0, 0x6FB8
    ctx->pc = 0x2d5a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    // 0x2d5a4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2D5A4Cu;
    SET_GPR_U32(ctx, 31, 0x2D5A54u);
    ctx->pc = 0x2D5A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A4Cu;
    // 0x2d5a50: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2D5A4Cu, 0x2D5A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A54u;
label_2d5a54:
    // 0x2d5a54: 0x8f8308dc  lw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d5a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2268)));
    // 0x2d5a58: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d5a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d5a5c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D5A5Cu;
    {
        const bool branch_taken_0x2d5a5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d5a5c) {
            ctx->pc = 0x2D5A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5A5Cu;
            // 0x2d5a60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A64u;
    // 0x2d5a64: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d5a64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d5a68: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x2d5a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2d5a6c: 0x24846fd8  addiu       $a0, $a0, 0x6FD8
    ctx->pc = 0x2d5a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28632));
    // 0x2d5a70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2D5A70u;
    SET_GPR_U32(ctx, 31, 0x2D5A78u);
    ctx->pc = 0x2D5A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A70u;
    // 0x2d5a74: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2D5A70u, 0x2D5A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A78u;
label_2d5a78:
    // 0x2d5a78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d5a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d5a7c:
    // 0x2d5a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d5a80: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A80u;
        // 0x2d5a84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5A88u;
}
