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

// Function: sub_0045ED38
// Address: 0x45ed38 - 0x45ed88
void sub_0045ED38_0x45ed38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045ED38_0x45ed38");
#endif

    switch (ctx->pc) {
        case 0x45ed5cu: goto label_45ed5c;
        case 0x45ed70u: goto label_45ed70;
        default: break;
    }

    ctx->pc = 0x45ed38u;

    // 0x45ed38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45ed38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45ed3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45ed3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45ed40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45ed40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ed44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45ed48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x45ed48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ed4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ed4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ed50: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x45ed50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ed54: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x45ED54u;
    SET_GPR_U32(ctx, 31, 0x45ED5Cu);
    ctx->pc = 0x45ED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ED54u;
    // 0x45ed58: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45ED54u, 0x45ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ED5Cu;
label_45ed5c:
    // 0x45ed5c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x45ed5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45ed60: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x45ed60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ed64: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x45ed64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x45ed68: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x45ED68u;
    SET_GPR_U32(ctx, 31, 0x45ED70u);
    ctx->pc = 0x45ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ED68u;
    // 0x45ed6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x45ED68u, 0x45ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ED70u;
label_45ed70:
    // 0x45ed70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45ed70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45ed74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45ed74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45ed78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ed78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ed7c: 0x3e00008  jr          $ra
    ctx->pc = 0x45ED7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ED7Cu;
        // 0x45ed80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ED7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45ED84u;
    // 0x45ed84: 0x0  nop
    ctx->pc = 0x45ed84u;
    // NOP
}
