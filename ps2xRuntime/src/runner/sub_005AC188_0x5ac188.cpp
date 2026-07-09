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

// Function: sub_005AC188
// Address: 0x5ac188 - 0x5ac1e0
void sub_005AC188_0x5ac188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC188_0x5ac188");
#endif

    switch (ctx->pc) {
        case 0x5ac1c4u: goto label_5ac1c4;
        case 0x5ac1ccu: goto label_5ac1cc;
        default: break;
    }

    ctx->pc = 0x5ac188u;

    // 0x5ac188: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ac188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ac18c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ac18cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac190: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ac190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ac194: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ac194u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ac198: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5ac198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ac19c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ac19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ac1a0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ac1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ac1a4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ac1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac1a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5ac1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac1ac: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x5ac1acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x5ac1b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac1b4: 0x34c62044  ori         $a2, $a2, 0x2044
    ctx->pc = 0x5ac1b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8260);
    // 0x5ac1b8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5ac1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5ac1bc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5AC1BCu;
    SET_GPR_U32(ctx, 31, 0x5AC1C4u);
    ctx->pc = 0x5AC1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC1BCu;
    // 0x5ac1c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5AC1BCu, 0x5AC1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC1C4u;
label_5ac1c4:
    // 0x5ac1c4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x5AC1C4u;
    SET_GPR_U32(ctx, 31, 0x5AC1CCu);
    ctx->pc = 0x5AC1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC1C4u;
    // 0x5ac1c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x5AC1C4u, 0x5AC1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC1CCu;
label_5ac1cc:
    // 0x5ac1cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ac1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ac1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC1D4u;
        // 0x5ac1d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC1DCu;
    // 0x5ac1dc: 0x0  nop
    ctx->pc = 0x5ac1dcu;
    // NOP
}
