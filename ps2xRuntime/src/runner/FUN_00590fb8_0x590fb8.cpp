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

// Function: FUN_00590fb8
// Address: 0x590fb8 - 0x591018
void FUN_00590fb8_0x590fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00590fb8_0x590fb8");
#endif

    switch (ctx->pc) {
        case 0x590fd8u: goto label_590fd8;
        case 0x590fe4u: goto label_590fe4;
        case 0x590ffcu: goto label_590ffc;
        default: break;
    }

    ctx->pc = 0x590fb8u;

    // 0x590fb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x590fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x590fbc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x590fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x590fc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x590fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x590fc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x590fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x590fc8: 0x2450da18  addiu       $s0, $v0, -0x25E8
    ctx->pc = 0x590fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957592));
    // 0x590fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x590fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x590fd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x590fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590fd4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x590fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91DA18u));
label_590fd8:
    // 0x590fd8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x590fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x590fdc: 0xc1643c6  jal         func_590F18
    ctx->pc = 0x590FDCu;
    SET_GPR_U32(ctx, 31, 0x590FE4u);
    ctx->pc = 0x590FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590FDCu;
    // 0x590fe0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590F18u, 0x590FDCu, 0x590FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590FE4u;
label_590fe4:
    // 0x590fe4: 0x2e22001b  sltiu       $v0, $s1, 0x1B
    ctx->pc = 0x590fe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x590fe8: 0x0  nop
    ctx->pc = 0x590fe8u;
    // NOP
    // 0x590fec: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x590FECu;
    {
        const bool branch_taken_0x590fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x590fec) {
            ctx->pc = 0x590FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x590FECu;
            // 0x590ff0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x590FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_590fd8;
        }
    }
    ctx->pc = 0x590FF4u;
    // 0x590ff4: 0xc1643a8  jal         func_590EA0
    ctx->pc = 0x590FF4u;
    SET_GPR_U32(ctx, 31, 0x590FFCu);
    ctx->pc = 0x590FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590FF4u;
    // 0x590ff8: 0xaf80509c  sw          $zero, 0x509C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20636), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590EA0u, 0x590FF4u, 0x590FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590FFCu;
label_590ffc:
    // 0x590ffc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x590ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x591000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x591000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x591004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x591008: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x591008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x59100c: 0xac202810  sw          $zero, 0x2810($at)
    ctx->pc = 0x59100cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912810u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912810u, _value); } while (0);
    // 0x591010: 0x3e00008  jr          $ra
    ctx->pc = 0x591010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591010u;
        // 0x591014: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591018u;
}
