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

// Function: sub_003B8B18
// Address: 0x3b8b18 - 0x3b8b80
void sub_003B8B18_0x3b8b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B8B18_0x3b8b18");
#endif

    switch (ctx->pc) {
        case 0x3b8b4cu: goto label_3b8b4c;
        case 0x3b8b68u: goto label_3b8b68;
        default: break;
    }

    ctx->pc = 0x3b8b18u;

    // 0x3b8b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b8b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b8b1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b8b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b8b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b8b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b8b24: 0x24422158  addiu       $v0, $v0, 0x2158
    ctx->pc = 0x3b8b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8536));
    // 0x3b8b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b8b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b8b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b8b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8b34: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3b8b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3b8b38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b8b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3b8b3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8B3Cu;
    {
        const bool branch_taken_0x3b8b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8B3Cu;
        // 0x3b8b40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8b3c) {
            ctx->pc = 0x3B8B4Cu;
            goto label_3b8b4c;
        }
    }
    ctx->pc = 0x3B8B44u;
    // 0x3b8b44: 0xc0ee2f6  jal         func_3B8BD8
    ctx->pc = 0x3B8B44u;
    SET_GPR_U32(ctx, 31, 0x3B8B4Cu);
    ctx->pc = 0x3B8BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8BD8u, 0x3B8B44u, 0x3B8B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8B4Cu;
label_3b8b4c:
    // 0x3b8b4c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b8b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b8b50: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3b8b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3b8b54: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3b8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3b8b58: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8B58u;
    {
        const bool branch_taken_0x3b8b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8B58u;
        // 0x3b8b5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8b58) {
            ctx->pc = 0x3B8B68u;
            goto label_3b8b68;
        }
    }
    ctx->pc = 0x3B8B60u;
    // 0x3b8b60: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B8B60u;
    SET_GPR_U32(ctx, 31, 0x3B8B68u);
    ctx->pc = 0x3B8B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8B60u;
    // 0x3b8b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B8B60u, 0x3B8B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8B68u;
label_3b8b68:
    // 0x3b8b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b8b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b8b6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b8b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b8b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8b74: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8B74u;
        // 0x3b8b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8B7Cu;
    // 0x3b8b7c: 0x0  nop
    ctx->pc = 0x3b8b7cu;
    // NOP
}
