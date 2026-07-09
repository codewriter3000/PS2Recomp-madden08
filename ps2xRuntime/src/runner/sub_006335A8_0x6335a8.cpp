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

// Function: sub_006335A8
// Address: 0x6335a8 - 0x633698
void sub_006335A8_0x6335a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006335A8_0x6335a8");
#endif

    switch (ctx->pc) {
        case 0x6335ccu: goto label_6335cc;
        case 0x6335f8u: goto label_6335f8;
        case 0x633604u: goto label_633604;
        case 0x633618u: goto label_633618;
        case 0x633628u: goto label_633628;
        case 0x633630u: goto label_633630;
        default: break;
    }

    ctx->pc = 0x6335a8u;

    // 0x6335a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6335a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6335ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6335acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6335b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6335b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6335b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6335b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6335b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6335b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6335bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6335bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6335c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6335c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6335c4: 0xc19e8fa  jal         func_67A3E8
    ctx->pc = 0x6335C4u;
    SET_GPR_U32(ctx, 31, 0x6335CCu);
    ctx->pc = 0x6335C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6335C4u;
    // 0x6335c8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E8u, 0x6335C4u, 0x6335CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6335CCu;
label_6335cc:
    // 0x6335cc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6335ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6335d0: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6335D0u;
    {
        const bool branch_taken_0x6335d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6335d0) {
            ctx->pc = 0x6335D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6335D0u;
            // 0x6335d4: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6335E0u;
            goto label_6335e0;
        }
    }
    ctx->pc = 0x6335D8u;
    // 0x6335d8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6335D8u;
    {
        const bool branch_taken_0x6335d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6335DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6335D8u;
        // 0x6335dc: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6335d8) {
            ctx->pc = 0x63367Cu;
            goto label_63367c;
        }
    }
    ctx->pc = 0x6335E0u;
label_6335e0:
    // 0x6335e0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6335e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6335e4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6335e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6335e8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6335E8u;
    {
        const bool branch_taken_0x6335e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6335ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6335E8u;
        // 0x6335ec: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6335e8) {
            ctx->pc = 0x63361Cu;
            goto label_63361c;
        }
    }
    ctx->pc = 0x6335F0u;
    // 0x6335f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6335F0u;
    SET_GPR_U32(ctx, 31, 0x6335F8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6335F0u, 0x6335F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6335F8u;
label_6335f8:
    // 0x6335f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6335f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6335fc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6335FCu;
    SET_GPR_U32(ctx, 31, 0x633604u);
    ctx->pc = 0x633600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6335FCu;
    // 0x633600: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6335FCu, 0x633604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633604u;
label_633604:
    // 0x633604: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x633604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x633608: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x633608u;
    {
        const bool branch_taken_0x633608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x63360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633608u;
        // 0x63360c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633608) {
            ctx->pc = 0x633620u;
            goto label_633620;
        }
    }
    ctx->pc = 0x633610u;
    // 0x633610: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x633610u;
    SET_GPR_U32(ctx, 31, 0x633618u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x633610u, 0x633618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633618u;
label_633618:
    // 0x633618: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x633618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_63361c:
    // 0x63361c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x63361cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_633620:
    // 0x633620: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x633620u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x633624: 0x92040020  lbu         $a0, 0x20($s0)
    ctx->pc = 0x633624u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
label_633628:
    // 0x633628: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x633628u;
    SET_GPR_U32(ctx, 31, 0x633630u);
    ctx->pc = 0x63362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633628u;
    // 0x63362c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x633628u, 0x633630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633630u;
label_633630:
    // 0x633630: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x633630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633634: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x633634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x633638: 0x94830b1e  lhu         $v1, 0xB1E($a0)
    ctx->pc = 0x633638u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x63363c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63363Cu;
    {
        const bool branch_taken_0x63363c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x63363c) {
            ctx->pc = 0x633640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63363Cu;
            // 0x633640: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x633654u;
            goto label_633654;
        }
    }
    ctx->pc = 0x633644u;
    // 0x633644: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x633644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x633648: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x633648u;
    {
        const bool branch_taken_0x633648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633648u;
        // 0x63364c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633648) {
            ctx->pc = 0x63366Cu;
            goto label_63366c;
        }
    }
    ctx->pc = 0x633650u;
    // 0x633650: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x633650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_633654:
    // 0x633654: 0xa2120014  sb          $s2, 0x14($s0)
    ctx->pc = 0x633654u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 18));
    // 0x633658: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x633658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x63365c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x63365cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x633660: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x633660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x633664: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x633664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x633668: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x633668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_63366c:
    // 0x63366c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x63366cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x633670: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x633670u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x633674: 0x5460ffec  bnel        $v1, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x633674u;
    {
        const bool branch_taken_0x633674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x633674) {
            ctx->pc = 0x633678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x633674u;
            // 0x633678: 0x92040020  lbu         $a0, 0x20($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x633628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_633628;
        }
    }
    ctx->pc = 0x63367Cu;
label_63367c:
    // 0x63367c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x63367cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x633680: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x633680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x633684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x633684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x633688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x633688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63368c: 0x3e00008  jr          $ra
    ctx->pc = 0x63368Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63368Cu;
        // 0x633690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63368Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633694u;
    // 0x633694: 0x0  nop
    ctx->pc = 0x633694u;
    // NOP
}
