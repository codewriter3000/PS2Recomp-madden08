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

// Function: sub_0046C4C8
// Address: 0x46c4c8 - 0x46c530
void sub_0046C4C8_0x46c4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C4C8_0x46c4c8");
#endif

    switch (ctx->pc) {
        case 0x46c4fcu: goto label_46c4fc;
        default: break;
    }

    ctx->pc = 0x46c4c8u;

    // 0x46c4c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46c4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46c4cc: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x46c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c4d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46c4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46c4d4: 0x829018  mult        $s2, $a0, $v0
    ctx->pc = 0x46c4d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x46c4d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46c4dc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46c4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x46c4e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46c4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46c4e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c4e8: 0x26103590  addiu       $s0, $s0, 0x3590
    ctx->pc = 0x46c4e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13712));
    // 0x46c4ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46c4ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c4f0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x46c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x46c4f4: 0xc1ebc20  jal         func_7AF080
    ctx->pc = 0x46C4F4u;
    SET_GPR_U32(ctx, 31, 0x46C4FCu);
    ctx->pc = 0x46C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C4F4u;
    // 0x46c4f8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF080u, 0x46C4F4u, 0x46C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C4FCu;
label_46c4fc:
    // 0x46c4fc: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x46c4fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x46c500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c504: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x46c504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x46c508: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46c508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c50c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46c50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c510: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46c510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c514: 0x3e00008  jr          $ra
    ctx->pc = 0x46C514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C514u;
        // 0x46c518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C51Cu;
    // 0x46c51c: 0x0  nop
    ctx->pc = 0x46c51cu;
    // NOP
    // 0x46c520: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x46c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x46c524: 0x0  nop
    ctx->pc = 0x46c524u;
    // NOP
    // 0x46c528: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x46c528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x46c52c: 0x0  nop
    ctx->pc = 0x46c52cu;
    // NOP
}
