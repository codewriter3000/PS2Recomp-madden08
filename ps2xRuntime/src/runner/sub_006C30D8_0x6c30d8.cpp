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

// Function: sub_006C30D8
// Address: 0x6c30d8 - 0x6c3130
void sub_006C30D8_0x6c30d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C30D8_0x6c30d8");
#endif

    ctx->pc = 0x6c30d8u;

    // 0x6c30d8: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6c30d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c30dc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C30DCu;
    {
        const bool branch_taken_0x6c30dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C30E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C30DCu;
        // 0x6c30e0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c30dc) {
            ctx->pc = 0x6C3124u;
            goto label_6c3124;
        }
    }
    ctx->pc = 0x6C30E4u;
    // 0x6c30e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c30e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c30e8: 0x244261a0  addiu       $v0, $v0, 0x61A0
    ctx->pc = 0x6c30e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24992));
    // 0x6c30ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c30ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c30f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c30f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c30f4: 0x800008  jr          $a0
    ctx->pc = 0x6C30F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C30FCu: goto label_6c30fc;
            case 0x6C3108u: goto label_6c3108;
            case 0x6C3114u: goto label_6c3114;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C30F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C30FCu;
label_6c30fc:
    // 0x6c30fc: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x6c30fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6c3100: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C3100u;
    {
        const bool branch_taken_0x6c3100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3100u;
        // 0x6c3104: 0x2403009f  addiu       $v1, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3100) {
            ctx->pc = 0x6C311Cu;
            goto label_6c311c;
        }
    }
    ctx->pc = 0x6C3108u;
label_6c3108:
    // 0x6c3108: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x6c3108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6c310c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C310Cu;
    {
        const bool branch_taken_0x6c310c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C310Cu;
        // 0x6c3110: 0x2403007f  addiu       $v1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c310c) {
            ctx->pc = 0x6C311Cu;
            goto label_6c311c;
        }
    }
    ctx->pc = 0x6C3114u;
label_6c3114:
    // 0x6c3114: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x6c3114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x6c3118: 0x240300ef  addiu       $v1, $zero, 0xEF
    ctx->pc = 0x6c3118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
label_6c311c:
    // 0x6c311c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c311cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c3120: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x6c3120u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_6c3124:
    // 0x6c3124: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C312Cu;
    // 0x6c312c: 0x0  nop
    ctx->pc = 0x6c312cu;
    // NOP
}
