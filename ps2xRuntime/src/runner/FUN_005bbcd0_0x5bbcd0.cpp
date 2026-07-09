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

// Function: FUN_005bbcd0
// Address: 0x5bbcd0 - 0x5bbd20
void FUN_005bbcd0_0x5bbcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bbcd0_0x5bbcd0");
#endif

    switch (ctx->pc) {
        case 0x5bbcf0u: goto label_5bbcf0;
        case 0x5bbd04u: goto label_5bbd04;
        case 0x5bbd10u: goto label_5bbd10;
        default: break;
    }

    ctx->pc = 0x5bbcd0u;

    // 0x5bbcd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5bbcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5bbcd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bbcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbcd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5bbcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5bbcdc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x5bbcdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bbce0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bbce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bbce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bbce8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5BBCE8u;
    SET_GPR_U32(ctx, 31, 0x5BBCF0u);
    ctx->pc = 0x5BBCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBCE8u;
    // 0x5bbcec: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5BBCE8u, 0x5BBCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBCF0u;
label_5bbcf0:
    // 0x5bbcf0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x5bbcf0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5bbcf4: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x5bbcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5bbcf8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5bbcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x5bbcfc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BBCFCu;
    SET_GPR_U32(ctx, 31, 0x5BBD04u);
    ctx->pc = 0x5BBD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBCFCu;
    // 0x5bbd00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BBCFCu, 0x5BBD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD04u;
label_5bbd04:
    // 0x5bbd04: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x5bbd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x5bbd08: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BBD08u;
    SET_GPR_U32(ctx, 31, 0x5BBD10u);
    ctx->pc = 0x5BBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBD08u;
    // 0x5bbd0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BBD08u, 0x5BBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD10u;
label_5bbd10:
    // 0x5bbd10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5bbd10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bbd14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bbd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bbd18: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBD18u;
        // 0x5bbd1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBD20u;
}
