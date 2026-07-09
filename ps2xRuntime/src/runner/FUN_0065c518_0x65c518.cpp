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

// Function: FUN_0065c518
// Address: 0x65c518 - 0x65c5e0
void FUN_0065c518_0x65c518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c518_0x65c518");
#endif

    switch (ctx->pc) {
        case 0x65c564u: goto label_65c564;
        case 0x65c57cu: goto label_65c57c;
        case 0x65c584u: goto label_65c584;
        case 0x65c598u: goto label_65c598;
        case 0x65c5acu: goto label_65c5ac;
        case 0x65c5c0u: goto label_65c5c0;
        default: break;
    }

    ctx->pc = 0x65c518u;

    // 0x65c518: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65c518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x65c51c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c520: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x65c524: 0x27a40052  addiu       $a0, $sp, 0x52
    ctx->pc = 0x65c524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x65c528: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x65c52c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65c52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c530: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65c530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x65c534: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65c534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c538: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65c538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x65c53c: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x65c53cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65c540: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x65c540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x65c544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c548: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c548u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c54c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c54cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c550: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c550u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c554: 0xa3a30050  sb          $v1, 0x50($sp)
    ctx->pc = 0x65c554u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c558: 0xa3a70051  sb          $a3, 0x51($sp)
    ctx->pc = 0x65c558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c55c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C55Cu;
    SET_GPR_U32(ctx, 31, 0x65C564u);
    ctx->pc = 0x65C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C55Cu;
    // 0x65c560: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C55Cu, 0x65C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C564u;
label_65c564:
    // 0x65c564: 0x2e2200e6  sltiu       $v0, $s1, 0xE6
    ctx->pc = 0x65c564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)230) ? 1 : 0);
    // 0x65c568: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x65C568u;
    {
        const bool branch_taken_0x65c568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C568u;
        // 0x65c56c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c568) {
            ctx->pc = 0x65C5A0u;
            goto label_65c5a0;
        }
    }
    ctx->pc = 0x65C570u;
    // 0x65c570: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x65c570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c574: 0xc199264  jal         func_664990
    ctx->pc = 0x65C574u;
    SET_GPR_U32(ctx, 31, 0x65C57Cu);
    ctx->pc = 0x65C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C574u;
    // 0x65c578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664990u, 0x65C574u, 0x65C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C57Cu;
label_65c57c:
    // 0x65c57c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C57Cu;
    SET_GPR_U32(ctx, 31, 0x65C584u);
    ctx->pc = 0x65C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C57Cu;
    // 0x65c580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C57Cu, 0x65C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C584u;
label_65c584:
    // 0x65c584: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c58c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c58cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c590: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C590u;
    SET_GPR_U32(ctx, 31, 0x65C598u);
    ctx->pc = 0x65C594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C590u;
    // 0x65c594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C590u, 0x65C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C598u;
label_65c598:
    // 0x65c598: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x65C598u;
    {
        const bool branch_taken_0x65c598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C598u;
        // 0x65c59c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c598) {
            ctx->pc = 0x65C5C4u;
            goto label_65c5c4;
        }
    }
    ctx->pc = 0x65C5A0u;
label_65c5a0:
    // 0x65c5a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c5a4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C5A4u;
    SET_GPR_U32(ctx, 31, 0x65C5ACu);
    ctx->pc = 0x65C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C5A4u;
    // 0x65c5a8: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C5A4u, 0x65C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C5ACu;
label_65c5ac:
    // 0x65c5ac: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c5b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c5b4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c5b8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C5B8u;
    SET_GPR_U32(ctx, 31, 0x65C5C0u);
    ctx->pc = 0x65C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C5B8u;
    // 0x65c5bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C5B8u, 0x65C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C5C0u;
label_65c5c0:
    // 0x65c5c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x65c5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65c5c4:
    // 0x65c5c4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65c5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65c5c8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65c5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65c5cc: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65c5ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65c5d0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65c5d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65c5d4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x65c5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65c5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x65C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C5D8u;
        // 0x65c5dc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C5E0u;
}
