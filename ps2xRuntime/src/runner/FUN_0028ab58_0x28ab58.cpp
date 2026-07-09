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

// Function: FUN_0028ab58
// Address: 0x28ab58 - 0x28abb8
void FUN_0028ab58_0x28ab58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028ab58_0x28ab58");
#endif

    switch (ctx->pc) {
        case 0x28ab80u: goto label_28ab80;
        case 0x28aba4u: goto label_28aba4;
        default: break;
    }

    ctx->pc = 0x28ab58u;

    // 0x28ab58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28ab58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28ab5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28ab5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28ab60: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28ab60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28ab64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28ab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28ab68: 0x8e025948  lw          $v0, 0x5948($s0)
    ctx->pc = 0x28ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885948u));
    // 0x28ab6c: 0x26115948  addiu       $s1, $s0, 0x5948
    ctx->pc = 0x28ab6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22856));
    // 0x28ab70: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28AB70u;
    {
        const bool branch_taken_0x28ab70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AB70u;
        // 0x28ab74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ab70) {
            ctx->pc = 0x28AB9Cu;
            goto label_28ab9c;
        }
    }
    ctx->pc = 0x28AB78u;
    // 0x28ab78: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28AB78u;
    SET_GPR_U32(ctx, 31, 0x28AB80u);
    ctx->pc = 0x28AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AB78u;
    // 0x28ab7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28AB78u, 0x28AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AB80u;
label_28ab80:
    // 0x28ab80: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28ab80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28ab84: 0xae005948  sw          $zero, 0x5948($s0)
    ctx->pc = 0x28ab84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22856), GPR_U32(ctx, 0));
    // 0x28ab88: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28ab88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28ab8c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28ab8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x28ab90: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x28ab90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28ab94: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28ab94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28ab98: 0xa780f7ec  sh          $zero, -0x814($gp)
    ctx->pc = 0x28ab98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965228), (uint16_t)GPR_U32(ctx, 0));
label_28ab9c:
    // 0x28ab9c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28AB9Cu;
    SET_GPR_U32(ctx, 31, 0x28ABA4u);
    ctx->pc = 0x28ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AB9Cu;
    // 0x28aba0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28AB9Cu, 0x28ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ABA4u;
label_28aba4:
    // 0x28aba4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28aba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28aba8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28aba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28abac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28abacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28abb0: 0x3e00008  jr          $ra
    ctx->pc = 0x28ABB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ABB0u;
        // 0x28abb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ABB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ABB8u;
}
