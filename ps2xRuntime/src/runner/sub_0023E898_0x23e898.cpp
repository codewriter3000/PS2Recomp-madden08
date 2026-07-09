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

// Function: sub_0023E898
// Address: 0x23e898 - 0x23e8d0
void sub_0023E898_0x23e898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E898_0x23e898");
#endif

    ctx->pc = 0x23e898u;

    // 0x23e898: 0x9782df38  lhu         $v0, -0x20C8($gp)
    ctx->pc = 0x23e898u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958904)));
    // 0x23e89c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23e89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23e8a0: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E8A0u;
    {
        const bool branch_taken_0x23e8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x23E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8A0u;
        // 0x23e8a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e8a0) {
            ctx->pc = 0x23E8B4u;
            goto label_23e8b4;
        }
    }
    ctx->pc = 0x23E8A8u;
    // 0x23e8a8: 0x8f82df3c  lw          $v0, -0x20C4($gp)
    ctx->pc = 0x23e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958908)));
    // 0x23e8ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x23e8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x23e8b0: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x23e8b0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_23e8b4:
    // 0x23e8b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e8b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23e8bc: 0x65100b  movn        $v0, $v1, $a1
    ctx->pc = 0x23e8bcu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x23e8c0: 0xa784df38  sh          $a0, -0x20C8($gp)
    ctx->pc = 0x23e8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958904), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x23E8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8C4u;
        // 0x23e8c8: 0xaf85df3c  sw          $a1, -0x20C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958908), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E8CCu;
    // 0x23e8cc: 0x0  nop
    ctx->pc = 0x23e8ccu;
    // NOP
}
