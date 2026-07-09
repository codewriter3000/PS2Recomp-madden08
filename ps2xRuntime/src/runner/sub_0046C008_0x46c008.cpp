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

// Function: sub_0046C008
// Address: 0x46c008 - 0x46c048
void sub_0046C008_0x46c008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C008_0x46c008");
#endif

    switch (ctx->pc) {
        case 0x46c018u: goto label_46c018;
        default: break;
    }

    ctx->pc = 0x46c008u;

    // 0x46c008: 0x3c03edb8  lui         $v1, 0xEDB8
    ctx->pc = 0x46c008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60856 << 16));
    // 0x46c00c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x46c00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x46c010: 0x34638320  ori         $v1, $v1, 0x8320
    ctx->pc = 0x46c010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33568);
    // 0x46c014: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x46c014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_46c018:
    // 0x46c018: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x46C018u;
    {
        const bool branch_taken_0x46c018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C018u;
        // 0x46c01c: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c018) {
            ctx->pc = 0x46C028u;
            goto label_46c028;
        }
    }
    ctx->pc = 0x46C020u;
    // 0x46c020: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46C020u;
    {
        const bool branch_taken_0x46c020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C020u;
        // 0x46c024: 0x432026  xor         $a0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c020) {
            ctx->pc = 0x46C02Cu;
            goto label_46c02c;
        }
    }
    ctx->pc = 0x46C028u;
label_46c028:
    // 0x46c028: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x46c028u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_46c02c:
    // 0x46c02c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x46c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x46c030: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x46c030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46c034: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x46C034u;
    {
        const bool branch_taken_0x46c034 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x46C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C034u;
        // 0x46c038: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c034) {
            ctx->pc = 0x46C018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46c018;
        }
    }
    ctx->pc = 0x46C03Cu;
    // 0x46c03c: 0x3e00008  jr          $ra
    ctx->pc = 0x46C03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C03Cu;
        // 0x46c040: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C044u;
    // 0x46c044: 0x0  nop
    ctx->pc = 0x46c044u;
    // NOP
}
