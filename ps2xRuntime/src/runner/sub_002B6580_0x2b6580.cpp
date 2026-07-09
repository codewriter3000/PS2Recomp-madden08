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

// Function: sub_002B6580
// Address: 0x2b6580 - 0x2b65e8
void sub_002B6580_0x2b6580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6580_0x2b6580");
#endif

    switch (ctx->pc) {
        case 0x2b6594u: goto label_2b6594;
        case 0x2b65acu: goto label_2b65ac;
        case 0x2b65bcu: goto label_2b65bc;
        case 0x2b65d0u: goto label_2b65d0;
        default: break;
    }

    ctx->pc = 0x2b6580u;

    // 0x2b6580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b6580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b6584: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b6584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b6588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b658c: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2B658Cu;
    SET_GPR_U32(ctx, 31, 0x2B6594u);
    ctx->pc = 0x2B6590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B658Cu;
    // 0x2b6590: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2B658Cu, 0x2B6594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6594u;
label_2b6594:
    // 0x2b6594: 0xaf820308  sw          $v0, 0x308($gp)
    ctx->pc = 0x2b6594u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 776), GPR_U32(ctx, 2));
    // 0x2b6598: 0xaf800304  sw          $zero, 0x304($gp)
    ctx->pc = 0x2b6598u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 772), GPR_U32(ctx, 0));
    // 0x2b659c: 0xa380030c  sb          $zero, 0x30C($gp)
    ctx->pc = 0x2b659cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 780), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b65a0: 0xaf800300  sw          $zero, 0x300($gp)
    ctx->pc = 0x2b65a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 768), GPR_U32(ctx, 0));
    // 0x2b65a4: 0xc0ad940  jal         func_2B6500
    ctx->pc = 0x2B65A4u;
    SET_GPR_U32(ctx, 31, 0x2B65ACu);
    ctx->pc = 0x2B65A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B65A4u;
    // 0x2b65a8: 0xaf9002fc  sw          $s0, 0x2FC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 764), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6500u, 0x2B65A4u, 0x2B65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B65ACu;
label_2b65ac:
    // 0x2b65ac: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b65acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b65b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b65b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b65b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B65B4u;
    SET_GPR_U32(ctx, 31, 0x2B65BCu);
    ctx->pc = 0x2B65B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B65B4u;
    // 0x2b65b8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B65B4u, 0x2B65BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B65BCu;
label_2b65bc:
    // 0x2b65bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B65BCu;
    {
        const bool branch_taken_0x2b65bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B65BCu;
        // 0x2b65c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b65bc) {
            ctx->pc = 0x2B65D4u;
            goto label_2b65d4;
        }
    }
    ctx->pc = 0x2B65C4u;
    // 0x2b65c4: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b65c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b65c8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B65C8u;
    SET_GPR_U32(ctx, 31, 0x2B65D0u);
    ctx->pc = 0x2B65CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B65C8u;
    // 0x2b65cc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B65C8u, 0x2B65D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B65D0u;
label_2b65d0:
    // 0x2b65d0: 0xa390030c  sb          $s0, 0x30C($gp)
    ctx->pc = 0x2b65d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 780), (uint8_t)GPR_U32(ctx, 16));
label_2b65d4:
    // 0x2b65d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b65d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b65d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b65d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b65dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B65DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B65E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B65DCu;
        // 0x2b65e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B65DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B65E4u;
    // 0x2b65e4: 0x0  nop
    ctx->pc = 0x2b65e4u;
    // NOP
}
