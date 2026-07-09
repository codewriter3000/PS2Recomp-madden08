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

// Function: sub_005399A0
// Address: 0x5399a0 - 0x539a18
void sub_005399A0_0x5399a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005399A0_0x5399a0");
#endif

    switch (ctx->pc) {
        case 0x5399d0u: goto label_5399d0;
        case 0x5399e4u: goto label_5399e4;
        default: break;
    }

    ctx->pc = 0x5399a0u;

    // 0x5399a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5399a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5399a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5399a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5399a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5399a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5399ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5399acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5399b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5399b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5399b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5399b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5399b8: 0x8f928df4  lw          $s2, -0x720C($gp)
    ctx->pc = 0x5399b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x5399bc: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x5399bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5399c0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5399C0u;
    {
        const bool branch_taken_0x5399c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5399C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5399C0u;
        // 0x5399c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5399c0) {
            ctx->pc = 0x5399F8u;
            goto label_5399f8;
        }
    }
    ctx->pc = 0x5399C8u;
    // 0x5399c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5399c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5399cc: 0x0  nop
    ctx->pc = 0x5399ccu;
    // NOP
label_5399d0:
    // 0x5399d0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x5399d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5399d4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5399d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5399d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5399d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5399dc: 0xc12439e  jal         func_490E78
    ctx->pc = 0x5399DCu;
    SET_GPR_U32(ctx, 31, 0x5399E4u);
    ctx->pc = 0x5399E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5399DCu;
    // 0x5399e0: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x5399DCu, 0x5399E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5399E4u;
label_5399e4:
    // 0x5399e4: 0xae020e34  sw          $v0, 0xE34($s0)
    ctx->pc = 0x5399e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3636), GPR_U32(ctx, 2));
    // 0x5399e8: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x5399e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5399ec: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5399ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5399f0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5399F0u;
    {
        const bool branch_taken_0x5399f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5399F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5399F0u;
        // 0x5399f4: 0x26730e40  addiu       $s3, $s3, 0xE40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 3648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5399f0) {
            ctx->pc = 0x5399D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5399d0;
        }
    }
    ctx->pc = 0x5399F8u;
label_5399f8:
    // 0x5399f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5399f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5399fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5399fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x539a00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x539a00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539a04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x539a04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x539a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x539A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539A0Cu;
        // 0x539a10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539A14u;
    // 0x539a14: 0x0  nop
    ctx->pc = 0x539a14u;
    // NOP
}
