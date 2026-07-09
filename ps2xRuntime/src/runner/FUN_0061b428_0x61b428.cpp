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

// Function: FUN_0061b428
// Address: 0x61b428 - 0x61b490
void FUN_0061b428_0x61b428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061b428_0x61b428");
#endif

    switch (ctx->pc) {
        case 0x61b458u: goto label_61b458;
        case 0x61b484u: goto label_61b484;
        default: break;
    }

    ctx->pc = 0x61b428u;

    // 0x61b428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61b428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61b42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61b42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61b430: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x61b430u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x61b434: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x61B434u;
    {
        const bool branch_taken_0x61b434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B434u;
        // 0x61b438: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b434) {
            ctx->pc = 0x61B484u;
            goto label_61b484;
        }
    }
    ctx->pc = 0x61B43Cu;
    // 0x61b43c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x61B43Cu;
    {
        const bool branch_taken_0x61b43c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B43Cu;
        // 0x61b440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b43c) {
            ctx->pc = 0x61B460u;
            goto label_61b460;
        }
    }
    ctx->pc = 0x61B444u;
    // 0x61b444: 0x90830015  lbu         $v1, 0x15($a0)
    ctx->pc = 0x61b444u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x61b448: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x61B448u;
    {
        const bool branch_taken_0x61b448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B448u;
        // 0x61b44c: 0xa0820016  sb          $v0, 0x16($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b448) {
            ctx->pc = 0x61B484u;
            goto label_61b484;
        }
    }
    ctx->pc = 0x61B450u;
    // 0x61b450: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x61B450u;
    SET_GPR_U32(ctx, 31, 0x61B458u);
    ctx->pc = 0x61B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B450u;
    // 0x61b454: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x61B450u, 0x61B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B458u;
label_61b458:
    // 0x61b458: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x61B458u;
    {
        const bool branch_taken_0x61b458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B458u;
        // 0x61b45c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b458) {
            ctx->pc = 0x61B488u;
            goto label_61b488;
        }
    }
    ctx->pc = 0x61B460u;
label_61b460:
    // 0x61b460: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x61b460u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x61b464: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61B464u;
    {
        const bool branch_taken_0x61b464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B464u;
        // 0x61b468: 0xa0800016  sb          $zero, 0x16($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b464) {
            ctx->pc = 0x61B484u;
            goto label_61b484;
        }
    }
    ctx->pc = 0x61B46Cu;
    // 0x61b46c: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x61b46cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x61b470: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x61b470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x61b474: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x61b474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x61b478: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x61b478u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x61b47c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x61B47Cu;
    SET_GPR_U32(ctx, 31, 0x61B484u);
    ctx->pc = 0x61B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B47Cu;
    // 0x61b480: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x61B47Cu, 0x61B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B484u;
label_61b484:
    // 0x61b484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61b484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61b488:
    // 0x61b488: 0x3e00008  jr          $ra
    ctx->pc = 0x61B488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B488u;
        // 0x61b48c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B490u;
}
