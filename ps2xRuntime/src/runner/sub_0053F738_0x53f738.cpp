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

// Function: sub_0053F738
// Address: 0x53f738 - 0x53f7f8
void sub_0053F738_0x53f738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F738_0x53f738");
#endif

    switch (ctx->pc) {
        case 0x53f7a0u: goto label_53f7a0;
        default: break;
    }

    ctx->pc = 0x53f738u;

    // 0x53f738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53f738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53f73c: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f740: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x53f740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x53f744: 0x944e000c  lhu         $t6, 0xC($v0)
    ctx->pc = 0x53f744u;
    SET_GPR_U32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53f748: 0x11c00027  beqz        $t6, . + 4 + (0x27 << 2)
    ctx->pc = 0x53F748u;
    {
        const bool branch_taken_0x53f748 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F748u;
        // 0x53f74c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f748) {
            ctx->pc = 0x53F7E8u;
            goto label_53f7e8;
        }
    }
    ctx->pc = 0x53F750u;
    // 0x53f750: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x53f750u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x53f754: 0x3c0cfffe  lui         $t4, 0xFFFE
    ctx->pc = 0x53f754u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65534 << 16));
    // 0x53f758: 0x3c0bffef  lui         $t3, 0xFFEF
    ctx->pc = 0x53f758u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65519 << 16));
    // 0x53f75c: 0x3c0afffd  lui         $t2, 0xFFFD
    ctx->pc = 0x53f75cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65533 << 16));
    // 0x53f760: 0x3c09ffbf  lui         $t1, 0xFFBF
    ctx->pc = 0x53f760u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65471 << 16));
    // 0x53f764: 0x3c08feff  lui         $t0, 0xFEFF
    ctx->pc = 0x53f764u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65279 << 16));
    // 0x53f768: 0x3c07efff  lui         $a3, 0xEFFF
    ctx->pc = 0x53f768u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61439 << 16));
    // 0x53f76c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x53f76cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f770: 0x2410efff  addiu       $s0, $zero, -0x1001
    ctx->pc = 0x53f770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x53f774: 0x2419dfff  addiu       $t9, $zero, -0x2001
    ctx->pc = 0x53f774u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x53f778: 0x2418bfff  addiu       $t8, $zero, -0x4001
    ctx->pc = 0x53f778u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x53f77c: 0x35ad7fff  ori         $t5, $t5, 0x7FFF
    ctx->pc = 0x53f77cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32767);
    // 0x53f780: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x53f780u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x53f784: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x53f784u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x53f788: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x53f788u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x53f78c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x53f78cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x53f790: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x53f790u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x53f794: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x53f794u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x53f798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53f798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f79c: 0x0  nop
    ctx->pc = 0x53f79cu;
    // NOP
label_53f7a0:
    // 0x53f7a0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x53f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x53f7a4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x53f7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x53f7a8: 0xce202b  sltu        $a0, $a2, $t6
    ctx->pc = 0x53f7a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x53f7ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x53f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x53f7b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x53f7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53f7b4: 0x24a514f0  addiu       $a1, $a1, 0x14F0
    ctx->pc = 0x53f7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5360));
    // 0x53f7b8: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x53f7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x53f7bc: 0x791824  and         $v1, $v1, $t9
    ctx->pc = 0x53f7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 25));
    // 0x53f7c0: 0x781824  and         $v1, $v1, $t8
    ctx->pc = 0x53f7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 24));
    // 0x53f7c4: 0x6d1824  and         $v1, $v1, $t5
    ctx->pc = 0x53f7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 13));
    // 0x53f7c8: 0x6c1824  and         $v1, $v1, $t4
    ctx->pc = 0x53f7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 12));
    // 0x53f7cc: 0x6b1824  and         $v1, $v1, $t3
    ctx->pc = 0x53f7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 11));
    // 0x53f7d0: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x53f7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x53f7d4: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x53f7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x53f7d8: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x53f7d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x53f7dc: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x53f7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x53f7e0: 0x1480ffef  bnez        $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x53F7E0u;
    {
        const bool branch_taken_0x53f7e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F7E0u;
        // 0x53f7e4: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f7e0) {
            ctx->pc = 0x53F7A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f7a0;
        }
    }
    ctx->pc = 0x53F7E8u;
label_53f7e8:
    // 0x53f7e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x53f7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x53F7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F7ECu;
        // 0x53f7f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F7F4u;
    // 0x53f7f4: 0x0  nop
    ctx->pc = 0x53f7f4u;
    // NOP
}
