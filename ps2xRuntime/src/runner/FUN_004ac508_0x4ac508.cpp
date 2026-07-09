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

// Function: FUN_004ac508
// Address: 0x4ac508 - 0x4ac588
void FUN_004ac508_0x4ac508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ac508_0x4ac508");
#endif

    switch (ctx->pc) {
        case 0x4ac524u: goto label_4ac524;
        case 0x4ac53cu: goto label_4ac53c;
        case 0x4ac54cu: goto label_4ac54c;
        case 0x4ac55cu: goto label_4ac55c;
        case 0x4ac56cu: goto label_4ac56c;
        default: break;
    }

    ctx->pc = 0x4ac508u;

    // 0x4ac508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ac508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ac50c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ac50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ac510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ac510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ac514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ac514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ac518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ac51c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4AC51Cu;
    SET_GPR_U32(ctx, 31, 0x4AC524u);
    ctx->pc = 0x4AC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC51Cu;
    // 0x4ac520: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4AC51Cu, 0x4AC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC524u;
label_4ac524:
    // 0x4ac524: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4ac524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ac528: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AC528u;
    {
        const bool branch_taken_0x4ac528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AC52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC528u;
        // 0x4ac52c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac528) {
            ctx->pc = 0x4AC574u;
            goto label_4ac574;
        }
    }
    ctx->pc = 0x4AC530u;
    // 0x4ac530: 0x92050215  lbu         $a1, 0x215($s0)
    ctx->pc = 0x4ac530u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 533)));
    // 0x4ac534: 0xc12aed6  jal         func_4ABB58
    ctx->pc = 0x4AC534u;
    SET_GPR_U32(ctx, 31, 0x4AC53Cu);
    ctx->pc = 0x4AC538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC534u;
    // 0x4ac538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABB58u, 0x4AC534u, 0x4AC53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC53Cu;
label_4ac53c:
    // 0x4ac53c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4AC53Cu;
    {
        const bool branch_taken_0x4ac53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC53Cu;
        // 0x4ac540: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac53c) {
            ctx->pc = 0x4AC574u;
            goto label_4ac574;
        }
    }
    ctx->pc = 0x4AC544u;
    // 0x4ac544: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AC544u;
    SET_GPR_U32(ctx, 31, 0x4AC54Cu);
    ctx->pc = 0x4AC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC544u;
    // 0x4ac548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AC544u, 0x4AC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC54Cu;
label_4ac54c:
    // 0x4ac54c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AC54Cu;
    {
        const bool branch_taken_0x4ac54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC54Cu;
        // 0x4ac550: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac54c) {
            ctx->pc = 0x4AC564u;
            goto label_4ac564;
        }
    }
    ctx->pc = 0x4AC554u;
    // 0x4ac554: 0xc12b070  jal         func_4AC1C0
    ctx->pc = 0x4AC554u;
    SET_GPR_U32(ctx, 31, 0x4AC55Cu);
    ctx->pc = 0x4AC558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC554u;
    // 0x4ac558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC1C0u, 0x4AC554u, 0x4AC55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC55Cu;
label_4ac55c:
    // 0x4ac55c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AC55Cu;
    {
        const bool branch_taken_0x4ac55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC55Cu;
        // 0x4ac560: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac55c) {
            ctx->pc = 0x4AC570u;
            goto label_4ac570;
        }
    }
    ctx->pc = 0x4AC564u;
label_4ac564:
    // 0x4ac564: 0xc12afc2  jal         func_4ABF08
    ctx->pc = 0x4AC564u;
    SET_GPR_U32(ctx, 31, 0x4AC56Cu);
    ctx->pc = 0x4AC568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC564u;
    // 0x4ac568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABF08u, 0x4AC564u, 0x4AC56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC56Cu;
label_4ac56c:
    // 0x4ac56c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ac56cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4ac570:
    // 0x4ac570: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4ac570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ac574:
    // 0x4ac574: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ac574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ac578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ac578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ac57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ac57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ac580: 0x3e00008  jr          $ra
    ctx->pc = 0x4AC580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AC584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC580u;
        // 0x4ac584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AC580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AC588u;
}
