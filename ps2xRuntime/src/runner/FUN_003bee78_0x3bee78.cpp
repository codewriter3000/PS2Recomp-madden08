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

// Function: FUN_003bee78
// Address: 0x3bee78 - 0x3beed8
void FUN_003bee78_0x3bee78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bee78_0x3bee78");
#endif

    switch (ctx->pc) {
        case 0x3bee8cu: goto label_3bee8c;
        case 0x3bee94u: goto label_3bee94;
        case 0x3beec4u: goto label_3beec4;
        default: break;
    }

    ctx->pc = 0x3bee78u;

    // 0x3bee78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bee78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bee7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bee7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bee80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bee80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bee84: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3BEE84u;
    SET_GPR_U32(ctx, 31, 0x3BEE8Cu);
    ctx->pc = 0x3BEE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEE84u;
    // 0x3bee88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BEE84u, 0x3BEE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE8Cu;
label_3bee8c:
    // 0x3bee8c: 0xc1197a4  jal         func_465E90
    ctx->pc = 0x3BEE8Cu;
    SET_GPR_U32(ctx, 31, 0x3BEE94u);
    ctx->pc = 0x3BEE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEE8Cu;
    // 0x3bee90: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3BEE8Cu, 0x3BEE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE94u;
label_3bee94:
    // 0x3bee94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bee94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bee98: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bee98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bee9c: 0x24632c00  addiu       $v1, $v1, 0x2C00
    ctx->pc = 0x3bee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11264));
    // 0x3beea0: 0x24422c30  addiu       $v0, $v0, 0x2C30
    ctx->pc = 0x3beea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11312));
    // 0x3beea4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3beea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x3beea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3beea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3beeac: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3beeacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3beeb0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3beeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3beeb4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3beeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x3beeb8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3beeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x3beebc: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x3BEEBCu;
    SET_GPR_U32(ctx, 31, 0x3BEEC4u);
    ctx->pc = 0x3BEEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEEBCu;
    // 0x3beec0: 0xaf904964  sw          $s0, 0x4964($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 18788), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3BEEBCu, 0x3BEEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEEC4u;
label_3beec4:
    // 0x3beec4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3beec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3beec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3beec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3beecc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3beeccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3beed0: 0x3e00008  jr          $ra
    ctx->pc = 0x3BEED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEED0u;
        // 0x3beed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEED8u;
}
