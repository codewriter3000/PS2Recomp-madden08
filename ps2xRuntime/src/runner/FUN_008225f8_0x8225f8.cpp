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

// Function: FUN_008225f8
// Address: 0x8225f8 - 0x822680
void FUN_008225f8_0x8225f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008225f8_0x8225f8");
#endif

    switch (ctx->pc) {
        case 0x822610u: goto label_822610;
        case 0x822618u: goto label_822618;
        case 0x822638u: goto label_822638;
        case 0x82264cu: goto label_82264c;
        case 0x822668u: goto label_822668;
        default: break;
    }

    ctx->pc = 0x8225f8u;

    // 0x8225f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8225f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8225fc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8225fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x822600: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x822600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x822604: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x822604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x822608: 0xc208960  jal         func_822580
    ctx->pc = 0x822608u;
    SET_GPR_U32(ctx, 31, 0x822610u);
    ctx->pc = 0x82260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822608u;
    // 0x82260c: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822580u, 0x822608u, 0x822610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822610u;
label_822610:
    // 0x822610: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x822610u;
    SET_GPR_U32(ctx, 31, 0x822618u);
    ctx->pc = 0x822614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822610u;
    // 0x822614: 0x8e24fd08  lw          $a0, -0x2F8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294966536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x822610u, 0x822618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822618u;
label_822618:
    // 0x822618: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x822618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x82261c: 0x24708d40  addiu       $s0, $v1, -0x72C0
    ctx->pc = 0x82261cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937920));
    // 0x822620: 0x26030200  addiu       $v1, $s0, 0x200
    ctx->pc = 0x822620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x822624: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x822624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x822628: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x822628u;
    {
        const bool branch_taken_0x822628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822628u;
        // 0x82262c: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822628) {
            ctx->pc = 0x822660u;
            goto label_822660;
        }
    }
    ctx->pc = 0x822630u;
    // 0x822630: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x822630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x822634: 0x0  nop
    ctx->pc = 0x822634u;
    // NOP
label_822638:
    // 0x822638: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x822638u;
    {
        const bool branch_taken_0x822638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x822638) {
            ctx->pc = 0x82263Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x822638u;
            // 0x82263c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x822654u;
            goto label_822654;
        }
    }
    ctx->pc = 0x822640u;
    // 0x822640: 0x8e24fd08  lw          $a0, -0x2F8($s1)
    ctx->pc = 0x822640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294966536)));
    // 0x822644: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x822644u;
    SET_GPR_U32(ctx, 31, 0x82264Cu);
    ctx->pc = 0x822648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822644u;
    // 0x822648: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x822644u, 0x82264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82264Cu;
label_82264c:
    // 0x82264c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x82264Cu;
    {
        const bool branch_taken_0x82264c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x822650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82264Cu;
        // 0x822650: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82264c) {
            ctx->pc = 0x82266Cu;
            goto label_82266c;
        }
    }
    ctx->pc = 0x822654u;
label_822654:
    // 0x822654: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x822654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x822658: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x822658u;
    {
        const bool branch_taken_0x822658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x822658) {
            ctx->pc = 0x82265Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x822658u;
            // 0x82265c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x822638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_822638;
        }
    }
    ctx->pc = 0x822660u;
label_822660:
    // 0x822660: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x822660u;
    SET_GPR_U32(ctx, 31, 0x822668u);
    ctx->pc = 0x822664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822660u;
    // 0x822664: 0x8e24fd08  lw          $a0, -0x2F8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294966536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x822660u, 0x822668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822668u;
label_822668:
    // 0x822668: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x822668u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82266c:
    // 0x82266c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82266cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x822670: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x822670u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x822674: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x822674u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x822678: 0x3e00008  jr          $ra
    ctx->pc = 0x822678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822678u;
        // 0x82267c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x822678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x822680u;
}
