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

// Function: sub_006C9C08
// Address: 0x6c9c08 - 0x6c9c70
void sub_006C9C08_0x6c9c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9C08_0x6c9c08");
#endif

    switch (ctx->pc) {
        case 0x6c9c50u: goto label_6c9c50;
        default: break;
    }

    ctx->pc = 0x6c9c08u;

    // 0x6c9c08: 0x8f83bd94  lw          $v1, -0x426C($gp)
    ctx->pc = 0x6c9c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950292)));
    // 0x6c9c0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c9c0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c9c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c9c14: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6c9c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9c18: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x6c9c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6c9c1c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C9C1Cu;
    {
        const bool branch_taken_0x6c9c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9C1Cu;
        // 0x6c9c20: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9c1c) {
            ctx->pc = 0x6C9C60u;
            goto label_6c9c60;
        }
    }
    ctx->pc = 0x6C9C24u;
    // 0x6c9c24: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6c9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6c9c28: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x6c9c28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6c9c2c: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x6c9c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x6c9c30: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x6c9c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6c9c34: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6c9c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6c9c38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6c9c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6c9c3c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x6c9c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x6c9c40: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x6c9c40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x6c9c44: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6c9c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9c48: 0xc1b2644  jal         func_6C9910
    ctx->pc = 0x6C9C48u;
    SET_GPR_U32(ctx, 31, 0x6C9C50u);
    ctx->pc = 0x6C9C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9C48u;
    // 0x6c9c4c: 0xaf85bd94  sw          $a1, -0x426C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950292), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9910u, 0x6C9C48u, 0x6C9C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9C50u;
label_6c9c50:
    // 0x6c9c50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9C50u;
    {
        const bool branch_taken_0x6c9c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9C50u;
        // 0x6c9c54: 0x8f82bd98  lw          $v0, -0x4268($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9c50) {
            ctx->pc = 0x6C9C60u;
            goto label_6c9c60;
        }
    }
    ctx->pc = 0x6C9C58u;
    // 0x6c9c58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6c9c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6c9c5c: 0xaf82bd98  sw          $v0, -0x4268($gp)
    ctx->pc = 0x6c9c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950296), GPR_U32(ctx, 2));
label_6c9c60:
    // 0x6c9c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9c64: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9C64u;
        // 0x6c9c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9C6Cu;
    // 0x6c9c6c: 0x0  nop
    ctx->pc = 0x6c9c6cu;
    // NOP
}
