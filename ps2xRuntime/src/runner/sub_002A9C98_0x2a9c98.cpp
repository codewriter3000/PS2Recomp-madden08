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

// Function: sub_002A9C98
// Address: 0x2a9c98 - 0x2a9cf0
void sub_002A9C98_0x2a9c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9C98_0x2a9c98");
#endif

    switch (ctx->pc) {
        case 0x2a9cccu: goto label_2a9ccc;
        case 0x2a9cdcu: goto label_2a9cdc;
        default: break;
    }

    ctx->pc = 0x2a9c98u;

    // 0x2a9c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a9c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a9c9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a9ca0: 0x244260d0  addiu       $v0, $v0, 0x60D0
    ctx->pc = 0x2a9ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24784));
    // 0x2a9ca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a9ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a9ca8: 0xa4460004  sh          $a2, 0x4($v0)
    ctx->pc = 0x2a9ca8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x8860D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860D4u, _value); } while (0);
    // 0x2a9cac: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x2a9cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2a9cb0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9cb4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2a9cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2a9cb8: 0x24a5f3b0  addiu       $a1, $a1, -0xC50
    ctx->pc = 0x2a9cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964144));
    // 0x2a9cbc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a9cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9cc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9CC4u;
    SET_GPR_U32(ctx, 31, 0x2A9CCCu);
    ctx->pc = 0x2A9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9CC4u;
    // 0x2a9cc8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9CC4u, 0x2A9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9CCCu;
label_2a9ccc:
    // 0x2a9ccc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A9CCCu;
    {
        const bool branch_taken_0x2a9ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9CCCu;
        // 0x2a9cd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9ccc) {
            ctx->pc = 0x2A9CE0u;
            goto label_2a9ce0;
        }
    }
    ctx->pc = 0x2A9CD4u;
    // 0x2a9cd4: 0xc097c3e  jal         func_25F0F8
    ctx->pc = 0x2A9CD4u;
    SET_GPR_U32(ctx, 31, 0x2A9CDCu);
    ctx->pc = 0x2A9CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9CD4u;
    // 0x2a9cd8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F0F8u, 0x2A9CD4u, 0x2A9CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9CDCu;
label_2a9cdc:
    // 0x2a9cdc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a9cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a9ce0:
    // 0x2a9ce0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a9ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a9ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9CE4u;
        // 0x2a9ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9CECu;
    // 0x2a9cec: 0x0  nop
    ctx->pc = 0x2a9cecu;
    // NOP
}
