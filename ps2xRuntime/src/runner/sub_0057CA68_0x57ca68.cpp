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

// Function: sub_0057CA68
// Address: 0x57ca68 - 0x57cac0
void sub_0057CA68_0x57ca68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057CA68_0x57ca68");
#endif

    switch (ctx->pc) {
        case 0x57ca80u: goto label_57ca80;
        case 0x57ca88u: goto label_57ca88;
        case 0x57ca94u: goto label_57ca94;
        case 0x57caa8u: goto label_57caa8;
        default: break;
    }

    ctx->pc = 0x57ca68u;

    // 0x57ca68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57ca68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57ca6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57ca6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57ca70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57ca70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ca74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57ca74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ca78: 0xc205f86  jal         func_817E18
    ctx->pc = 0x57CA78u;
    SET_GPR_U32(ctx, 31, 0x57CA80u);
    ctx->pc = 0x57CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CA78u;
    // 0x57ca7c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x57CA78u, 0x57CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CA80u;
label_57ca80:
    // 0x57ca80: 0xc205f86  jal         func_817E18
    ctx->pc = 0x57CA80u;
    SET_GPR_U32(ctx, 31, 0x57CA88u);
    ctx->pc = 0x57CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CA80u;
    // 0x57ca84: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x57CA80u, 0x57CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CA88u;
label_57ca88:
    // 0x57ca88: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x57ca88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x57ca8c: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x57CA8Cu;
    SET_GPR_U32(ctx, 31, 0x57CA94u);
    ctx->pc = 0x57CA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CA8Cu;
    // 0x57ca90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x57CA8Cu, 0x57CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CA94u;
label_57ca94:
    // 0x57ca94: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x57ca94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x57ca98: 0x24052e1c  addiu       $a1, $zero, 0x2E1C
    ctx->pc = 0x57ca98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11804));
    // 0x57ca9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ca9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57caa0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x57CAA0u;
    SET_GPR_U32(ctx, 31, 0x57CAA8u);
    ctx->pc = 0x57CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CAA0u;
    // 0x57caa4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x57CAA0u, 0x57CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CAA8u;
label_57caa8:
    // 0x57caa8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x57caa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x57caac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57caacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57cab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57cab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57cab4: 0x3e00008  jr          $ra
    ctx->pc = 0x57CAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CAB4u;
        // 0x57cab8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CABCu;
    // 0x57cabc: 0x0  nop
    ctx->pc = 0x57cabcu;
    // NOP
}
