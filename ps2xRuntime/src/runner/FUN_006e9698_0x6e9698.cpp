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

// Function: FUN_006e9698
// Address: 0x6e9698 - 0x6e9718
void FUN_006e9698_0x6e9698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e9698_0x6e9698");
#endif

    switch (ctx->pc) {
        case 0x6e96acu: goto label_6e96ac;
        case 0x6e96c4u: goto label_6e96c4;
        case 0x6e96dcu: goto label_6e96dc;
        case 0x6e96f4u: goto label_6e96f4;
        default: break;
    }

    ctx->pc = 0x6e9698u;

    // 0x6e9698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e9698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e969c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e969cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e96a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e96a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e96a4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6E96A4u;
    SET_GPR_U32(ctx, 31, 0x6E96ACu);
    ctx->pc = 0x6E96A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E96A4u;
    // 0x6e96a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6E96A4u, 0x6E96ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E96ACu;
label_6e96ac:
    // 0x6e96ac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E96ACu;
    {
        const bool branch_taken_0x6e96ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E96B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E96ACu;
        // 0x6e96b0: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e96ac) {
            ctx->pc = 0x6E96BCu;
            goto label_6e96bc;
        }
    }
    ctx->pc = 0x6E96B4u;
    // 0x6e96b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6E96B4u;
    {
        const bool branch_taken_0x6e96b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E96B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E96B4u;
        // 0x6e96b8: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e96b4) {
            ctx->pc = 0x6E9704u;
            goto label_6e9704;
        }
    }
    ctx->pc = 0x6E96BCu;
label_6e96bc:
    // 0x6e96bc: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x6E96BCu;
    SET_GPR_U32(ctx, 31, 0x6E96C4u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x6E96BCu, 0x6E96C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E96C4u;
label_6e96c4:
    // 0x6e96c4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E96C4u;
    {
        const bool branch_taken_0x6e96c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E96C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E96C4u;
        // 0x6e96c8: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e96c4) {
            ctx->pc = 0x6E96D4u;
            goto label_6e96d4;
        }
    }
    ctx->pc = 0x6E96CCu;
    // 0x6e96cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6E96CCu;
    {
        const bool branch_taken_0x6e96cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E96CCu;
        // 0x6e96d0: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e96cc) {
            ctx->pc = 0x6E9704u;
            goto label_6e9704;
        }
    }
    ctx->pc = 0x6E96D4u;
label_6e96d4:
    // 0x6e96d4: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6E96D4u;
    SET_GPR_U32(ctx, 31, 0x6E96DCu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6E96D4u, 0x6E96DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E96DCu;
label_6e96dc:
    // 0x6e96dc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E96DCu;
    {
        const bool branch_taken_0x6e96dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E96E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E96DCu;
        // 0x6e96e0: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e96dc) {
            ctx->pc = 0x6E96ECu;
            goto label_6e96ec;
        }
    }
    ctx->pc = 0x6E96E4u;
    // 0x6e96e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E96E4u;
    {
        const bool branch_taken_0x6e96e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E96E4u;
        // 0x6e96e8: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e96e4) {
            ctx->pc = 0x6E9704u;
            goto label_6e9704;
        }
    }
    ctx->pc = 0x6E96ECu;
label_6e96ec:
    // 0x6e96ec: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x6E96ECu;
    SET_GPR_U32(ctx, 31, 0x6E96F4u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x6E96ECu, 0x6E96F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E96F4u;
label_6e96f4:
    // 0x6e96f4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E96F4u;
    {
        const bool branch_taken_0x6e96f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E96F4u;
        // 0x6e96f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e96f4) {
            ctx->pc = 0x6E970Cu;
            goto label_6e970c;
        }
    }
    ctx->pc = 0x6E96FCu;
    // 0x6e96fc: 0x8f82c64c  lw          $v0, -0x39B4($gp)
    ctx->pc = 0x6e96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
    // 0x6e9700: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x6e9700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_6e9704:
    // 0x6e9704: 0xaf82c64c  sw          $v0, -0x39B4($gp)
    ctx->pc = 0x6e9704u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952524), GPR_U32(ctx, 2));
    // 0x6e9708: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e9708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6e970c:
    // 0x6e970c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e970cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9710: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9710u;
        // 0x6e9714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9718u;
}
