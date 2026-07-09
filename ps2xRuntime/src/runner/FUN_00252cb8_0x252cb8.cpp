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

// Function: FUN_00252cb8
// Address: 0x252cb8 - 0x252d20
void FUN_00252cb8_0x252cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00252cb8_0x252cb8");
#endif

    switch (ctx->pc) {
        case 0x252ce4u: goto label_252ce4;
        case 0x252d0cu: goto label_252d0c;
        default: break;
    }

    ctx->pc = 0x252cb8u;

    // 0x252cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x252cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x252cbc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x252cbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252cc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x252cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x252cc4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252cc8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x252cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x252ccc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252cd0: 0x24a538f8  addiu       $a1, $a1, 0x38F8
    ctx->pc = 0x252cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14584));
    // 0x252cd4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x252cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x252cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252cdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252CDCu;
    SET_GPR_U32(ctx, 31, 0x252CE4u);
    ctx->pc = 0x252CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CDCu;
    // 0x252ce0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252CDCu, 0x252CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CE4u;
label_252ce4:
    // 0x252ce4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x252ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252ce8: 0x50f00009  beql        $a3, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x252CE8u;
    {
        const bool branch_taken_0x252ce8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        if (branch_taken_0x252ce8) {
            ctx->pc = 0x252CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x252CE8u;
            // 0x252cec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x252D10u;
            goto label_252d10;
        }
    }
    ctx->pc = 0x252CF0u;
    // 0x252cf0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x252CF0u;
    {
        const bool branch_taken_0x252cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252CF0u;
        // 0x252cf4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252cf0) {
            ctx->pc = 0x252D10u;
            goto label_252d10;
        }
    }
    ctx->pc = 0x252CF8u;
    // 0x252cf8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d00: 0x24a53930  addiu       $a1, $a1, 0x3930
    ctx->pc = 0x252d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14640));
    // 0x252d04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252D04u;
    SET_GPR_U32(ctx, 31, 0x252D0Cu);
    ctx->pc = 0x252D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D04u;
    // 0x252d08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252D04u, 0x252D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D0Cu;
label_252d0c:
    // 0x252d0c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x252d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_252d10:
    // 0x252d10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x252d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252d14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252d18: 0x3e00008  jr          $ra
    ctx->pc = 0x252D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D18u;
        // 0x252d1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252D20u;
}
