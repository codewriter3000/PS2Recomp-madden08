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

// Function: FUN_004fd528
// Address: 0x4fd528 - 0x4fd608
void FUN_004fd528_0x4fd528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fd528_0x4fd528");
#endif

    switch (ctx->pc) {
        case 0x4fd564u: goto label_4fd564;
        case 0x4fd578u: goto label_4fd578;
        case 0x4fd588u: goto label_4fd588;
        case 0x4fd5b4u: goto label_4fd5b4;
        case 0x4fd5d4u: goto label_4fd5d4;
        case 0x4fd5e8u: goto label_4fd5e8;
        default: break;
    }

    ctx->pc = 0x4fd528u;

    // 0x4fd528: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4fd528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4fd52c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4fd52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4fd530: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4fd530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4fd534: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fd534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd538: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4fd538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4fd53c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4fd53cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd540: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x4FD540u;
    {
        const bool branch_taken_0x4fd540 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD540u;
        // 0x4fd544: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd540) {
            ctx->pc = 0x4FD5F0u;
            goto label_4fd5f0;
        }
    }
    ctx->pc = 0x4FD548u;
    // 0x4fd548: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x4FD548u;
    {
        const bool branch_taken_0x4fd548 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD548u;
        // 0x4fd54c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd548) {
            ctx->pc = 0x4FD5F4u;
            goto label_4fd5f4;
        }
    }
    ctx->pc = 0x4FD550u;
    // 0x4fd550: 0x92420057  lbu         $v0, 0x57($s2)
    ctx->pc = 0x4fd550u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 87)));
    // 0x4fd554: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FD554u;
    {
        const bool branch_taken_0x4fd554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd554) {
            ctx->pc = 0x4FD580u;
            goto label_4fd580;
        }
    }
    ctx->pc = 0x4FD55Cu;
    // 0x4fd55c: 0xc13f528  jal         func_4FD4A0
    ctx->pc = 0x4FD55Cu;
    SET_GPR_U32(ctx, 31, 0x4FD564u);
    ctx->pc = 0x4FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD4A0u, 0x4FD55Cu, 0x4FD564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD564u;
label_4fd564:
    // 0x4fd564: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4FD564u;
    {
        const bool branch_taken_0x4fd564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FD568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD564u;
        // 0x4fd568: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd564) {
            ctx->pc = 0x4FD5F4u;
            goto label_4fd5f4;
        }
    }
    ctx->pc = 0x4FD56Cu;
    // 0x4fd56c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fd56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd570: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FD570u;
    SET_GPR_U32(ctx, 31, 0x4FD578u);
    ctx->pc = 0x4FD574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD570u;
    // 0x4fd574: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FD570u, 0x4FD578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD578u;
label_4fd578:
    // 0x4fd578: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4FD578u;
    {
        const bool branch_taken_0x4fd578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD578u;
        // 0x4fd57c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd578) {
            ctx->pc = 0x4FD5F4u;
            goto label_4fd5f4;
        }
    }
    ctx->pc = 0x4FD580u;
label_4fd580:
    // 0x4fd580: 0xc13f528  jal         func_4FD4A0
    ctx->pc = 0x4FD580u;
    SET_GPR_U32(ctx, 31, 0x4FD588u);
    ctx->pc = 0x4FD584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD580u;
    // 0x4fd584: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD4A0u, 0x4FD580u, 0x4FD588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD588u;
label_4fd588:
    // 0x4fd588: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4FD588u;
    {
        const bool branch_taken_0x4fd588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD588u;
        // 0x4fd58c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd588) {
            ctx->pc = 0x4FD5F4u;
            goto label_4fd5f4;
        }
    }
    ctx->pc = 0x4FD590u;
    // 0x4fd590: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4fd590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4fd594: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FD594u;
    {
        const bool branch_taken_0x4fd594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD594u;
        // 0x4fd598: 0x3c100050  lui         $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd594) {
            ctx->pc = 0x4FD5BCu;
            goto label_4fd5bc;
        }
    }
    ctx->pc = 0x4FD59Cu;
    // 0x4fd59c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fd59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd5a0: 0x2605d2b8  addiu       $a1, $s0, -0x2D48
    ctx->pc = 0x4fd5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955704));
    // 0x4fd5a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fd5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd5a8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x4fd5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4fd5ac: 0xc14e3fe  jal         func_538FF8
    ctx->pc = 0x4FD5ACu;
    SET_GPR_U32(ctx, 31, 0x4FD5B4u);
    ctx->pc = 0x4FD5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD5ACu;
    // 0x4fd5b0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538FF8u, 0x4FD5ACu, 0x4FD5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD5B4u;
label_4fd5b4:
    // 0x4fd5b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4FD5B4u;
    {
        const bool branch_taken_0x4fd5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD5B4u;
        // 0x4fd5b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd5b4) {
            ctx->pc = 0x4FD5D8u;
            goto label_4fd5d8;
        }
    }
    ctx->pc = 0x4FD5BCu;
label_4fd5bc:
    // 0x4fd5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fd5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd5c0: 0x2605d2b8  addiu       $a1, $s0, -0x2D48
    ctx->pc = 0x4fd5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955704));
    // 0x4fd5c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4fd5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fd5c8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x4fd5c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4fd5cc: 0xc14e3fe  jal         func_538FF8
    ctx->pc = 0x4FD5CCu;
    SET_GPR_U32(ctx, 31, 0x4FD5D4u);
    ctx->pc = 0x4FD5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD5CCu;
    // 0x4fd5d0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538FF8u, 0x4FD5CCu, 0x4FD5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD5D4u;
label_4fd5d4:
    // 0x4fd5d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fd5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fd5d8:
    // 0x4fd5d8: 0x2605d2b8  addiu       $a1, $s0, -0x2D48
    ctx->pc = 0x4fd5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955704));
    // 0x4fd5dc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x4fd5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4fd5e0: 0xc14e3bc  jal         func_538EF0
    ctx->pc = 0x4FD5E0u;
    SET_GPR_U32(ctx, 31, 0x4FD5E8u);
    ctx->pc = 0x4FD5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD5E0u;
    // 0x4fd5e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538EF0u, 0x4FD5E0u, 0x4FD5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD5E8u;
label_4fd5e8:
    // 0x4fd5e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fd5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fd5ec: 0xa2430057  sb          $v1, 0x57($s2)
    ctx->pc = 0x4fd5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 3));
label_4fd5f0:
    // 0x4fd5f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4fd5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4fd5f4:
    // 0x4fd5f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4fd5f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd5f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4fd5f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd600: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD600u;
        // 0x4fd604: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD608u;
}
