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

// Function: sub_003E14B8
// Address: 0x3e14b8 - 0x3e1538
void sub_003E14B8_0x3e14b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E14B8_0x3e14b8");
#endif

    switch (ctx->pc) {
        case 0x3e14e8u: goto label_3e14e8;
        case 0x3e14f4u: goto label_3e14f4;
        default: break;
    }

    ctx->pc = 0x3e14b8u;

    // 0x3e14b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e14b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e14bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e14bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e14c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e14c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e14c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3e14c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e14c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e14c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e14cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e14ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e14d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e14d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e14d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e14d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e14d8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3e14d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3e14dc: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3E14DCu;
    {
        const bool branch_taken_0x3e14dc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E14E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E14DCu;
        // 0x3e14e0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e14dc) {
            ctx->pc = 0x3E1514u;
            goto label_3e1514;
        }
    }
    ctx->pc = 0x3E14E4u;
    // 0x3e14e4: 0x26510058  addiu       $s1, $s2, 0x58
    ctx->pc = 0x3e14e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
label_3e14e8:
    // 0x3e14e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e14e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e14ec: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3E14ECu;
    SET_GPR_U32(ctx, 31, 0x3E14F4u);
    ctx->pc = 0x3E14F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E14ECu;
    // 0x3e14f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3E14ECu, 0x3E14F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E14F4u;
label_3e14f4:
    // 0x3e14f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E14F4u;
    {
        const bool branch_taken_0x3e14f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e14f4) {
            ctx->pc = 0x3E14F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E14F4u;
            // 0x3e14f8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1504u;
            goto label_3e1504;
        }
    }
    ctx->pc = 0x3E14FCu;
    // 0x3e14fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3E14FCu;
    {
        const bool branch_taken_0x3e14fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E14FCu;
        // 0x3e1500: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e14fc) {
            ctx->pc = 0x3E1518u;
            goto label_3e1518;
        }
    }
    ctx->pc = 0x3E1504u;
label_3e1504:
    // 0x3e1504: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3e1504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3e1508: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3e1508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e150c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E150Cu;
    {
        const bool branch_taken_0x3e150c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E150Cu;
        // 0x3e1510: 0x263100bc  addiu       $s1, $s1, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e150c) {
            ctx->pc = 0x3E14E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e14e8;
        }
    }
    ctx->pc = 0x3E1514u;
label_3e1514:
    // 0x3e1514: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e1514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3e1518:
    // 0x3e1518: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e1518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e151c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e151cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e1520: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e1520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e1524: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e1524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e1528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e152c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E152Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E152Cu;
        // 0x3e1530: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E152Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1534u;
    // 0x3e1534: 0x0  nop
    ctx->pc = 0x3e1534u;
    // NOP
}
