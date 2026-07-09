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

// Function: sub_006D1988
// Address: 0x6d1988 - 0x6d1a00
void sub_006D1988_0x6d1988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D1988_0x6d1988");
#endif

    switch (ctx->pc) {
        case 0x6d19c0u: goto label_6d19c0;
        case 0x6d19d4u: goto label_6d19d4;
        default: break;
    }

    ctx->pc = 0x6d1988u;

    // 0x6d1988: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d1988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d198c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d198cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d1990: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d1990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d1994: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6d1994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d1998: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d199c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D199Cu;
    {
        const bool branch_taken_0x6d199c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D199Cu;
        // 0x6d19a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d199c) {
            ctx->pc = 0x6D19ACu;
            goto label_6d19ac;
        }
    }
    ctx->pc = 0x6D19A4u;
    // 0x6d19a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D19A4u;
    {
        const bool branch_taken_0x6d19a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D19A4u;
        // 0x6d19a8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d19a4) {
            ctx->pc = 0x6D19B8u;
            goto label_6d19b8;
        }
    }
    ctx->pc = 0x6D19ACu;
label_6d19ac:
    // 0x6d19ac: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x6d19acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x6d19b0: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x6d19b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d19b4: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x6d19b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6d19b8:
    // 0x6d19b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6d19b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d19bc: 0x0  nop
    ctx->pc = 0x6d19bcu;
    // NOP
label_6d19c0:
    // 0x6d19c0: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x6d19c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6d19c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D19C4u;
    {
        const bool branch_taken_0x6d19c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D19C4u;
        // 0x6d19c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d19c4) {
            ctx->pc = 0x6D19E4u;
            goto label_6d19e4;
        }
    }
    ctx->pc = 0x6D19CCu;
    // 0x6d19cc: 0xc1c2c24  jal         func_70B090
    ctx->pc = 0x6D19CCu;
    SET_GPR_U32(ctx, 31, 0x6D19D4u);
    ctx->pc = 0x6D19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D19CCu;
    // 0x6d19d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B090u, 0x6D19CCu, 0x6D19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D19D4u;
label_6d19d4:
    // 0x6d19d4: 0x5451fffa  bnel        $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6D19D4u;
    {
        const bool branch_taken_0x6d19d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x6d19d4) {
            ctx->pc = 0x6D19D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D19D4u;
            // 0x6d19d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D19C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d19c0;
        }
    }
    ctx->pc = 0x6D19DCu;
    // 0x6d19dc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x6d19dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d19e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6d19e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6d19e4:
    // 0x6d19e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d19e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d19e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d19e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d19ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d19ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d19f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d19f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d19f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D19F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D19F4u;
        // 0x6d19f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D19F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D19FCu;
    // 0x6d19fc: 0x0  nop
    ctx->pc = 0x6d19fcu;
    // NOP
}
