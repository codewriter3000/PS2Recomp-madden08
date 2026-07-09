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

// Function: FUN_0066db48
// Address: 0x66db48 - 0x66db88
void FUN_0066db48_0x66db48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066db48_0x66db48");
#endif

    switch (ctx->pc) {
        case 0x66db74u: goto label_66db74;
        default: break;
    }

    ctx->pc = 0x66db48u;

    // 0x66db48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66db48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66db4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66db4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66db50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66db50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66db54: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x66db54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x66db58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66DB58u;
    {
        const bool branch_taken_0x66db58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DB58u;
        // 0x66db5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66db58) {
            ctx->pc = 0x66DB68u;
            goto label_66db68;
        }
    }
    ctx->pc = 0x66DB60u;
    // 0x66db60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x66DB60u;
    {
        const bool branch_taken_0x66db60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DB60u;
        // 0x66db64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66db60) {
            ctx->pc = 0x66DB78u;
            goto label_66db78;
        }
    }
    ctx->pc = 0x66DB68u;
label_66db68:
    // 0x66db68: 0x8f84a46c  lw          $a0, -0x5B94($gp)
    ctx->pc = 0x66db68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943852)));
    // 0x66db6c: 0xc1f0b0e  jal         func_7C2C38
    ctx->pc = 0x66DB6Cu;
    SET_GPR_U32(ctx, 31, 0x66DB74u);
    ctx->pc = 0x66DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DB6Cu;
    // 0x66db70: 0xb02823  subu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C38u, 0x66DB6Cu, 0x66DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DB74u;
label_66db74:
    // 0x66db74: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x66db74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_66db78:
    // 0x66db78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66db78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66db7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66db7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66db80: 0x3e00008  jr          $ra
    ctx->pc = 0x66DB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DB80u;
        // 0x66db84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DB88u;
}
