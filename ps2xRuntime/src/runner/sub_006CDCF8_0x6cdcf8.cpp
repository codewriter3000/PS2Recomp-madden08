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

// Function: sub_006CDCF8
// Address: 0x6cdcf8 - 0x6cdd70
void sub_006CDCF8_0x6cdcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CDCF8_0x6cdcf8");
#endif

    switch (ctx->pc) {
        case 0x6cdd18u: goto label_6cdd18;
        case 0x6cdd3cu: goto label_6cdd3c;
        default: break;
    }

    ctx->pc = 0x6cdcf8u;

    // 0x6cdcf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6cdcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6cdcfc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6cdcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6cdd00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6cdd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6cdd04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6cdd04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6cdd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6cdd0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6cdd0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cdd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cdd14: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6cdd14u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
label_6cdd18:
    // 0x6cdd18: 0x3c075047  lui         $a3, 0x5047
    ctx->pc = 0x6cdd18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdd1c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6cdd1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6cdd24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6cdd28: 0x264586d0  addiu       $a1, $s2, -0x7930
    ctx->pc = 0x6cdd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936272));
    // 0x6cdd2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cdd2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd30: 0x34e74643  ori         $a3, $a3, 0x4643
    ctx->pc = 0x6cdd30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17987);
    // 0x6cdd34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDD34u;
    SET_GPR_U32(ctx, 31, 0x6CDD3Cu);
    ctx->pc = 0x6CDD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDD34u;
    // 0x6cdd38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDD34u, 0x6CDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDD3Cu;
label_6cdd3c:
    // 0x6cdd3c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6cdd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cdd40: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6cdd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cdd44: 0x2e040004  sltiu       $a0, $s0, 0x4
    ctx->pc = 0x6cdd44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6cdd48: 0x1480fff3  bnez        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6CDD48u;
    {
        const bool branch_taken_0x6cdd48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDD48u;
        // 0x6cdd4c: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdd48) {
            ctx->pc = 0x6CDD18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cdd18;
        }
    }
    ctx->pc = 0x6CDD50u;
    // 0x6cdd50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6cdd50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cdd54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cdd58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6cdd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cdd5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6cdd5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cdd60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cdd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cdd64: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDD64u;
        // 0x6cdd68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDD6Cu;
    // 0x6cdd6c: 0x0  nop
    ctx->pc = 0x6cdd6cu;
    // NOP
}
