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

// Function: FUN_005bf548
// Address: 0x5bf548 - 0x5bf640
void FUN_005bf548_0x5bf548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bf548_0x5bf548");
#endif

    switch (ctx->pc) {
        case 0x5bf57cu: goto label_5bf57c;
        case 0x5bf580u: goto label_5bf580;
        case 0x5bf588u: goto label_5bf588;
        case 0x5bf590u: goto label_5bf590;
        case 0x5bf5a4u: goto label_5bf5a4;
        case 0x5bf5b0u: goto label_5bf5b0;
        case 0x5bf5dcu: goto label_5bf5dc;
        case 0x5bf5e8u: goto label_5bf5e8;
        case 0x5bf5f0u: goto label_5bf5f0;
        case 0x5bf604u: goto label_5bf604;
        case 0x5bf610u: goto label_5bf610;
        default: break;
    }

    ctx->pc = 0x5bf548u;

    // 0x5bf548: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5bf548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5bf54c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bf54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bf550: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5bf550u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5bf554: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5bf554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5bf558: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5bf558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5bf55c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5bf55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5bf560: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5bf560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5bf564: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5BF564u;
    {
        const bool branch_taken_0x5bf564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BF568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF564u;
        // 0x5bf568: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf564) {
            ctx->pc = 0x5BF624u;
            goto label_5bf624;
        }
    }
    ctx->pc = 0x5BF56Cu;
    // 0x5bf56c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5bf56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf570: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5bf570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf574: 0xc16fc16  jal         func_5BF058
    ctx->pc = 0x5BF574u;
    SET_GPR_U32(ctx, 31, 0x5BF57Cu);
    ctx->pc = 0x5BF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF574u;
    // 0x5bf578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF058u, 0x5BF574u, 0x5BF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF57Cu;
label_5bf57c:
    // 0x5bf57c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5bf57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5bf580:
    // 0x5bf580: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x5bf580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5bf584: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5bf584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5bf588:
    // 0x5bf588: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5BF588u;
    SET_GPR_U32(ctx, 31, 0x5BF590u);
    ctx->pc = 0x5BF58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF588u;
    // 0x5bf58c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5BF588u, 0x5BF590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF590u;
label_5bf590:
    // 0x5bf590: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bf590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf594: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BF594u;
    {
        const bool branch_taken_0x5bf594 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF594u;
        // 0x5bf598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf594) {
            ctx->pc = 0x5BF5B0u;
            goto label_5bf5b0;
        }
    }
    ctx->pc = 0x5BF59Cu;
    // 0x5bf59c: 0xc16fce8  jal         func_5BF3A0
    ctx->pc = 0x5BF59Cu;
    SET_GPR_U32(ctx, 31, 0x5BF5A4u);
    ctx->pc = 0x5BF5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF59Cu;
    // 0x5bf5a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF3A0u, 0x5BF59Cu, 0x5BF5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF5A4u;
label_5bf5a4:
    // 0x5bf5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bf5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf5a8: 0xc16fd20  jal         func_5BF480
    ctx->pc = 0x5BF5A8u;
    SET_GPR_U32(ctx, 31, 0x5BF5B0u);
    ctx->pc = 0x5BF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF5A8u;
    // 0x5bf5ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF480u, 0x5BF5A8u, 0x5BF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF5B0u;
label_5bf5b0:
    // 0x5bf5b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5bf5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5bf5b4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5bf5b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5bf5b8: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5bf5b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5bf5bc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5BF5BCu;
    {
        const bool branch_taken_0x5bf5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BF5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF5BCu;
        // 0x5bf5c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf5bc) {
            ctx->pc = 0x5BF588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bf588;
        }
    }
    ctx->pc = 0x5BF5C4u;
    // 0x5bf5c4: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x5bf5c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5bf5c8: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x5bf5c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bf5cc: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5BF5CCu;
    {
        const bool branch_taken_0x5bf5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bf5cc) {
            ctx->pc = 0x5BF5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF5CCu;
            // 0x5bf5d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bf580;
        }
    }
    ctx->pc = 0x5BF5D4u;
    // 0x5bf5d4: 0xc14e914  jal         func_53A450
    ctx->pc = 0x5BF5D4u;
    SET_GPR_U32(ctx, 31, 0x5BF5DCu);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x5BF5D4u, 0x5BF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF5DCu;
label_5bf5dc:
    // 0x5bf5dc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BF5DCu;
    {
        const bool branch_taken_0x5bf5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF5DCu;
        // 0x5bf5e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf5dc) {
            ctx->pc = 0x5BF624u;
            goto label_5bf624;
        }
    }
    ctx->pc = 0x5BF5E4u;
    // 0x5bf5e4: 0x0  nop
    ctx->pc = 0x5bf5e4u;
    // NOP
label_5bf5e8:
    // 0x5bf5e8: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x5BF5E8u;
    SET_GPR_U32(ctx, 31, 0x5BF5F0u);
    ctx->pc = 0x5BF5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF5E8u;
    // 0x5bf5ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x5BF5E8u, 0x5BF5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF5F0u;
label_5bf5f0:
    // 0x5bf5f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bf5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf5f4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BF5F4u;
    {
        const bool branch_taken_0x5bf5f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF5F4u;
        // 0x5bf5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf5f4) {
            ctx->pc = 0x5BF610u;
            goto label_5bf610;
        }
    }
    ctx->pc = 0x5BF5FCu;
    // 0x5bf5fc: 0xc16fce8  jal         func_5BF3A0
    ctx->pc = 0x5BF5FCu;
    SET_GPR_U32(ctx, 31, 0x5BF604u);
    ctx->pc = 0x5BF600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF5FCu;
    // 0x5bf600: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF3A0u, 0x5BF5FCu, 0x5BF604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF604u;
label_5bf604:
    // 0x5bf604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bf604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf608: 0xc16fd20  jal         func_5BF480
    ctx->pc = 0x5BF608u;
    SET_GPR_U32(ctx, 31, 0x5BF610u);
    ctx->pc = 0x5BF60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF608u;
    // 0x5bf60c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF480u, 0x5BF608u, 0x5BF610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF610u;
label_5bf610:
    // 0x5bf610: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5bf610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5bf614: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5bf614u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5bf618: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x5bf618u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bf61c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5BF61Cu;
    {
        const bool branch_taken_0x5bf61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bf61c) {
            ctx->pc = 0x5BF5E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bf5e8;
        }
    }
    ctx->pc = 0x5BF624u;
label_5bf624:
    // 0x5bf624: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5bf624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bf628: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5bf628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bf62c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5bf62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bf630: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5bf630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bf634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf638: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF638u;
        // 0x5bf63c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF640u;
}
