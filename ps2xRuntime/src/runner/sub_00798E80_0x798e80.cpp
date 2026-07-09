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

// Function: sub_00798E80
// Address: 0x798e80 - 0x798ec0
void sub_00798E80_0x798e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798E80_0x798e80");
#endif

    switch (ctx->pc) {
        case 0x798eb0u: goto label_798eb0;
        default: break;
    }

    ctx->pc = 0x798e80u;

    // 0x798e80: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x798e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x798e84: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x798e84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x798e88: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x798e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x798e8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x798e8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x798e90: 0x8cc20a34  lw          $v0, 0xA34($a2)
    ctx->pc = 0x798e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 2612)));
    // 0x798e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x798e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x798e98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x798e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x798e9c: 0x8c44004c  lw          $a0, 0x4C($v0)
    ctx->pc = 0x798e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x798ea0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x798EA0u;
    {
        const bool branch_taken_0x798ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x798EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798EA0u;
        // 0x798ea4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798ea0) {
            ctx->pc = 0x798EB4u;
            goto label_798eb4;
        }
    }
    ctx->pc = 0x798EA8u;
    // 0x798ea8: 0xc1e6552  jal         func_799548
    ctx->pc = 0x798EA8u;
    SET_GPR_U32(ctx, 31, 0x798EB0u);
    ctx->pc = 0x799548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799548u, 0x798EA8u, 0x798EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798EB0u;
label_798eb0:
    // 0x798eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x798eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_798eb4:
    // 0x798eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x798EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798EB4u;
        // 0x798eb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798EBCu;
    // 0x798ebc: 0x0  nop
    ctx->pc = 0x798ebcu;
    // NOP
}
