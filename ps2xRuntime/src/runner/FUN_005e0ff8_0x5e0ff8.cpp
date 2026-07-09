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

// Function: FUN_005e0ff8
// Address: 0x5e0ff8 - 0x5e1038
void FUN_005e0ff8_0x5e0ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0ff8_0x5e0ff8");
#endif

    ctx->pc = 0x5e0ff8u;

    // 0x5e0ff8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5e0ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e0ffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e0ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e1000: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E1000u;
    {
        const bool branch_taken_0x5e1000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E1004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1000u;
        // 0x5e1004: 0x8f839a24  lw          $v1, -0x65DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1000) {
            ctx->pc = 0x5E1020u;
            goto label_5e1020;
        }
    }
    ctx->pc = 0x5E1008u;
    // 0x5e1008: 0x9464004e  lhu         $a0, 0x4E($v1)
    ctx->pc = 0x5e1008u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 78)));
    // 0x5e100c: 0x9462004c  lhu         $v0, 0x4C($v1)
    ctx->pc = 0x5e100cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x5e1010: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5e1010u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5e1014: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5e1014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5e1018: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1018u;
        // 0x5e101c: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1020u;
label_5e1020:
    // 0x5e1020: 0x9464004c  lhu         $a0, 0x4C($v1)
    ctx->pc = 0x5e1020u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x5e1024: 0x9462004e  lhu         $v0, 0x4E($v1)
    ctx->pc = 0x5e1024u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 78)));
    // 0x5e1028: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5e1028u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5e102c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5e102cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5e1030: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1030u;
        // 0x5e1034: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1038u;
}
