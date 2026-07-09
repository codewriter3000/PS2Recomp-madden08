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

// Function: sub_007AF948
// Address: 0x7af948 - 0x7af9a0
void sub_007AF948_0x7af948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF948_0x7af948");
#endif

    ctx->pc = 0x7af948u;

    // 0x7af948: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7af948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7af94c: 0x51b00  sll         $v1, $a1, 12
    ctx->pc = 0x7af94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 12));
    // 0x7af950: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x7af950u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7af954: 0x433823  subu        $a3, $v0, $v1
    ctx->pc = 0x7af954u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7af958: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x7af958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7af95c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AF95Cu;
    {
        const bool branch_taken_0x7af95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF95Cu;
        // 0x7af960: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af95c) {
            ctx->pc = 0x7AF96Cu;
            goto label_7af96c;
        }
    }
    ctx->pc = 0x7AF964u;
    // 0x7af964: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7AF964u;
    {
        const bool branch_taken_0x7af964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF964u;
        // 0x7af968: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af964) {
            ctx->pc = 0x7AF980u;
            goto label_7af980;
        }
    }
    ctx->pc = 0x7AF96Cu;
label_7af96c:
    // 0x7af96c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7af96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7af970: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x7af970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7af974: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AF974u;
    {
        const bool branch_taken_0x7af974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF974u;
        // 0x7af978: 0x51b00  sll         $v1, $a1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af974) {
            ctx->pc = 0x7AF988u;
            goto label_7af988;
        }
    }
    ctx->pc = 0x7AF97Cu;
    // 0x7af97c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7af97cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7af980:
    // 0x7af980: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7af980u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7af984: 0x51b00  sll         $v1, $a1, 12
    ctx->pc = 0x7af984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 12));
label_7af988:
    // 0x7af988: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x7af988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af98c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7af98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7af990: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF990u;
        // 0x7af994: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF998u;
    // 0x7af998: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x7af998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x7af99c: 0x0  nop
    ctx->pc = 0x7af99cu;
    // NOP
}
