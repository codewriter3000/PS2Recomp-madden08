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

// Function: sub_0047CA40
// Address: 0x47ca40 - 0x47ca90
void sub_0047CA40_0x47ca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047CA40_0x47ca40");
#endif

    switch (ctx->pc) {
        case 0x47ca5cu: goto label_47ca5c;
        case 0x47ca74u: goto label_47ca74;
        case 0x47ca7cu: goto label_47ca7c;
        default: break;
    }

    ctx->pc = 0x47ca40u;

    // 0x47ca40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47ca40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47ca44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47ca44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ca48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47ca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47ca4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47ca4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ca50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47ca50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47ca54: 0xc15df46  jal         func_577D18
    ctx->pc = 0x47CA54u;
    SET_GPR_U32(ctx, 31, 0x47CA5Cu);
    ctx->pc = 0x47CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CA54u;
    // 0x47ca58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D18u, 0x47CA54u, 0x47CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CA5Cu;
label_47ca5c:
    // 0x47ca5c: 0x8e041c48  lw          $a0, 0x1C48($s0)
    ctx->pc = 0x47ca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x47ca60: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x47ca60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x47ca64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47ca64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ca68: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x47ca68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x47ca6c: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x47CA6Cu;
    SET_GPR_U32(ctx, 31, 0x47CA74u);
    ctx->pc = 0x47CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CA6Cu;
    // 0x47ca70: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x47CA6Cu, 0x47CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CA74u;
label_47ca74:
    // 0x47ca74: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x47CA74u;
    SET_GPR_U32(ctx, 31, 0x47CA7Cu);
    ctx->pc = 0x47CA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CA74u;
    // 0x47ca78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x47CA74u, 0x47CA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CA7Cu;
label_47ca7c:
    // 0x47ca7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47ca7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47ca80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47ca80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47ca84: 0x3e00008  jr          $ra
    ctx->pc = 0x47CA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CA84u;
        // 0x47ca88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CA8Cu;
    // 0x47ca8c: 0x0  nop
    ctx->pc = 0x47ca8cu;
    // NOP
}
