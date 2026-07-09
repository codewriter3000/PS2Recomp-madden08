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

// Function: sub_0043A170
// Address: 0x43a170 - 0x43a1d0
void sub_0043A170_0x43a170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043A170_0x43a170");
#endif

    switch (ctx->pc) {
        case 0x43a1a8u: goto label_43a1a8;
        default: break;
    }

    ctx->pc = 0x43a170u;

    // 0x43a170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43a170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43a174: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x43a174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x43a178: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43a178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43a17c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x43a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x43a180: 0x93910d58  lbu         $s1, 0xD58($gp)
    ctx->pc = 0x43a180u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3416)));
    // 0x43a184: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x43a184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a188: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43a188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43a18c: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x43a18cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x43a190: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x43a190u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x43a194: 0x26103e68  addiu       $s0, $s0, 0x3E68
    ctx->pc = 0x43a194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15976));
    // 0x43a198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a19c: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x43a19cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x43a1a0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43A1A0u;
    SET_GPR_U32(ctx, 31, 0x43A1A8u);
    ctx->pc = 0x43A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A1A0u;
    // 0x43a1a4: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43A1A0u, 0x43A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A1A8u;
label_43a1a8:
    // 0x43a1a8: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x43a1a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x43a1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a1b0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x43a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x43a1b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43a1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43a1b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43a1b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43a1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x43A1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A1BCu;
        // 0x43a1c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A1C4u;
    // 0x43a1c4: 0x0  nop
    ctx->pc = 0x43a1c4u;
    // NOP
    // 0x43a1c8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x43a1c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a1cc: 0x0  nop
    ctx->pc = 0x43a1ccu;
    // NOP
}
