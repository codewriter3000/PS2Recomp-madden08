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

// Function: sub_001F8168
// Address: 0x1f8168 - 0x1f81d8
void sub_001F8168_0x1f8168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8168_0x1f8168");
#endif

    switch (ctx->pc) {
        case 0x1f8194u: goto label_1f8194;
        case 0x1f81b4u: goto label_1f81b4;
        case 0x1f81c4u: goto label_1f81c4;
        default: break;
    }

    ctx->pc = 0x1f8168u;

    // 0x1f8168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f8168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f816c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1f816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f8170: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f8170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f8174: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1f8174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1f8178: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f8178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f817c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f817cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f8180: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f8180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f8184: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1f8184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1f8188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f818c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F818Cu;
    SET_GPR_U32(ctx, 31, 0x1F8194u);
    ctx->pc = 0x1F8190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F818Cu;
    // 0x1f8190: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F818Cu, 0x1F8194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8194u;
label_1f8194:
    // 0x1f8194: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1f8194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8198: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x1f8198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1f819c: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1F819Cu;
    {
        const bool branch_taken_0x1f819c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f819c) {
            ctx->pc = 0x1F81A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F819Cu;
            // 0x1f81a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F81C8u;
            goto label_1f81c8;
        }
    }
    ctx->pc = 0x1F81A4u;
    // 0x1f81a4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F81A4u;
    {
        const bool branch_taken_0x1f81a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81A4u;
        // 0x1f81a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81a4) {
            ctx->pc = 0x1F81C8u;
            goto label_1f81c8;
        }
    }
    ctx->pc = 0x1F81ACu;
    // 0x1f81ac: 0xc07d1de  jal         func_1F4778
    ctx->pc = 0x1F81ACu;
    SET_GPR_U32(ctx, 31, 0x1F81B4u);
    ctx->pc = 0x1F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4778u, 0x1F81ACu, 0x1F81B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81B4u;
label_1f81b4:
    // 0x1f81b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F81B4u;
    {
        const bool branch_taken_0x1f81b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81B4u;
        // 0x1f81b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81b4) {
            ctx->pc = 0x1F81C8u;
            goto label_1f81c8;
        }
    }
    ctx->pc = 0x1F81BCu;
    // 0x1f81bc: 0xc07d234  jal         func_1F48D0
    ctx->pc = 0x1F81BCu;
    SET_GPR_U32(ctx, 31, 0x1F81C4u);
    ctx->pc = 0x1F48D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48D0u, 0x1F81BCu, 0x1F81C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81C4u;
label_1f81c4:
    // 0x1f81c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f81c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1f81c8:
    // 0x1f81c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f81c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f81cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F81CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81CCu;
        // 0x1f81d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F81CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F81D4u;
    // 0x1f81d4: 0x0  nop
    ctx->pc = 0x1f81d4u;
    // NOP
}
