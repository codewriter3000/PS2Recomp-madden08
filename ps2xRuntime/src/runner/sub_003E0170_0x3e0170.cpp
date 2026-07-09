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

// Function: sub_003E0170
// Address: 0x3e0170 - 0x3e01c0
void sub_003E0170_0x3e0170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E0170_0x3e0170");
#endif

    switch (ctx->pc) {
        case 0x3e0178u: goto label_3e0178;
        default: break;
    }

    ctx->pc = 0x3e0170u;

    // 0x3e0170: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x3e0170u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e0174: 0x0  nop
    ctx->pc = 0x3e0174u;
    // NOP
label_3e0178:
    // 0x3e0178: 0x24c2ffbf  addiu       $v0, $a2, -0x41
    ctx->pc = 0x3e0178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967231));
    // 0x3e017c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3e017cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3e0180: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E0180u;
    {
        const bool branch_taken_0x3e0180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0180u;
        // 0x3e0184: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0180) {
            ctx->pc = 0x3E018Cu;
            goto label_3e018c;
        }
    }
    ctx->pc = 0x3E0188u;
    // 0x3e0188: 0x38c60020  xori        $a2, $a2, 0x20
    ctx->pc = 0x3e0188u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)32);
label_3e018c:
    // 0x3e018c: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x3e018cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e0190: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3e0190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3e0194: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3e0194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3e0198: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E0198u;
    {
        const bool branch_taken_0x3e0198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0198u;
        // 0x3e019c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0198) {
            ctx->pc = 0x3E01A4u;
            goto label_3e01a4;
        }
    }
    ctx->pc = 0x3E01A0u;
    // 0x3e01a0: 0x38630020  xori        $v1, $v1, 0x20
    ctx->pc = 0x3e01a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
label_3e01a4:
    // 0x3e01a4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E01A4u;
    {
        const bool branch_taken_0x3e01a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E01A4u;
        // 0x3e01a8: 0xc31023  subu        $v0, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e01a4) {
            ctx->pc = 0x3E01B4u;
            goto label_3e01b4;
        }
    }
    ctx->pc = 0x3E01ACu;
    // 0x3e01ac: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x3E01ACu;
    {
        const bool branch_taken_0x3e01ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e01ac) {
            ctx->pc = 0x3E01B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E01ACu;
            // 0x3e01b0: 0x80860000  lb          $a2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0178;
        }
    }
    ctx->pc = 0x3E01B4u;
label_3e01b4:
    // 0x3e01b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E01B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E01B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E01BCu;
    // 0x3e01bc: 0x0  nop
    ctx->pc = 0x3e01bcu;
    // NOP
}
