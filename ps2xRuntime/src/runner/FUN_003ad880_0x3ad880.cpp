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

// Function: FUN_003ad880
// Address: 0x3ad880 - 0x3ad8e0
void FUN_003ad880_0x3ad880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad880_0x3ad880");
#endif

    switch (ctx->pc) {
        case 0x3ad880u: goto label_3ad880;
        case 0x3ad884u: goto label_3ad884;
        case 0x3ad888u: goto label_3ad888;
        case 0x3ad88cu: goto label_3ad88c;
        case 0x3ad890u: goto label_3ad890;
        case 0x3ad894u: goto label_3ad894;
        case 0x3ad898u: goto label_3ad898;
        case 0x3ad89cu: goto label_3ad89c;
        case 0x3ad8a0u: goto label_3ad8a0;
        case 0x3ad8a4u: goto label_3ad8a4;
        case 0x3ad8a8u: goto label_3ad8a8;
        case 0x3ad8acu: goto label_3ad8ac;
        case 0x3ad8b0u: goto label_3ad8b0;
        case 0x3ad8b4u: goto label_3ad8b4;
        case 0x3ad8b8u: goto label_3ad8b8;
        case 0x3ad8bcu: goto label_3ad8bc;
        case 0x3ad8c0u: goto label_3ad8c0;
        case 0x3ad8c4u: goto label_3ad8c4;
        case 0x3ad8c8u: goto label_3ad8c8;
        case 0x3ad8ccu: goto label_3ad8cc;
        case 0x3ad8d0u: goto label_3ad8d0;
        case 0x3ad8d4u: goto label_3ad8d4;
        case 0x3ad8d8u: goto label_3ad8d8;
        case 0x3ad8dcu: goto label_3ad8dc;
        default: break;
    }

    ctx->pc = 0x3ad880u;

label_3ad880:
    // 0x3ad880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ad884:
    // 0x3ad884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad888:
    // 0x3ad888: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ad88c:
    // 0x3ad88c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3ad890:
    if (ctx->pc == 0x3AD890u) {
        ctx->pc = 0x3AD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD88Cu;
        // 0x3ad890: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD894u;
        goto label_3ad894;
    }
    ctx->pc = 0x3AD88Cu;
    {
        const bool branch_taken_0x3ad88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD88Cu;
        // 0x3ad890: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad88c) {
            ctx->pc = 0x3AD8C8u;
            goto label_3ad8c8;
        }
    }
    ctx->pc = 0x3AD894u;
label_3ad894:
    // 0x3ad894: 0x8f904358  lw          $s0, 0x4358($gp)
    ctx->pc = 0x3ad894u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ad898:
    // 0x3ad898: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ad898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ad89c:
    // 0x3ad89c: 0xc0e3d18  jal         func_38F460
label_3ad8a0:
    if (ctx->pc == 0x3AD8A0u) {
        ctx->pc = 0x3AD8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD89Cu;
        // 0x3ad8a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8A4u;
        goto label_3ad8a4;
    }
    ctx->pc = 0x3AD89Cu;
    SET_GPR_U32(ctx, 31, 0x3AD8A4u);
    ctx->pc = 0x3AD8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD89Cu;
    // 0x3ad8a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AD89Cu, 0x3AD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD8A4u;
label_3ad8a4:
    // 0x3ad8a4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3ad8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ad8a8:
    // 0x3ad8a8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ad8ac:
    if (ctx->pc == 0x3AD8ACu) {
        ctx->pc = 0x3AD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8A8u;
        // 0x3ad8ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8B0u;
        goto label_3ad8b0;
    }
    ctx->pc = 0x3AD8A8u;
    {
        const bool branch_taken_0x3ad8a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8A8u;
        // 0x3ad8ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad8a8) {
            ctx->pc = 0x3AD8C4u;
            goto label_3ad8c4;
        }
    }
    ctx->pc = 0x3AD8B0u;
label_3ad8b0:
    // 0x3ad8b0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ad8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ad8b4:
    // 0x3ad8b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ad8b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ad8b8:
    // 0x3ad8b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ad8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ad8bc:
    // 0x3ad8bc: 0x60f809  jalr        $v1
label_3ad8c0:
    if (ctx->pc == 0x3AD8C0u) {
        ctx->pc = 0x3AD8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8BCu;
        // 0x3ad8c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8C4u;
        goto label_3ad8c4;
    }
    ctx->pc = 0x3AD8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD8C4u);
        ctx->pc = 0x3AD8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8BCu;
        // 0x3ad8c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD8BCu, 0x3AD8C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD8C4u;
label_3ad8c4:
    // 0x3ad8c4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ad8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3ad8c8:
    // 0x3ad8c8: 0xc0e94f0  jal         func_3A53C0
label_3ad8cc:
    if (ctx->pc == 0x3AD8CCu) {
        ctx->pc = 0x3AD8D0u;
        goto label_3ad8d0;
    }
    ctx->pc = 0x3AD8C8u;
    SET_GPR_U32(ctx, 31, 0x3AD8D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD8C8u, 0x3AD8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD8D0u;
label_3ad8d0:
    // 0x3ad8d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad8d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad8d4:
    // 0x3ad8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad8d8:
    // 0x3ad8d8: 0x3e00008  jr          $ra
label_3ad8dc:
    if (ctx->pc == 0x3AD8DCu) {
        ctx->pc = 0x3AD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8D8u;
        // 0x3ad8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8E0u;
        goto label_fallthrough_0x3ad8d8;
    }
    ctx->pc = 0x3AD8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8D8u;
        // 0x3ad8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ad8d8:
    ctx->pc = 0x3AD8E0u;
}
