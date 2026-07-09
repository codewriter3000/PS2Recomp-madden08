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

// Function: sub_005DD080
// Address: 0x5dd080 - 0x5dd0d8
void sub_005DD080_0x5dd080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DD080_0x5dd080");
#endif

    ctx->pc = 0x5dd080u;

    // 0x5dd080: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x5dd080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5dd084: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5dd084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5dd088: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd08c: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x5dd08cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5dd090: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5DD090u;
    {
        const bool branch_taken_0x5dd090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD090u;
        // 0x5dd094: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd090) {
            ctx->pc = 0x5DD0BCu;
            goto label_5dd0bc;
        }
    }
    ctx->pc = 0x5DD098u;
    // 0x5dd098: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5dd098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5dd09c: 0x2442d520  addiu       $v0, $v0, -0x2AE0
    ctx->pc = 0x5dd09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956320));
    // 0x5dd0a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5dd0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5dd0a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5dd0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5dd0a8: 0x800008  jr          $a0
    ctx->pc = 0x5DD0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5DD0B0u: goto label_5dd0b0;
            case 0x5DD0C4u: goto label_5dd0c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD0A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5DD0B0u;
label_5dd0b0:
    // 0x5dd0b0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5dd0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5dd0b4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5dd0b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5dd0b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd0b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5dd0bc:
    // 0x5dd0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD0C4u;
label_5dd0c4:
    // 0x5dd0c4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5dd0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5dd0c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD0D4u;
    // 0x5dd0d4: 0x0  nop
    ctx->pc = 0x5dd0d4u;
    // NOP
}
