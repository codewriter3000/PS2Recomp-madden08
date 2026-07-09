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

// Function: sub_0070B438
// Address: 0x70b438 - 0x70b4e8
void sub_0070B438_0x70b438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B438_0x70b438");
#endif

    switch (ctx->pc) {
        case 0x70b46cu: goto label_70b46c;
        default: break;
    }

    ctx->pc = 0x70b438u;

    // 0x70b438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70b43c: 0x8f83cad0  lw          $v1, -0x3530($gp)
    ctx->pc = 0x70b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953680)));
    // 0x70b440: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70b440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70b444: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70b444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70b448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70b448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70b44c: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x70B44Cu;
    {
        const bool branch_taken_0x70b44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B44Cu;
        // 0x70b450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b44c) {
            ctx->pc = 0x70B4D4u;
            goto label_70b4d4;
        }
    }
    ctx->pc = 0x70B454u;
    // 0x70b454: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70b454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b45c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x70b45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70b460: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x70b460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x70b464: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70B464u;
    SET_GPR_U32(ctx, 31, 0x70B46Cu);
    ctx->pc = 0x70B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B464u;
    // 0x70b468: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70B464u, 0x70B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B46Cu;
label_70b46c:
    // 0x70b46c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x70b46cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70b470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x70b470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b474: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70b474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b478: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x70b478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x70b47c: 0x16050003  bne         $s0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70B47Cu;
    {
        const bool branch_taken_0x70b47c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x70B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B47Cu;
        // 0x70b480: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b47c) {
            ctx->pc = 0x70B48Cu;
            goto label_70b48c;
        }
    }
    ctx->pc = 0x70B484u;
    // 0x70b484: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70B484u;
    {
        const bool branch_taken_0x70b484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B484u;
        // 0x70b488: 0x8f82cadc  lw          $v0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b484) {
            ctx->pc = 0x70B4A4u;
            goto label_70b4a4;
        }
    }
    ctx->pc = 0x70B48Cu;
label_70b48c:
    // 0x70b48c: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x70B48Cu;
    {
        const bool branch_taken_0x70b48c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x70b48c) {
            ctx->pc = 0x70B490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70B48Cu;
            // 0x70b490: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70B4A0u;
            goto label_70b4a0;
        }
    }
    ctx->pc = 0x70B494u;
    // 0x70b494: 0x14850002  bne         $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x70B494u;
    {
        const bool branch_taken_0x70b494 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x70B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B494u;
        // 0x70b498: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b494) {
            ctx->pc = 0x70B4A0u;
            goto label_70b4a0;
        }
    }
    ctx->pc = 0x70B49Cu;
    // 0x70b49c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x70b49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70b4a0:
    // 0x70b4a0: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70b4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
label_70b4a4:
    // 0x70b4a4: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x70b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x70b4a8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x70B4A8u;
    {
        const bool branch_taken_0x70b4a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B4A8u;
        // 0x70b4ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b4a8) {
            ctx->pc = 0x70B4B4u;
            goto label_70b4b4;
        }
    }
    ctx->pc = 0x70B4B0u;
    // 0x70b4b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70b4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_70b4b4:
    // 0x70b4b4: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x70b4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x70b4b8: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b4bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70B4BCu;
    {
        const bool branch_taken_0x70b4bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B4BCu;
        // 0x70b4c0: 0x8c430030  lw          $v1, 0x30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b4bc) {
            ctx->pc = 0x70B4D0u;
            goto label_70b4d0;
        }
    }
    ctx->pc = 0x70B4C4u;
    // 0x70b4c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x70b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70b4c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x70B4C8u;
    {
        const bool branch_taken_0x70b4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B4C8u;
        // 0x70b4cc: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b4c8) {
            ctx->pc = 0x70B4D4u;
            goto label_70b4d4;
        }
    }
    ctx->pc = 0x70B4D0u;
label_70b4d0:
    // 0x70b4d0: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x70b4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
label_70b4d4:
    // 0x70b4d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70b4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70b4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70b4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70b4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x70B4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B4DCu;
        // 0x70b4e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B4E4u;
    // 0x70b4e4: 0x0  nop
    ctx->pc = 0x70b4e4u;
    // NOP
}
