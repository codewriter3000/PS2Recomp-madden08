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

// Function: FUN_0083bb78
// Address: 0x83bb78 - 0x83bbc0
void FUN_0083bb78_0x83bb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bb78_0x83bb78");
#endif

    switch (ctx->pc) {
        case 0x83bbacu: goto label_83bbac;
        default: break;
    }

    ctx->pc = 0x83bb78u;

    // 0x83bb78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83bb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83bb7c: 0x93824dc3  lbu         $v0, 0x4DC3($gp)
    ctx->pc = 0x83bb7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19907)));
    // 0x83bb80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83bb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83bb84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83bb88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83BB88u;
    {
        const bool branch_taken_0x83bb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BB88u;
        // 0x83bb8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bb88) {
            ctx->pc = 0x83BB98u;
            goto label_83bb98;
        }
    }
    ctx->pc = 0x83BB90u;
    // 0x83bb90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83BB90u;
    {
        const bool branch_taken_0x83bb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BB90u;
        // 0x83bb94: 0xa3804dc3  sb          $zero, 0x4DC3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 19907), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bb90) {
            ctx->pc = 0x83BBACu;
            goto label_83bbac;
        }
    }
    ctx->pc = 0x83BB98u;
label_83bb98:
    // 0x83bb98: 0x3c10001f  lui         $s0, 0x1F
    ctx->pc = 0x83bb98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    // 0x83bb9c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x83bb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x83bba0: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x83bba0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x83bba4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x83BBA4u;
    SET_GPR_U32(ctx, 31, 0x83BBACu);
    ctx->pc = 0x83BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BBA4u;
    // 0x83bba8: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BBA4u, 0x83BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BBACu;
label_83bbac:
    // 0x83bbac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83bbacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bbb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83bbb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83bbb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83bbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x83BBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BBB8u;
        // 0x83bbbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BBC0u;
}
