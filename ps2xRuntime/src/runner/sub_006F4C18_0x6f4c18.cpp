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

// Function: sub_006F4C18
// Address: 0x6f4c18 - 0x6f4ca8
void sub_006F4C18_0x6f4c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4C18_0x6f4c18");
#endif

    switch (ctx->pc) {
        case 0x6f4c90u: goto label_6f4c90;
        default: break;
    }

    ctx->pc = 0x6f4c18u;

    // 0x6f4c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f4c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f4c1c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4c24: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6f4c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f4c28: 0x24421c48  addiu       $v0, $v0, 0x1C48
    ctx->pc = 0x6f4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x6f4c2c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6f4c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4c30: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f4c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f4c34: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6f4c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6f4c38: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6f4c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f4c3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6f4c3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4c40: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x6f4c40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x6f4c44: 0x10c50013  beq         $a2, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F4C44u;
    {
        const bool branch_taken_0x6f4c44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x6F4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4C44u;
        // 0x6f4c48: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4c44) {
            ctx->pc = 0x6F4C94u;
            goto label_6f4c94;
        }
    }
    ctx->pc = 0x6F4C4Cu;
    // 0x6f4c4c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4c50: 0x24422020  addiu       $v0, $v0, 0x2020
    ctx->pc = 0x6f4c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8224));
    // 0x6f4c54: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f4c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f4c58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6f4c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f4c5c: 0x1065000d  beq         $v1, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x6F4C5Cu;
    {
        const bool branch_taken_0x6f4c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x6F4C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4C5Cu;
        // 0x6f4c60: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4c5c) {
            ctx->pc = 0x6F4C94u;
            goto label_6f4c94;
        }
    }
    ctx->pc = 0x6F4C64u;
    // 0x6f4c64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f4c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f4c68: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6f4c68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f4c6c: 0x24451ab0  addiu       $a1, $v0, 0x1AB0
    ctx->pc = 0x6f4c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6832));
    // 0x6f4c70: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4C70u;
    {
        const bool branch_taken_0x6f4c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4C70u;
        // 0x6f4c74: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4c70) {
            ctx->pc = 0x6F4C80u;
            goto label_6f4c80;
        }
    }
    ctx->pc = 0x6F4C78u;
    // 0x6f4c78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4C78u;
    {
        const bool branch_taken_0x6f4c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4C78u;
        // 0x6f4c7c: 0x24480008  addiu       $t0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4c78) {
            ctx->pc = 0x6F4C88u;
            goto label_6f4c88;
        }
    }
    ctx->pc = 0x6F4C80u;
label_6f4c80:
    // 0x6f4c80: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f4c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f4c84: 0x24489ea8  addiu       $t0, $v0, -0x6158
    ctx->pc = 0x6f4c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942376));
label_6f4c88:
    // 0x6f4c88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4C88u;
    SET_GPR_U32(ctx, 31, 0x6F4C90u);
    ctx->pc = 0x6F4C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4C88u;
    // 0x6f4c8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4C88u, 0x6F4C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4C90u;
label_6f4c90:
    // 0x6f4c90: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6f4c90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f4c94:
    // 0x6f4c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4c98: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x6f4c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4C9Cu;
        // 0x6f4ca0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4CA4u;
    // 0x6f4ca4: 0x0  nop
    ctx->pc = 0x6f4ca4u;
    // NOP
}
