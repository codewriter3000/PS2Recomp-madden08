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

// Function: FUN_0037f790
// Address: 0x37f790 - 0x37f818
void FUN_0037f790_0x37f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f790_0x37f790");
#endif

    switch (ctx->pc) {
        case 0x37f7c0u: goto label_37f7c0;
        case 0x37f7d8u: goto label_37f7d8;
        case 0x37f7e4u: goto label_37f7e4;
        case 0x37f7f8u: goto label_37f7f8;
        default: break;
    }

    ctx->pc = 0x37f790u;

    // 0x37f790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37f794: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37f794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37f798: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37f798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x37f79c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x37f79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f7a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37f7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x37f7a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37f7a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f7a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37f7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x37f7ac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37f7acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f7b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37f7b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37f7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37f7b8: 0x8e530020  lw          $s3, 0x20($s2)
    ctx->pc = 0x37f7b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x37f7bc: 0x0  nop
    ctx->pc = 0x37f7bcu;
    // NOP
label_37f7c0:
    // 0x37f7c0: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x37f7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x37f7c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x37F7C4u;
    {
        const bool branch_taken_0x37f7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F7C4u;
        // 0x37f7c8: 0x26500014  addiu       $s0, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f7c4) {
            ctx->pc = 0x37F7F8u;
            goto label_37f7f8;
        }
    }
    ctx->pc = 0x37F7CCu;
    // 0x37f7cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37f7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f7d0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37F7D0u;
    SET_GPR_U32(ctx, 31, 0x37F7D8u);
    ctx->pc = 0x37F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F7D0u;
    // 0x37f7d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F7D0u, 0x37F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F7D8u;
label_37f7d8:
    // 0x37f7d8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37f7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x37f7dc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37F7DCu;
    SET_GPR_U32(ctx, 31, 0x37F7E4u);
    ctx->pc = 0x37F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F7DCu;
    // 0x37f7e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F7DCu, 0x37F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F7E4u;
label_37f7e4:
    // 0x37f7e4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x37F7E4u;
    {
        const bool branch_taken_0x37f7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37f7e4) {
            ctx->pc = 0x37F7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F7E4u;
            // 0x37f7e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f7c0;
        }
    }
    ctx->pc = 0x37F7ECu;
    // 0x37f7ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37f7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f7f0: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x37F7F0u;
    SET_GPR_U32(ctx, 31, 0x37F7F8u);
    ctx->pc = 0x37F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F7F0u;
    // 0x37f7f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x37F7F0u, 0x37F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F7F8u;
label_37f7f8:
    // 0x37f7f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37f7f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37f7fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37f7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37f800: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37f800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37f804: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37f804u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37f808: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37f808u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37f80c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37f810: 0x3e00008  jr          $ra
    ctx->pc = 0x37F810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F810u;
        // 0x37f814: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F818u;
}
