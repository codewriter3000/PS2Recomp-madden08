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

// Function: sub_0028B300
// Address: 0x28b300 - 0x28b358
void sub_0028B300_0x28b300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B300_0x28b300");
#endif

    switch (ctx->pc) {
        case 0x28b328u: goto label_28b328;
        default: break;
    }

    ctx->pc = 0x28b300u;

    // 0x28b300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28b300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28b304: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28b304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28b308: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28b308u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28b30c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28b30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28b310: 0x8e025ad0  lw          $v0, 0x5AD0($s0)
    ctx->pc = 0x28b310u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885AD0u));
    // 0x28b314: 0x26115ad0  addiu       $s1, $s0, 0x5AD0
    ctx->pc = 0x28b314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 23248));
    // 0x28b318: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28B318u;
    {
        const bool branch_taken_0x28b318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B318u;
        // 0x28b31c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b318) {
            ctx->pc = 0x28B340u;
            goto label_28b340;
        }
    }
    ctx->pc = 0x28B320u;
    // 0x28b320: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28B320u;
    SET_GPR_U32(ctx, 31, 0x28B328u);
    ctx->pc = 0x28B324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B320u;
    // 0x28b324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28B320u, 0x28B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B328u;
label_28b328:
    // 0x28b328: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28b328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28b32c: 0xae005ad0  sw          $zero, 0x5AD0($s0)
    ctx->pc = 0x28b32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 23248), GPR_U32(ctx, 0));
    // 0x28b330: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28b330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28b334: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28b334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x28b338: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x28b338u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28b33c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28b33cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_28b340:
    // 0x28b340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28b344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b34c: 0x3e00008  jr          $ra
    ctx->pc = 0x28B34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B34Cu;
        // 0x28b350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B354u;
    // 0x28b354: 0x0  nop
    ctx->pc = 0x28b354u;
    // NOP
}
