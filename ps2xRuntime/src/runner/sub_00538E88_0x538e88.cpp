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

// Function: sub_00538E88
// Address: 0x538e88 - 0x538ef0
void sub_00538E88_0x538e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538E88_0x538e88");
#endif

    ctx->pc = 0x538e88u;

    // 0x538e88: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x538e88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x538e8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x538e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x538e90: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x538E90u;
    {
        const bool branch_taken_0x538e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x538e90) {
            ctx->pc = 0x538EE4u;
            goto label_538ee4;
        }
    }
    ctx->pc = 0x538E98u;
    // 0x538e98: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x538e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x538e9c: 0x90820f7e  lbu         $v0, 0xF7E($a0)
    ctx->pc = 0x538e9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3966)));
    // 0x538ea0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x538EA0u;
    {
        const bool branch_taken_0x538ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x538EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538EA0u;
        // 0x538ea4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538ea0) {
            ctx->pc = 0x538EE4u;
            goto label_538ee4;
        }
    }
    ctx->pc = 0x538EA8u;
    // 0x538ea8: 0x8c86005c  lw          $a2, 0x5C($a0)
    ctx->pc = 0x538ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x538eac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x538eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x538eb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x538eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x538eb4: 0x2442ce88  addiu       $v0, $v0, -0x3178
    ctx->pc = 0x538eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954632));
    // 0x538eb8: 0x84c5004e  lh          $a1, 0x4E($a2)
    ctx->pc = 0x538eb8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 78)));
    // 0x538ebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x538ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x538ec0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x538ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x538ec4: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x538ec4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x538ec8: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x538ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x538ecc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x538eccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x538ed0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x538ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x538ed4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x538ED4u;
    {
        const bool branch_taken_0x538ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x538ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538ED4u;
        // 0x538ed8: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538ed4) {
            ctx->pc = 0x538EE0u;
            goto label_538ee0;
        }
    }
    ctx->pc = 0x538EDCu;
    // 0x538edc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x538edcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_538ee0:
    // 0x538ee0: 0xa4c3004e  sh          $v1, 0x4E($a2)
    ctx->pc = 0x538ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 78), (uint16_t)GPR_U32(ctx, 3));
label_538ee4:
    // 0x538ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x538EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538EECu;
    // 0x538eec: 0x0  nop
    ctx->pc = 0x538eecu;
    // NOP
}
