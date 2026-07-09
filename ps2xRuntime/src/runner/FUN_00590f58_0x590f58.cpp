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

// Function: FUN_00590f58
// Address: 0x590f58 - 0x590fb8
void FUN_00590f58_0x590f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00590f58_0x590f58");
#endif

    switch (ctx->pc) {
        case 0x590f78u: goto label_590f78;
        case 0x590f80u: goto label_590f80;
        case 0x590f88u: goto label_590f88;
        default: break;
    }

    ctx->pc = 0x590f58u;

    // 0x590f58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x590f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x590f5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x590f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x590f60: 0xac24280c  sw          $a0, 0x280C($at)
    ctx->pc = 0x590f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91280Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91280Cu, _value); } while (0);
    // 0x590f64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x590f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x590f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x590f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x590f6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x590f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x590f70: 0xc164394  jal         func_590E50
    ctx->pc = 0x590F70u;
    SET_GPR_U32(ctx, 31, 0x590F78u);
    ctx->pc = 0x590F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590F70u;
    // 0x590f74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590E50u, 0x590F70u, 0x590F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590F78u;
label_590f78:
    // 0x590f78: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x590f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x590f7c: 0x2450da18  addiu       $s0, $v0, -0x25E8
    ctx->pc = 0x590f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957592));
label_590f80:
    // 0x590f80: 0xc1643b2  jal         func_590EC8
    ctx->pc = 0x590F80u;
    SET_GPR_U32(ctx, 31, 0x590F88u);
    ctx->pc = 0x590F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590F80u;
    // 0x590f84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590EC8u, 0x590F80u, 0x590F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590F88u;
label_590f88:
    // 0x590f88: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x590f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x590f8c: 0x2e22001b  sltiu       $v0, $s1, 0x1B
    ctx->pc = 0x590f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x590f90: 0x0  nop
    ctx->pc = 0x590f90u;
    // NOP
    // 0x590f94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x590F94u;
    {
        const bool branch_taken_0x590f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x590F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590F94u;
        // 0x590f98: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590f94) {
            ctx->pc = 0x590F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_590f80;
        }
    }
    ctx->pc = 0x590F9Cu;
    // 0x590f9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x590f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x590fa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x590fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x590fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x590fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590fa8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x590fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x590fac: 0xac202810  sw          $zero, 0x2810($at)
    ctx->pc = 0x590facu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912810u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912810u, _value); } while (0);
    // 0x590fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x590FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590FB0u;
        // 0x590fb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x590FB8u;
}
