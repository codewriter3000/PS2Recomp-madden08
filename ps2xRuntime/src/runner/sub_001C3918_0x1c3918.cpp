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

// Function: sub_001C3918
// Address: 0x1c3918 - 0x1c3970
void sub_001C3918_0x1c3918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3918_0x1c3918");
#endif

    ctx->pc = 0x1c3918u;

    // 0x1c3918: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3918u;
    {
        const bool branch_taken_0x1c3918 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3918u;
        // 0x1c391c: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3918) {
            ctx->pc = 0x1C3940u;
            goto label_1c3940;
        }
    }
    ctx->pc = 0x1C3920u;
    // 0x1c3920: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x1c3920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1c3924: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1c3924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1c3928: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1c3928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1c392c: 0x2484f120  addiu       $a0, $a0, -0xEE0
    ctx->pc = 0x1c392cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963488));
    // 0x1c3930: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3934: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c3934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c3938: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1c3938u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c393c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c393cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_1c3940:
    // 0x1c3940: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3940u;
    {
        const bool branch_taken_0x1c3940 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3940u;
        // 0x1c3944: 0x818c0  sll         $v1, $t0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3940) {
            ctx->pc = 0x1C3964u;
            goto label_1c3964;
        }
    }
    ctx->pc = 0x1C3948u;
    // 0x1c3948: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1c3948u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1c394c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1c394cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1c3950: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1c3950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1c3954: 0x2442f120  addiu       $v0, $v0, -0xEE0
    ctx->pc = 0x1c3954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963488));
    // 0x1c3958: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c3958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c395c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x1c395cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1c3960: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1c3960u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_1c3964:
    // 0x1c3964: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C396Cu;
    // 0x1c396c: 0x0  nop
    ctx->pc = 0x1c396cu;
    // NOP
}
