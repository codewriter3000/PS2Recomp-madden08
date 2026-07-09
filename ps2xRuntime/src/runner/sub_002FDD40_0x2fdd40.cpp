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

// Function: sub_002FDD40
// Address: 0x2fdd40 - 0x2fdd78
void sub_002FDD40_0x2fdd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FDD40_0x2fdd40");
#endif

    switch (ctx->pc) {
        case 0x2fdd68u: goto label_2fdd68;
        default: break;
    }

    ctx->pc = 0x2fdd40u;

    // 0x2fdd40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fdd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fdd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fdd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fdd48: 0x94820058  lhu         $v0, 0x58($a0)
    ctx->pc = 0x2fdd48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x2fdd4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fdd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2fdd50: 0xa4820058  sh          $v0, 0x58($a0)
    ctx->pc = 0x2fdd50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x2fdd54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2fdd54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2fdd58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDD58u;
    {
        const bool branch_taken_0x2fdd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDD58u;
        // 0x2fdd5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdd58) {
            ctx->pc = 0x2FDD6Cu;
            goto label_2fdd6c;
        }
    }
    ctx->pc = 0x2FDD60u;
    // 0x2fdd60: 0xc0b60a0  jal         func_2D8280
    ctx->pc = 0x2FDD60u;
    SET_GPR_U32(ctx, 31, 0x2FDD68u);
    ctx->pc = 0x2FDD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDD60u;
    // 0x2fdd64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8280u, 0x2FDD60u, 0x2FDD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD68u;
label_2fdd68:
    // 0x2fdd68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fdd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fdd6c:
    // 0x2fdd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FDD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDD6Cu;
        // 0x2fdd70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FDD74u;
    // 0x2fdd74: 0x0  nop
    ctx->pc = 0x2fdd74u;
    // NOP
}
