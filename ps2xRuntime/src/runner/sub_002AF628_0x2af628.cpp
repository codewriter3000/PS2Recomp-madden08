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

// Function: sub_002AF628
// Address: 0x2af628 - 0x2af6f8
void sub_002AF628_0x2af628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AF628_0x2af628");
#endif

    switch (ctx->pc) {
        case 0x2af654u: goto label_2af654;
        case 0x2af668u: goto label_2af668;
        case 0x2af67cu: goto label_2af67c;
        case 0x2af688u: goto label_2af688;
        case 0x2af6a0u: goto label_2af6a0;
        case 0x2af6b4u: goto label_2af6b4;
        case 0x2af6d0u: goto label_2af6d0;
        case 0x2af6d8u: goto label_2af6d8;
        default: break;
    }

    ctx->pc = 0x2af628u;

    // 0x2af628: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2af628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2af62c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2af62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2af630: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2af630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2af634: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2af634u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2af638: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2af638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2af63c: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x2af63cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x2af640: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2af640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2af644: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2af644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af648: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2af648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2af64c: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2AF64Cu;
    SET_GPR_U32(ctx, 31, 0x2AF654u);
    ctx->pc = 0x2AF650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF64Cu;
    // 0x2af650: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2AF64Cu, 0x2AF654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF654u;
label_2af654:
    // 0x2af654: 0x26050c20  addiu       $a1, $s0, 0xC20
    ctx->pc = 0x2af654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3104));
    // 0x2af658: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2af658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af65c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF660u;
    SET_GPR_U32(ctx, 31, 0x2AF668u);
    ctx->pc = 0x2AF664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF660u;
    // 0x2af664: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF660u, 0x2AF668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF668u;
label_2af668:
    // 0x2af668: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2af668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af66c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2AF66Cu;
    {
        const bool branch_taken_0x2af66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF66Cu;
        // 0x2af670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af66c) {
            ctx->pc = 0x2AF6D0u;
            goto label_2af6d0;
        }
    }
    ctx->pc = 0x2AF674u;
    // 0x2af674: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2AF674u;
    SET_GPR_U32(ctx, 31, 0x2AF67Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2AF674u, 0x2AF67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF67Cu;
label_2af67c:
    // 0x2af67c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF67Cu;
    {
        const bool branch_taken_0x2af67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF67Cu;
        // 0x2af680: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af67c) {
            ctx->pc = 0x2AF68Cu;
            goto label_2af68c;
        }
    }
    ctx->pc = 0x2AF684u;
    // 0x2af684: 0x0  nop
    ctx->pc = 0x2af684u;
    // NOP
label_2af688:
    // 0x2af688: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2af688u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2af68c:
    // 0x2af68c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x2af68cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2af690: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2AF690u;
    {
        const bool branch_taken_0x2af690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2af690) {
            ctx->pc = 0x2AF6D0u;
            goto label_2af6d0;
        }
    }
    ctx->pc = 0x2AF698u;
    // 0x2af698: 0xc194700  jal         func_651C00
    ctx->pc = 0x2AF698u;
    SET_GPR_U32(ctx, 31, 0x2AF6A0u);
    ctx->pc = 0x2AF69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF698u;
    // 0x2af69c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2AF698u, 0x2AF6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF6A0u;
label_2af6a0:
    // 0x2af6a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2af6a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af6a8: 0x26650c20  addiu       $a1, $s3, 0xC20
    ctx->pc = 0x2af6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3104));
    // 0x2af6ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF6ACu;
    SET_GPR_U32(ctx, 31, 0x2AF6B4u);
    ctx->pc = 0x2AF6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF6ACu;
    // 0x2af6b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF6ACu, 0x2AF6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF6B4u;
label_2af6b4:
    // 0x2af6b4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2af6b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2af6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2af6bc: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2AF6BCu;
    {
        const bool branch_taken_0x2af6bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AF6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF6BCu;
        // 0x2af6c0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af6bc) {
            ctx->pc = 0x2AF688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2af688;
        }
    }
    ctx->pc = 0x2AF6C4u;
    // 0x2af6c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2af6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af6c8: 0xc1b7cd4  jal         func_6DF350
    ctx->pc = 0x2AF6C8u;
    SET_GPR_U32(ctx, 31, 0x2AF6D0u);
    ctx->pc = 0x2AF6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF6C8u;
    // 0x2af6cc: 0x240401ff  addiu       $a0, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF350u, 0x2AF6C8u, 0x2AF6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF6D0u;
label_2af6d0:
    // 0x2af6d0: 0xc0abd6e  jal         func_2AF5B8
    ctx->pc = 0x2AF6D0u;
    SET_GPR_U32(ctx, 31, 0x2AF6D8u);
    ctx->pc = 0x2AF6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF6D0u;
    // 0x2af6d4: 0x26446228  addiu       $a0, $s2, 0x6228 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 25128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF5B8u, 0x2AF6D0u, 0x2AF6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF6D8u;
label_2af6d8:
    // 0x2af6d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2af6d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2af6dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2af6dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2af6e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2af6e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af6e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2af6e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af6e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2af6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF6ECu;
        // 0x2af6f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF6F4u;
    // 0x2af6f4: 0x0  nop
    ctx->pc = 0x2af6f4u;
    // NOP
}
