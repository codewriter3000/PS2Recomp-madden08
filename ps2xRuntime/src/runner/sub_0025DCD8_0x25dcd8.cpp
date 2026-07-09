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

// Function: sub_0025DCD8
// Address: 0x25dcd8 - 0x25dd20
void sub_0025DCD8_0x25dcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DCD8_0x25dcd8");
#endif

    switch (ctx->pc) {
        case 0x25dcf4u: goto label_25dcf4;
        case 0x25dd08u: goto label_25dd08;
        default: break;
    }

    ctx->pc = 0x25dcd8u;

    // 0x25dcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25dcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25dcdc: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x25dcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x25dce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25dce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25dce4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25dce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dce8: 0xa380eae0  sb          $zero, -0x1520($gp)
    ctx->pc = 0x25dce8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961888), (uint8_t)GPR_U32(ctx, 0));
    // 0x25dcec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x25DCECu;
    SET_GPR_U32(ctx, 31, 0x25DCF4u);
    ctx->pc = 0x25DCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DCECu;
    // 0x25dcf0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x25DCECu, 0x25DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DCF4u;
label_25dcf4:
    // 0x25dcf4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25DCF4u;
    {
        const bool branch_taken_0x25dcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCF4u;
        // 0x25dcf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dcf4) {
            ctx->pc = 0x25DD10u;
            goto label_25dd10;
        }
    }
    ctx->pc = 0x25DCFCu;
    // 0x25dcfc: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x25dcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x25dd00: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x25DD00u;
    SET_GPR_U32(ctx, 31, 0x25DD08u);
    ctx->pc = 0x25DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD00u;
    // 0x25dd04: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x25DD00u, 0x25DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD08u;
label_25dd08:
    // 0x25dd08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25dd0c: 0xa383eae0  sb          $v1, -0x1520($gp)
    ctx->pc = 0x25dd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961888), (uint8_t)GPR_U32(ctx, 3));
label_25dd10:
    // 0x25dd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25dd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dd14: 0x3e00008  jr          $ra
    ctx->pc = 0x25DD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD14u;
        // 0x25dd18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DD1Cu;
    // 0x25dd1c: 0x0  nop
    ctx->pc = 0x25dd1cu;
    // NOP
}
