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

// Function: FUN_0029bab8
// Address: 0x29bab8 - 0x29bb18
void FUN_0029bab8_0x29bab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029bab8_0x29bab8");
#endif

    switch (ctx->pc) {
        case 0x29bafcu: goto label_29bafc;
        default: break;
    }

    ctx->pc = 0x29bab8u;

    // 0x29bab8: 0x2402090c  addiu       $v0, $zero, 0x90C
    ctx->pc = 0x29bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29babc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29babcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29bac0: 0x823818  mult        $a3, $a0, $v0
    ctx->pc = 0x29bac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x29bac4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29bac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29bac8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29bac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29bacc: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29baccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29bad0: 0x28c40064  slti        $a0, $a2, 0x64
    ctx->pc = 0x29bad0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x29bad4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29bad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29bad8: 0x24100063  addiu       $s0, $zero, 0x63
    ctx->pc = 0x29bad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x29badc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29badcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bae0: 0xc4800b  movn        $s0, $a2, $a0
    ctx->pc = 0x29bae0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x29bae4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x29bae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x29bae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29bae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29baec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29baecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29baf0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29baf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29baf4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29BAF4u;
    SET_GPR_U32(ctx, 31, 0x29BAFCu);
    ctx->pc = 0x29BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BAF4u;
    // 0x29baf8: 0x24650064  addiu       $a1, $v1, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29BAF4u, 0x29BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BAFCu;
label_29bafc:
    // 0x29bafc: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x29bafcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x29bb00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29bb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29bb04: 0xa200ffff  sb          $zero, -0x1($s0)
    ctx->pc = 0x29bb04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x29bb08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29bb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29bb0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29bb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29bb10: 0x3e00008  jr          $ra
    ctx->pc = 0x29BB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BB10u;
        // 0x29bb14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BB18u;
}
