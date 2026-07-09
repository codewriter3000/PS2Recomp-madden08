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

// Function: sub_0032DAA8
// Address: 0x32daa8 - 0x32daf0
void sub_0032DAA8_0x32daa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DAA8_0x32daa8");
#endif

    ctx->pc = 0x32daa8u;

    // 0x32daa8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32daa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32daac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x32daacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32dab0: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x32dab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x32dab4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32DAB4u;
    {
        const bool branch_taken_0x32dab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DAB4u;
        // 0x32dab8: 0x318c0  sll         $v1, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dab4) {
            ctx->pc = 0x32DAE4u;
            goto label_32dae4;
        }
    }
    ctx->pc = 0x32DABCu;
    // 0x32dabc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x32dabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32dac0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x32dac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x32dac4: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x32dac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x32dac8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x32dac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32dacc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32daccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32dad0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x32dad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x32dad4: 0xe44c0008  swc1        $f12, 0x8($v0)
    ctx->pc = 0x32dad4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x32dad8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x32dad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32dadc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x32dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x32dae0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x32dae0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_32dae4:
    // 0x32dae4: 0x3e00008  jr          $ra
    ctx->pc = 0x32DAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DAECu;
    // 0x32daec: 0x0  nop
    ctx->pc = 0x32daecu;
    // NOP
}
