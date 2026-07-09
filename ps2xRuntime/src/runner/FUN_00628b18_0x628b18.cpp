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

// Function: FUN_00628b18
// Address: 0x628b18 - 0x628b88
void FUN_00628b18_0x628b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00628b18_0x628b18");
#endif

    switch (ctx->pc) {
        case 0x628b2cu: goto label_628b2c;
        case 0x628b38u: goto label_628b38;
        default: break;
    }

    ctx->pc = 0x628b18u;

    // 0x628b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x628b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x628b1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x628b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x628b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628b24: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x628B24u;
    SET_GPR_U32(ctx, 31, 0x628B2Cu);
    ctx->pc = 0x628B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628B24u;
    // 0x628b28: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x628B24u, 0x628B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628B2Cu;
label_628b2c:
    // 0x628b2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x628b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628b30: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628B30u;
    SET_GPR_U32(ctx, 31, 0x628B38u);
    ctx->pc = 0x628B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628B30u;
    // 0x628b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628B30u, 0x628B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628B38u;
label_628b38:
    // 0x628b38: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x628b38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x628b3c: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x628b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x628b40: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x628b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x628b44: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x628B44u;
    {
        const bool branch_taken_0x628b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x628B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628B44u;
        // 0x628b48: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628b44) {
            ctx->pc = 0x628B74u;
            goto label_628b74;
        }
    }
    ctx->pc = 0x628B4Cu;
    // 0x628b4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x628b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x628b50: 0x244215a0  addiu       $v0, $v0, 0x15A0
    ctx->pc = 0x628b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5536));
    // 0x628b54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x628b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x628b58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x628b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x628b5c: 0x800008  jr          $a0
    ctx->pc = 0x628B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x628B64u: goto label_628b64;
            case 0x628B6Cu: goto label_628b6c;
            case 0x628B74u: goto label_628b74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628B5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x628B64u;
label_628b64:
    // 0x628b64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x628B64u;
    {
        const bool branch_taken_0x628b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628B64u;
        // 0x628b68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628b64) {
            ctx->pc = 0x628B78u;
            goto label_628b78;
        }
    }
    ctx->pc = 0x628B6Cu;
label_628b6c:
    // 0x628b6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x628B6Cu;
    {
        const bool branch_taken_0x628b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628B6Cu;
        // 0x628b70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628b6c) {
            ctx->pc = 0x628B78u;
            goto label_628b78;
        }
    }
    ctx->pc = 0x628B74u;
label_628b74:
    // 0x628b74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x628b74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_628b78:
    // 0x628b78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x628b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628b80: 0x3e00008  jr          $ra
    ctx->pc = 0x628B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628B80u;
        // 0x628b84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628B88u;
}
