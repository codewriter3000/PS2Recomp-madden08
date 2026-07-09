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

// Function: FUN_002b9b40
// Address: 0x2b9b40 - 0x2b9ba8
void FUN_002b9b40_0x2b9b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9b40_0x2b9b40");
#endif

    switch (ctx->pc) {
        case 0x2b9b98u: goto label_2b9b98;
        default: break;
    }

    ctx->pc = 0x2b9b40u;

    // 0x2b9b40: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b9b40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9b44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b9b44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b9b48: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2b9b48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9b4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B9B4Cu;
    {
        const bool branch_taken_0x2b9b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B4Cu;
        // 0x2b9b50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9b4c) {
            ctx->pc = 0x2B9B60u;
            goto label_2b9b60;
        }
    }
    ctx->pc = 0x2B9B54u;
    // 0x2b9b54: 0x978203a8  lhu         $v0, 0x3A8($gp)
    ctx->pc = 0x2b9b54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 936)));
    // 0x2b9b58: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B9B58u;
    {
        const bool branch_taken_0x2b9b58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B58u;
        // 0x2b9b5c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9b58) {
            ctx->pc = 0x2B9B74u;
            goto label_2b9b74;
        }
    }
    ctx->pc = 0x2B9B60u;
label_2b9b60:
    // 0x2b9b60: 0x978303ac  lhu         $v1, 0x3AC($gp)
    ctx->pc = 0x2b9b60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 940)));
    // 0x2b9b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b9b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9b68: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B9B68u;
    {
        const bool branch_taken_0x2b9b68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B68u;
        // 0x2b9b6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9b68) {
            ctx->pc = 0x2B9BA0u;
            goto label_2b9ba0;
        }
    }
    ctx->pc = 0x2B9B70u;
    // 0x2b9b70: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b9b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_2b9b74:
    // 0x2b9b74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b9b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b9b78: 0x244229f0  addiu       $v0, $v0, 0x29F0
    ctx->pc = 0x2b9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x2b9b7c: 0xa78403a8  sh          $a0, 0x3A8($gp)
    ctx->pc = 0x2b9b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 936), (uint16_t)GPR_U32(ctx, 4));
    // 0x2b9b80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b9b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b9b84: 0xa78003ac  sh          $zero, 0x3AC($gp)
    ctx->pc = 0x2b9b84u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 940), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9b88: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2b9b88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b9b8c: 0xa78203a6  sh          $v0, 0x3A6($gp)
    ctx->pc = 0x2b9b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 934), (uint16_t)GPR_U32(ctx, 2));
    // 0x2b9b90: 0xc0ae816  jal         func_2BA058
    ctx->pc = 0x2B9B90u;
    SET_GPR_U32(ctx, 31, 0x2B9B98u);
    ctx->pc = 0x2B9B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9B90u;
    // 0x2b9b94: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA058u, 0x2B9B90u, 0x2B9B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9B98u;
label_2b9b98:
    // 0x2b9b98: 0xa78203a4  sh          $v0, 0x3A4($gp)
    ctx->pc = 0x2b9b98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 932), (uint16_t)GPR_U32(ctx, 2));
    // 0x2b9b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b9ba0:
    // 0x2b9ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9BA0u;
        // 0x2b9ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9BA8u;
}
