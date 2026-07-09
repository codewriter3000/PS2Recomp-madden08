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

// Function: FUN_006705b0
// Address: 0x6705b0 - 0x67069c
void FUN_006705b0_0x6705b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006705b0_0x6705b0");
#endif

    switch (ctx->pc) {
        case 0x6705d0u: goto label_6705d0;
        case 0x6705fcu: goto label_6705fc;
        case 0x67060cu: goto label_67060c;
        case 0x67061cu: goto label_67061c;
        case 0x670630u: goto label_670630;
        case 0x670638u: goto label_670638;
        case 0x670640u: goto label_670640;
        case 0x670658u: goto label_670658;
        case 0x670670u: goto label_670670;
        case 0x670688u: goto label_670688;
        default: break;
    }

    ctx->pc = 0x6705b0u;

    // 0x6705b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6705b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6705b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6705b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6705b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6705b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6705bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6705bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6705c0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6705c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6705c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6705c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6705c8: 0xc19bff8  jal         func_66FFE0
    ctx->pc = 0x6705C8u;
    SET_GPR_U32(ctx, 31, 0x6705D0u);
    ctx->pc = 0x6705CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6705C8u;
    // 0x6705cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FFE0u, 0x6705C8u, 0x6705D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6705D0u;
label_6705d0:
    // 0x6705d0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6705d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6705d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6705d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6705d8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6705d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6705dc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6705DCu;
    {
        const bool branch_taken_0x6705dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6705E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6705DCu;
        // 0x6705e0: 0xafa40034  sw          $a0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6705dc) {
            ctx->pc = 0x670688u;
            goto label_670688;
        }
    }
    ctx->pc = 0x6705E4u;
    // 0x6705e4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6705e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6705e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6705e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6705ec: 0x24a563c0  addiu       $a1, $a1, 0x63C0
    ctx->pc = 0x6705ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25536));
    // 0x6705f0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6705f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6705f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6705F4u;
    SET_GPR_U32(ctx, 31, 0x6705FCu);
    ctx->pc = 0x6705F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6705F4u;
    // 0x6705f8: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6705F4u, 0x6705FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6705FCu;
label_6705fc:
    // 0x6705fc: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x6705FCu;
    {
        const bool branch_taken_0x6705fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6705fc) {
            ctx->pc = 0x670600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6705FCu;
            // 0x670600: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670604u;
    // 0x670604: 0xc19c080  jal         func_670200
    ctx->pc = 0x670604u;
    SET_GPR_U32(ctx, 31, 0x67060Cu);
    ctx->pc = 0x670608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670604u;
    // 0x670608: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670200u, 0x670604u, 0x67060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67060Cu;
label_67060c:
    // 0x67060c: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x67060Cu;
    {
        const bool branch_taken_0x67060c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67060c) {
            ctx->pc = 0x670610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67060Cu;
            // 0x670610: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670614u;
    // 0x670614: 0xc19c082  jal         func_670208
    ctx->pc = 0x670614u;
    SET_GPR_U32(ctx, 31, 0x67061Cu);
    ctx->pc = 0x670208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670208u, 0x670614u, 0x67061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67061Cu;
label_67061c:
    // 0x67061c: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x67061Cu;
    {
        const bool branch_taken_0x67061c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67061c) {
            ctx->pc = 0x670620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67061Cu;
            // 0x670620: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670624u;
    // 0x670624: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x670624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x670628: 0xc19c3b4  jal         func_670ED0
    ctx->pc = 0x670628u;
    SET_GPR_U32(ctx, 31, 0x670630u);
    ctx->pc = 0x67062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670628u;
    // 0x67062c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670ED0u, 0x670628u, 0x670630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670630u;
label_670630:
    // 0x670630: 0xc19b658  jal         func_66D960
    ctx->pc = 0x670630u;
    SET_GPR_U32(ctx, 31, 0x670638u);
    ctx->pc = 0x670634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670630u;
    // 0x670634: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x670630u, 0x670638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670638u;
label_670638:
    // 0x670638: 0xc1992c4  jal         func_664B10
    ctx->pc = 0x670638u;
    SET_GPR_U32(ctx, 31, 0x670640u);
    ctx->pc = 0x664B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664B10u, 0x670638u, 0x670640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670640u;
label_670640:
    // 0x670640: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x670640u;
    {
        const bool branch_taken_0x670640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670640) {
            ctx->pc = 0x670644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670640u;
            // 0x670644: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670648u;
    // 0x670648: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67064c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67064cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670650u;
    SET_GPR_U32(ctx, 31, 0x670658u);
    ctx->pc = 0x670654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670650u;
    // 0x670654: 0x24a563f8  addiu       $a1, $a1, 0x63F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670650u, 0x670658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670658u;
label_670658:
    // 0x670658: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x670658u;
    {
        const bool branch_taken_0x670658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670658) {
            ctx->pc = 0x67065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670658u;
            // 0x67065c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670660u;
    // 0x670660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x670660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670664: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x670664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670668: 0xc19b688  jal         func_66DA20
    ctx->pc = 0x670668u;
    SET_GPR_U32(ctx, 31, 0x670670u);
    ctx->pc = 0x67066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670668u;
    // 0x67066c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA20u, 0x670668u, 0x670670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670670u;
label_670670:
    // 0x670670: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x670670u;
    {
        const bool branch_taken_0x670670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670670u;
        // 0x670674: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670670) {
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670678u;
    // 0x670678: 0x3c0407ff  lui         $a0, 0x7FF
    ctx->pc = 0x670678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
    // 0x67067c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67067cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x670680: 0xc19bf88  jal         func_66FE20
    ctx->pc = 0x670680u;
    SET_GPR_U32(ctx, 31, 0x670688u);
    ctx->pc = 0x670684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670680u;
    // 0x670684: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FE20u, 0x670680u, 0x670688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670688u;
label_670688:
    // 0x670688: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x670688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_67068c:
    // 0x67068c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x67068cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x670690: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x670690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x670694: 0x3e00008  jr          $ra
    ctx->pc = 0x670694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670694u;
        // 0x670698: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67069Cu;
}
