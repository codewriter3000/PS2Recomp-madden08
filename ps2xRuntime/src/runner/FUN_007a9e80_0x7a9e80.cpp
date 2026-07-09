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

// Function: FUN_007a9e80
// Address: 0x7a9e80 - 0x7a9ee0
void FUN_007a9e80_0x7a9e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a9e80_0x7a9e80");
#endif

    switch (ctx->pc) {
        case 0x7a9e98u: goto label_7a9e98;
        case 0x7a9ea8u: goto label_7a9ea8;
        default: break;
    }

    ctx->pc = 0x7a9e80u;

    // 0x7a9e80: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7a9e80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9e84: 0x3405fffe  ori         $a1, $zero, 0xFFFE
    ctx->pc = 0x7a9e84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x7a9e88: 0x95280004  lhu         $t0, 0x4($t1)
    ctx->pc = 0x7a9e88u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x7a9e8c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x7a9e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7a9e90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a9e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9e94: 0x0  nop
    ctx->pc = 0x7a9e94u;
    // NOP
label_7a9e98:
    // 0x7a9e98: 0x1105000a  beq         $t0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7A9E98u;
    {
        const bool branch_taken_0x7a9e98 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        ctx->pc = 0x7A9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9E98u;
        // 0x7a9e9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9e98) {
            ctx->pc = 0x7A9EC4u;
            goto label_7a9ec4;
        }
    }
    ctx->pc = 0x7A9EA0u;
    // 0x7a9ea0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a9ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a9ea4: 0x0  nop
    ctx->pc = 0x7a9ea4u;
    // NOP
label_7a9ea8:
    // 0x7a9ea8: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x7a9ea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7a9eac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A9EACu;
    {
        const bool branch_taken_0x7a9eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9EACu;
        // 0x7a9eb0: 0x871818  mult        $v1, $a0, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9eac) {
            ctx->pc = 0x7A9ED0u;
            goto label_7a9ed0;
        }
    }
    ctx->pc = 0x7A9EB4u;
    // 0x7a9eb4: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x7a9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x7a9eb8: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x7a9eb8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a9ebc: 0x5465fffa  bnel        $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A9EBCu;
    {
        const bool branch_taken_0x7a9ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a9ebc) {
            ctx->pc = 0x7A9EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9EBCu;
            // 0x7a9ec0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9ea8;
        }
    }
    ctx->pc = 0x7A9EC4u;
label_7a9ec4:
    // 0x7a9ec4: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x7a9ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7a9ec8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a9ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ecc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x7a9eccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7a9ed0:
    // 0x7a9ed0: 0x10c0fff1  beqz        $a2, . + 4 + (-0xF << 2)
    ctx->pc = 0x7A9ED0u;
    {
        const bool branch_taken_0x7a9ed0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9ED0u;
        // 0x7a9ed4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9ed0) {
            ctx->pc = 0x7A9E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9e98;
        }
    }
    ctx->pc = 0x7A9ED8u;
    // 0x7a9ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9ED8u;
        // 0x7a9edc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9EE0u;
}
