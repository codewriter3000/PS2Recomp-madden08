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

// Function: sub_00229358
// Address: 0x229358 - 0x2293b0
void sub_00229358_0x229358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229358_0x229358");
#endif

    switch (ctx->pc) {
        case 0x229390u: goto label_229390;
        default: break;
    }

    ctx->pc = 0x229358u;

    // 0x229358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x229358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22935c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x22935cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x229360: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x229360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x229364: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x229364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22936c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22936cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229370: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x229370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x229374: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x229374u;
    {
        const bool branch_taken_0x229374 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x229378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229374u;
        // 0x229378: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229374) {
            ctx->pc = 0x229390u;
            goto label_229390;
        }
    }
    ctx->pc = 0x22937Cu;
    // 0x22937c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22937cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229384: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x229384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x229388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229388u;
    SET_GPR_U32(ctx, 31, 0x229390u);
    ctx->pc = 0x22938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229388u;
    // 0x22938c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229388u, 0x229390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229390u;
label_229390:
    // 0x229390: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x229390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229394: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x229394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229398: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x229398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x22939c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22939cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2293a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2293a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2293a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2293A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2293A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293A4u;
        // 0x2293a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2293A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2293ACu;
    // 0x2293ac: 0x0  nop
    ctx->pc = 0x2293acu;
    // NOP
}
