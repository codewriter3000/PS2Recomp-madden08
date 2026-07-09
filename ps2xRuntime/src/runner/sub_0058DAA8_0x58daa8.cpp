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

// Function: sub_0058DAA8
// Address: 0x58daa8 - 0x58dae0
void sub_0058DAA8_0x58daa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058DAA8_0x58daa8");
#endif

    switch (ctx->pc) {
        case 0x58dad0u: goto label_58dad0;
        default: break;
    }

    ctx->pc = 0x58daa8u;

    // 0x58daa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58daa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58daac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x58daacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58dab0: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x58dab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x58dab4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x58dab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x58dab8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x58dab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x58dabc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58dabcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58dac0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58dac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58dac4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x58dac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58dac8: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58DAC8u;
    SET_GPR_U32(ctx, 31, 0x58DAD0u);
    ctx->pc = 0x58DACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DAC8u;
    // 0x58dacc: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58DAC8u, 0x58DAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DAD0u;
label_58dad0:
    // 0x58dad0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58dad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58dad4: 0x3e00008  jr          $ra
    ctx->pc = 0x58DAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DAD4u;
        // 0x58dad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DADCu;
    // 0x58dadc: 0x0  nop
    ctx->pc = 0x58dadcu;
    // NOP
}
