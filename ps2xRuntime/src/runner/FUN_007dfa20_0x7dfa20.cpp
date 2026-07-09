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

// Function: FUN_007dfa20
// Address: 0x7dfa20 - 0x7dfa58
void FUN_007dfa20_0x7dfa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dfa20_0x7dfa20");
#endif

    switch (ctx->pc) {
        case 0x7dfa34u: goto label_7dfa34;
        default: break;
    }

    ctx->pc = 0x7dfa20u;

    // 0x7dfa20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dfa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dfa24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7dfa24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7dfa28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7dfa28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfa2c: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DFA2Cu;
    SET_GPR_U32(ctx, 31, 0x7DFA34u);
    ctx->pc = 0x7DFA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFA2Cu;
    // 0x7dfa30: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DFA2Cu, 0x7DFA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFA34u;
label_7dfa34:
    // 0x7dfa34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DFA34u;
    {
        const bool branch_taken_0x7dfa34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA34u;
        // 0x7dfa38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfa34) {
            ctx->pc = 0x7DFA4Cu;
            goto label_7dfa4c;
        }
    }
    ctx->pc = 0x7DFA3Cu;
    // 0x7dfa3c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7dfa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dfa40: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x7dfa40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x7dfa44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7DFA44u;
    {
        const bool branch_taken_0x7dfa44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA44u;
        // 0x7dfa48: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfa44) {
            ctx->pc = 0x7DFA50u;
            goto label_7dfa50;
        }
    }
    ctx->pc = 0x7DFA4Cu;
label_7dfa4c:
    // 0x7dfa4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7dfa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7dfa50:
    // 0x7dfa50: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA50u;
        // 0x7dfa54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFA58u;
}
