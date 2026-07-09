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

// Function: FUN_0032a658
// Address: 0x32a658 - 0x32a6c0
void FUN_0032a658_0x32a658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a658_0x32a658");
#endif

    switch (ctx->pc) {
        case 0x32a658u: goto label_32a658;
        case 0x32a65cu: goto label_32a65c;
        case 0x32a660u: goto label_32a660;
        case 0x32a664u: goto label_32a664;
        case 0x32a668u: goto label_32a668;
        case 0x32a66cu: goto label_32a66c;
        case 0x32a670u: goto label_32a670;
        case 0x32a674u: goto label_32a674;
        case 0x32a678u: goto label_32a678;
        case 0x32a67cu: goto label_32a67c;
        case 0x32a680u: goto label_32a680;
        case 0x32a684u: goto label_32a684;
        case 0x32a688u: goto label_32a688;
        case 0x32a68cu: goto label_32a68c;
        case 0x32a690u: goto label_32a690;
        case 0x32a694u: goto label_32a694;
        case 0x32a698u: goto label_32a698;
        case 0x32a69cu: goto label_32a69c;
        case 0x32a6a0u: goto label_32a6a0;
        case 0x32a6a4u: goto label_32a6a4;
        case 0x32a6a8u: goto label_32a6a8;
        case 0x32a6acu: goto label_32a6ac;
        case 0x32a6b0u: goto label_32a6b0;
        case 0x32a6b4u: goto label_32a6b4;
        case 0x32a6b8u: goto label_32a6b8;
        case 0x32a6bcu: goto label_32a6bc;
        default: break;
    }

    ctx->pc = 0x32a658u;

label_32a658:
    // 0x32a658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32a658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32a65c:
    // 0x32a65c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32a65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32a660:
    // 0x32a660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a664:
    // 0x32a664: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a668:
    // 0x32a668: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x32a668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_32a66c:
    // 0x32a66c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x32a66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_32a670:
    // 0x32a670: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_32a674:
    if (ctx->pc == 0x32A674u) {
        ctx->pc = 0x32A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A670u;
        // 0x32a674: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A678u;
        goto label_32a678;
    }
    ctx->pc = 0x32A670u;
    {
        const bool branch_taken_0x32a670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A670u;
        // 0x32a674: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a670) {
            ctx->pc = 0x32A6A0u;
            goto label_32a6a0;
        }
    }
    ctx->pc = 0x32A678u;
label_32a678:
    // 0x32a678: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x32a678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_32a67c:
    // 0x32a67c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a680:
    // 0x32a680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a684:
    // 0x32a684: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a688:
    // 0x32a688: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32a688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a68c:
    // 0x32a68c: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32a690:
    // 0x32a690: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x32a690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_32a694:
    // 0x32a694: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x32a694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_32a698:
    // 0x32a698: 0x40f809  jalr        $v0
label_32a69c:
    if (ctx->pc == 0x32A69Cu) {
        ctx->pc = 0x32A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A698u;
        // 0x32a69c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6A0u;
        goto label_32a6a0;
    }
    ctx->pc = 0x32A698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A6A0u);
        ctx->pc = 0x32A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A698u;
        // 0x32a69c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A698u, 0x32A6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A6A0u;
label_32a6a0:
    // 0x32a6a0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_32a6a4:
    if (ctx->pc == 0x32A6A4u) {
        ctx->pc = 0x32A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6A0u;
        // 0x32a6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6A8u;
        goto label_32a6a8;
    }
    ctx->pc = 0x32A6A0u;
    {
        const bool branch_taken_0x32a6a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6A0u;
        // 0x32a6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a6a0) {
            ctx->pc = 0x32A6B0u;
            goto label_32a6b0;
        }
    }
    ctx->pc = 0x32A6A8u;
label_32a6a8:
    // 0x32a6a8: 0xc0caf76  jal         func_32BDD8
label_32a6ac:
    if (ctx->pc == 0x32A6ACu) {
        ctx->pc = 0x32A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6A8u;
        // 0x32a6ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6B0u;
        goto label_32a6b0;
    }
    ctx->pc = 0x32A6A8u;
    SET_GPR_U32(ctx, 31, 0x32A6B0u);
    ctx->pc = 0x32A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6A8u;
    // 0x32a6ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BDD8u, 0x32A6A8u, 0x32A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6B0u;
label_32a6b0:
    // 0x32a6b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32a6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32a6b4:
    // 0x32a6b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a6b8:
    // 0x32a6b8: 0x3e00008  jr          $ra
label_32a6bc:
    if (ctx->pc == 0x32A6BCu) {
        ctx->pc = 0x32A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6B8u;
        // 0x32a6bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6C0u;
        goto label_fallthrough_0x32a6b8;
    }
    ctx->pc = 0x32A6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6B8u;
        // 0x32a6bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32a6b8:
    ctx->pc = 0x32A6C0u;
}
