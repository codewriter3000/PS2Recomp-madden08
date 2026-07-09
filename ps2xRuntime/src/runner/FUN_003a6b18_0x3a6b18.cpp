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

// Function: FUN_003a6b18
// Address: 0x3a6b18 - 0x3a6b7c
void FUN_003a6b18_0x3a6b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a6b18_0x3a6b18");
#endif

    switch (ctx->pc) {
        case 0x3a6b48u: goto label_3a6b48;
        case 0x3a6b54u: goto label_3a6b54;
        case 0x3a6b68u: goto label_3a6b68;
        default: break;
    }

    ctx->pc = 0x3a6b18u;

    // 0x3a6b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6b1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6b24: 0x2442f838  addiu       $v0, $v0, -0x7C8
    ctx->pc = 0x3a6b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965304));
    // 0x3a6b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6b2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a6b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6b34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a6b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6b38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a6b38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a6b3c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a6b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a6b40: 0xc0e9aea  jal         func_3A6BA8
    ctx->pc = 0x3A6B40u;
    SET_GPR_U32(ctx, 31, 0x3A6B48u);
    ctx->pc = 0x3A6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6B40u;
    // 0x3a6b44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6BA8u, 0x3A6B40u, 0x3A6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6B48u;
label_3a6b48:
    // 0x3a6b48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a6b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6b4c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A6B4Cu;
    SET_GPR_U32(ctx, 31, 0x3A6B54u);
    ctx->pc = 0x3A6B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6B4Cu;
    // 0x3a6b50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A6B4Cu, 0x3A6B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6B54u;
label_3a6b54:
    // 0x3a6b54: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a6b54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a6b58: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6B58u;
    {
        const bool branch_taken_0x3a6b58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B58u;
        // 0x3a6b5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6b58) {
            ctx->pc = 0x3A6B68u;
            goto label_3a6b68;
        }
    }
    ctx->pc = 0x3A6B60u;
    // 0x3a6b60: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A6B60u;
    SET_GPR_U32(ctx, 31, 0x3A6B68u);
    ctx->pc = 0x3A6B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6B60u;
    // 0x3a6b64: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A6B60u, 0x3A6B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6B68u;
label_3a6b68:
    // 0x3a6b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6b6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a6b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6b74: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B74u;
        // 0x3a6b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6B7Cu;
}
