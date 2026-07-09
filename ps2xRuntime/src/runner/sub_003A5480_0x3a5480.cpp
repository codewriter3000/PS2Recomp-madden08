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

// Function: sub_003A5480
// Address: 0x3a5480 - 0x3a54e0
void sub_003A5480_0x3a5480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5480_0x3a5480");
#endif

    switch (ctx->pc) {
        case 0x3a5498u: goto label_3a5498;
        case 0x3a54a8u: goto label_3a54a8;
        case 0x3a54b8u: goto label_3a54b8;
        case 0x3a54c4u: goto label_3a54c4;
        default: break;
    }

    ctx->pc = 0x3a5480u;

    // 0x3a5480: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a5480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a5484: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a5484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a5488: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a5488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3a548c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3a548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3a5490: 0xc0ca1d8  jal         func_328760
    ctx->pc = 0x3A5490u;
    SET_GPR_U32(ctx, 31, 0x3A5498u);
    ctx->pc = 0x3A5494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5490u;
    // 0x3a5494: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328760u, 0x3A5490u, 0x3A5498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5498u;
label_3a5498:
    // 0x3a5498: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a5498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a549c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a549cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a54a0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A54A0u;
    SET_GPR_U32(ctx, 31, 0x3A54A8u);
    ctx->pc = 0x3A54A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A54A0u;
    // 0x3a54a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A54A0u, 0x3A54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A54A8u;
label_3a54a8:
    // 0x3a54a8: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x3a54a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3a54ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a54acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a54b0: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A54B0u;
    SET_GPR_U32(ctx, 31, 0x3A54B8u);
    ctx->pc = 0x3A54B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A54B0u;
    // 0x3a54b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A54B0u, 0x3A54B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A54B8u;
label_3a54b8:
    // 0x3a54b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a54b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a54bc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A54BCu;
    SET_GPR_U32(ctx, 31, 0x3A54C4u);
    ctx->pc = 0x3A54C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A54BCu;
    // 0x3a54c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A54BCu, 0x3A54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A54C4u;
label_3a54c4:
    // 0x3a54c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3a54c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a54c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a54c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a54cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a54ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a54d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a54d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a54d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A54D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A54D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A54D4u;
        // 0x3a54d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A54D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A54DCu;
    // 0x3a54dc: 0x0  nop
    ctx->pc = 0x3a54dcu;
    // NOP
}
