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

// Function: FUN_0032f1d8
// Address: 0x32f1d8 - 0x32f230
void FUN_0032f1d8_0x32f1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032f1d8_0x32f1d8");
#endif

    switch (ctx->pc) {
        case 0x32f1fcu: goto label_32f1fc;
        case 0x32f20cu: goto label_32f20c;
        case 0x32f21cu: goto label_32f21c;
        default: break;
    }

    ctx->pc = 0x32f1d8u;

    // 0x32f1d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32f1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32f1dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32f1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32f1e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32f1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32f1e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32f1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f1e8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x32f1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f1ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32f1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32f1f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x32f1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f1f4: 0xc0cbac4  jal         func_32EB10
    ctx->pc = 0x32F1F4u;
    SET_GPR_U32(ctx, 31, 0x32F1FCu);
    ctx->pc = 0x32F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F1F4u;
    // 0x32f1f8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EB10u, 0x32F1F4u, 0x32F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F1FCu;
label_32f1fc:
    // 0x32f1fc: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x32f1fcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32f200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f204: 0xc0cbb04  jal         func_32EC10
    ctx->pc = 0x32F204u;
    SET_GPR_U32(ctx, 31, 0x32F20Cu);
    ctx->pc = 0x32F208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F204u;
    // 0x32f208: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EC10u, 0x32F204u, 0x32F20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F20Cu;
label_32f20c:
    // 0x32f20c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f210: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32f210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f214: 0xc0cbba2  jal         func_32EE88
    ctx->pc = 0x32F214u;
    SET_GPR_U32(ctx, 31, 0x32F21Cu);
    ctx->pc = 0x32F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F214u;
    // 0x32f218: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EE88u, 0x32F214u, 0x32F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F21Cu;
label_32f21c:
    // 0x32f21c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32f21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32f220: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32f220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32f224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32f224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f228: 0x3e00008  jr          $ra
    ctx->pc = 0x32F228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F228u;
        // 0x32f22c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F230u;
}
