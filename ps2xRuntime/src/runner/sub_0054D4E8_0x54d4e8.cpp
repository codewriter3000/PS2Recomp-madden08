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

// Function: sub_0054D4E8
// Address: 0x54d4e8 - 0x54d590
void sub_0054D4E8_0x54d4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054D4E8_0x54d4e8");
#endif

    switch (ctx->pc) {
        case 0x54d50cu: goto label_54d50c;
        case 0x54d51cu: goto label_54d51c;
        case 0x54d524u: goto label_54d524;
        case 0x54d53cu: goto label_54d53c;
        case 0x54d554u: goto label_54d554;
        case 0x54d574u: goto label_54d574;
        default: break;
    }

    ctx->pc = 0x54d4e8u;

    // 0x54d4e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54d4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54d4ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x54d4ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x54d4f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54d4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54d4f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54d4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54d4f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54d4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54d4fc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x54d4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54d500: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54d500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54d504: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54D504u;
    SET_GPR_U32(ctx, 31, 0x54D50Cu);
    ctx->pc = 0x54D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D504u;
    // 0x54d508: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54D504u, 0x54D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D50Cu;
label_54d50c:
    // 0x54d50c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54d50cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54d510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54d510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d514: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54D514u;
    SET_GPR_U32(ctx, 31, 0x54D51Cu);
    ctx->pc = 0x54D518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D514u;
    // 0x54d518: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54D514u, 0x54D51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D51Cu;
label_54d51c:
    // 0x54d51c: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x54D51Cu;
    SET_GPR_U32(ctx, 31, 0x54D524u);
    ctx->pc = 0x54D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D51Cu;
    // 0x54d520: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x54D51Cu, 0x54D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D524u;
label_54d524:
    // 0x54d524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d528: 0x242880b  movn        $s1, $s2, $v0
    ctx->pc = 0x54d528u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
    // 0x54d52c: 0x27858f18  addiu       $a1, $gp, -0x70E8
    ctx->pc = 0x54d52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938392));
    // 0x54d530: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x54d530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54d534: 0xc153b7e  jal         func_54EDF8
    ctx->pc = 0x54D534u;
    SET_GPR_U32(ctx, 31, 0x54D53Cu);
    ctx->pc = 0x54D538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D534u;
    // 0x54d538: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EDF8u, 0x54D534u, 0x54D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D53Cu;
label_54d53c:
    // 0x54d53c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54d53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d540: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x54D540u;
    {
        const bool branch_taken_0x54d540 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D540u;
        // 0x54d544: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d540) {
            ctx->pc = 0x54D574u;
            goto label_54d574;
        }
    }
    ctx->pc = 0x54D548u;
    // 0x54d548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54d548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d54c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D54Cu;
    SET_GPR_U32(ctx, 31, 0x54D554u);
    ctx->pc = 0x54D550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D54Cu;
    // 0x54d550: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D54Cu, 0x54D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D554u;
label_54d554:
    // 0x54d554: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x54d554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x54d558: 0xa3b20000  sb          $s2, 0x0($sp)
    ctx->pc = 0x54d558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x54d55c: 0xa3b10002  sb          $s1, 0x2($sp)
    ctx->pc = 0x54d55cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x54d560: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d564: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x54d564u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d568: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54d568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d56c: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54D56Cu;
    SET_GPR_U32(ctx, 31, 0x54D574u);
    ctx->pc = 0x54D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D56Cu;
    // 0x54d570: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54D56Cu, 0x54D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D574u;
label_54d574:
    // 0x54d574: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54d574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54d578: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54d578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54d57c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54d57cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54d580: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54d580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54d584: 0x3e00008  jr          $ra
    ctx->pc = 0x54D584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D584u;
        // 0x54d588: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D58Cu;
    // 0x54d58c: 0x0  nop
    ctx->pc = 0x54d58cu;
    // NOP
}
