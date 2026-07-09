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

// Function: FUN_0028eca8
// Address: 0x28eca8 - 0x28ecf0
void FUN_0028eca8_0x28eca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028eca8_0x28eca8");
#endif

    ctx->pc = 0x28eca8u;

    // 0x28eca8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28eca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28ecac: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x28ECACu;
    {
        const bool branch_taken_0x28ecac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x28ecac) {
            ctx->pc = 0x28ECB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28ECACu;
            // 0x28ecb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28ECCCu;
            goto label_28eccc;
        }
    }
    ctx->pc = 0x28ECB4u;
    // 0x28ecb4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28ecb8: 0x24425be8  addiu       $v0, $v0, 0x5BE8
    ctx->pc = 0x28ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28ecbc: 0x90440045  lbu         $a0, 0x45($v0)
    ctx->pc = 0x28ecbcu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x885C2Du));
    // 0x28ecc0: 0x90430044  lbu         $v1, 0x44($v0)
    ctx->pc = 0x28ecc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x885C2Cu));
    // 0x28ecc4: 0x3e00008  jr          $ra
    ctx->pc = 0x28ECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ECC4u;
        // 0x28ecc8: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ECC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ECCCu;
label_28eccc:
    // 0x28eccc: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28ECCCu;
    {
        const bool branch_taken_0x28eccc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ECCCu;
        // 0x28ecd0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eccc) {
            ctx->pc = 0x28ECE8u;
            goto label_28ece8;
        }
    }
    ctx->pc = 0x28ECD4u;
    // 0x28ecd4: 0x24425be8  addiu       $v0, $v0, 0x5BE8
    ctx->pc = 0x28ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28ecd8: 0x90440047  lbu         $a0, 0x47($v0)
    ctx->pc = 0x28ecd8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 71)));
    // 0x28ecdc: 0x90430046  lbu         $v1, 0x46($v0)
    ctx->pc = 0x28ecdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x28ece0: 0x3e00008  jr          $ra
    ctx->pc = 0x28ECE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ECE0u;
        // 0x28ece4: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ECE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ECE8u;
label_28ece8:
    // 0x28ece8: 0x3e00008  jr          $ra
    ctx->pc = 0x28ECE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ECE8u;
        // 0x28ecec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ECE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ECF0u;
}
