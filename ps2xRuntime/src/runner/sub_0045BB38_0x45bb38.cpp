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

// Function: sub_0045BB38
// Address: 0x45bb38 - 0x45bb90
void sub_0045BB38_0x45bb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BB38_0x45bb38");
#endif

    switch (ctx->pc) {
        case 0x45bb64u: goto label_45bb64;
        default: break;
    }

    ctx->pc = 0x45bb38u;

    // 0x45bb38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45bb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45bb3c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x45bb3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bb40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45bb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45bb44: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x45bb44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bb48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45bb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45bb4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45bb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bb50: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x45bb50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bb54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45bb58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45bb58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bb5c: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x45BB5Cu;
    SET_GPR_U32(ctx, 31, 0x45BB64u);
    ctx->pc = 0x45BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BB5Cu;
    // 0x45bb60: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x45BB5Cu, 0x45BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BB64u;
label_45bb64:
    // 0x45bb64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45bb64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45bb68: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x45bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x45bb6c: 0x24635928  addiu       $v1, $v1, 0x5928
    ctx->pc = 0x45bb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22824));
    // 0x45bb70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45bb70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bb74: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45bb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45bb78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45bb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45bb7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45bb7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bb80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bb84: 0x3e00008  jr          $ra
    ctx->pc = 0x45BB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BB84u;
        // 0x45bb88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BB8Cu;
    // 0x45bb8c: 0x0  nop
    ctx->pc = 0x45bb8cu;
    // NOP
}
