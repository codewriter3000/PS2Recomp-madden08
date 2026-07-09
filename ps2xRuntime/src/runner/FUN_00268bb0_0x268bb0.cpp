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

// Function: FUN_00268bb0
// Address: 0x268bb0 - 0x268c40
void FUN_00268bb0_0x268bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00268bb0_0x268bb0");
#endif

    switch (ctx->pc) {
        case 0x268bd8u: goto label_268bd8;
        case 0x268be8u: goto label_268be8;
        case 0x268c08u: goto label_268c08;
        case 0x268c24u: goto label_268c24;
        case 0x268c2cu: goto label_268c2c;
        case 0x268c34u: goto label_268c34;
        default: break;
    }

    ctx->pc = 0x268bb0u;

    // 0x268bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x268bb4: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268bbc: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x268bbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x268bc0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x268BC0u;
    {
        const bool branch_taken_0x268bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BC0u;
        // 0x268bc4: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268bc0) {
            ctx->pc = 0x268BDCu;
            goto label_268bdc;
        }
    }
    ctx->pc = 0x268BC8u;
    // 0x268bc8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x268BC8u;
    {
        const bool branch_taken_0x268bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x268BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BC8u;
        // 0x268bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268bc8) {
            ctx->pc = 0x268BE0u;
            goto label_268be0;
        }
    }
    ctx->pc = 0x268BD0u;
    // 0x268bd0: 0xc07ef32  jal         func_1FBCC8
    ctx->pc = 0x268BD0u;
    SET_GPR_U32(ctx, 31, 0x268BD8u);
    ctx->pc = 0x268BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268BD0u;
    // 0x268bd4: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBCC8u, 0x268BD0u, 0x268BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268BD8u;
label_268bd8:
    // 0x268bd8: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x268bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
label_268bdc:
    // 0x268bdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_268be0:
    // 0x268be0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x268BE0u;
    SET_GPR_U32(ctx, 31, 0x268BE8u);
    ctx->pc = 0x268BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268BE0u;
    // 0x268be4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x268BE0u, 0x268BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268BE8u;
label_268be8:
    // 0x268be8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x268BE8u;
    {
        const bool branch_taken_0x268be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BE8u;
        // 0x268bec: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268be8) {
            ctx->pc = 0x268C0Cu;
            goto label_268c0c;
        }
    }
    ctx->pc = 0x268BF0u;
    // 0x268bf0: 0x9043000e  lbu         $v1, 0xE($v0)
    ctx->pc = 0x268bf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x268bf4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x268BF4u;
    {
        const bool branch_taken_0x268bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BF4u;
        // 0x268bf8: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268bf4) {
            ctx->pc = 0x268C0Cu;
            goto label_268c0c;
        }
    }
    ctx->pc = 0x268BFCu;
    // 0x268bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c00: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x268C00u;
    SET_GPR_U32(ctx, 31, 0x268C08u);
    ctx->pc = 0x268C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268C00u;
    // 0x268c04: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x268C00u, 0x268C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268C08u;
label_268c08:
    // 0x268c08: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
label_268c0c:
    // 0x268c0c: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x268c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x268c10: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268c14: 0xa060000e  sb          $zero, 0xE($v1)
    ctx->pc = 0x268c14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x268c18: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268c1c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x268C1Cu;
    SET_GPR_U32(ctx, 31, 0x268C24u);
    ctx->pc = 0x268C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268C1Cu;
    // 0x268c20: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x268C1Cu, 0x268C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268C24u;
label_268c24:
    // 0x268c24: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x268C24u;
    SET_GPR_U32(ctx, 31, 0x268C2Cu);
    ctx->pc = 0x268C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268C24u;
    // 0x268c28: 0x8f84ee34  lw          $a0, -0x11CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x268C24u, 0x268C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268C2Cu;
label_268c2c:
    // 0x268c2c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x268C2Cu;
    SET_GPR_U32(ctx, 31, 0x268C34u);
    ctx->pc = 0x268C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268C2Cu;
    // 0x268c30: 0x8f84ee38  lw          $a0, -0x11C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x268C2Cu, 0x268C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268C34u;
label_268c34:
    // 0x268c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268c38: 0x3e00008  jr          $ra
    ctx->pc = 0x268C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C38u;
        // 0x268c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268C40u;
}
