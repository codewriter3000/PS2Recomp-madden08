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

// Function: FUN_007aa788
// Address: 0x7aa788 - 0x7aa7d0
void FUN_007aa788_0x7aa788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aa788_0x7aa788");
#endif

    switch (ctx->pc) {
        case 0x7aa798u: goto label_7aa798;
        default: break;
    }

    ctx->pc = 0x7aa788u;

    // 0x7aa788: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa788u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa78c: 0x24830190  addiu       $v1, $a0, 0x190
    ctx->pc = 0x7aa78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    // 0x7aa790: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7aa790u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7aa794: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7aa794u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_7aa798:
    // 0x7aa798: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AA798u;
    {
        const bool branch_taken_0x7aa798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa798) {
            ctx->pc = 0x7AA79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA798u;
            // 0x7aa79c: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA7BCu;
            goto label_7aa7bc;
        }
    }
    ctx->pc = 0x7AA7A0u;
    // 0x7aa7a0: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7aa7a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7aa7a4: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AA7A4u;
    {
        const bool branch_taken_0x7aa7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7aa7a4) {
            ctx->pc = 0x7AA7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA7A4u;
            // 0x7aa7a8: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA7BCu;
            goto label_7aa7bc;
        }
    }
    ctx->pc = 0x7AA7ACu;
    // 0x7aa7ac: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x7aa7acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7aa7b0: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x7aa7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7aa7b4: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x7aa7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x7aa7b8: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x7aa7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
label_7aa7bc:
    // 0x7aa7bc: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7aa7bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7aa7c0: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x7AA7C0u;
    {
        const bool branch_taken_0x7aa7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aa7c0) {
            ctx->pc = 0x7AA7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA7C0u;
            // 0x7aa7c4: 0x94820006  lhu         $v0, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa798;
        }
    }
    ctx->pc = 0x7AA7C8u;
    // 0x7aa7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA7D0u;
}
