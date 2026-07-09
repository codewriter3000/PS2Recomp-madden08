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

// Function: FUN_00838d20
// Address: 0x838d20 - 0x838d54
void FUN_00838d20_0x838d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00838d20_0x838d20");
#endif

    switch (ctx->pc) {
        case 0x838d48u: goto label_838d48;
        default: break;
    }

    ctx->pc = 0x838d20u;

    // 0x838d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x838d24: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x838d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x838d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838d2c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x838D2Cu;
    {
        const bool branch_taken_0x838d2c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D2Cu;
        // 0x838d30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838d2c) {
            ctx->pc = 0x838D40u;
            goto label_838d40;
        }
    }
    ctx->pc = 0x838D34u;
    // 0x838d34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x838d34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838d38: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x838d3c: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x838d3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_838d40:
    // 0x838d40: 0xc20ebfa  jal         func_83AFE8
    ctx->pc = 0x838D40u;
    SET_GPR_U32(ctx, 31, 0x838D48u);
    ctx->pc = 0x838D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838D40u;
    // 0x838d44: 0x32a03  sra         $a1, $v1, 8 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AFE8u, 0x838D40u, 0x838D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838D48u;
label_838d48:
    // 0x838d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x838d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x838D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D4Cu;
        // 0x838d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838D54u;
}
