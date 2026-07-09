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

// Function: FUN_00642ee8
// Address: 0x642ee8 - 0x642f20
void FUN_00642ee8_0x642ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00642ee8_0x642ee8");
#endif

    switch (ctx->pc) {
        case 0x642f04u: goto label_642f04;
        default: break;
    }

    ctx->pc = 0x642ee8u;

    // 0x642ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x642ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x642eec: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x642eecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x642ef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x642ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x642ef4: 0x2784a040  addiu       $a0, $gp, -0x5FC0
    ctx->pc = 0x642ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942784));
    // 0x642ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x642efc: 0xc190912  jal         func_642448
    ctx->pc = 0x642EFCu;
    SET_GPR_U32(ctx, 31, 0x642F04u);
    ctx->pc = 0x642F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642EFCu;
    // 0x642f00: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642448u, 0x642EFCu, 0x642F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642F04u;
label_642f04:
    // 0x642f04: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x642F04u;
    {
        const bool branch_taken_0x642f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x642f04) {
            ctx->pc = 0x642F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642F04u;
            // 0x642f08: 0x94500008  lhu         $s0, 0x8($v0) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642F0Cu;
            goto label_642f0c;
        }
    }
    ctx->pc = 0x642F0Cu;
label_642f0c:
    // 0x642f0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x642f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642f14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x642f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x642f18: 0x3e00008  jr          $ra
    ctx->pc = 0x642F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642F18u;
        // 0x642f1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642F20u;
}
