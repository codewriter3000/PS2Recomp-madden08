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

// Function: sub_00818A68
// Address: 0x818a68 - 0x818b10
void sub_00818A68_0x818a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818A68_0x818a68");
#endif

    switch (ctx->pc) {
        case 0x818ab8u: goto label_818ab8;
        case 0x818ad0u: goto label_818ad0;
        default: break;
    }

    ctx->pc = 0x818a68u;

    // 0x818a68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x818a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x818a6c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x818a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x818a70: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x818a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x818a74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x818a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818a78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x818a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x818a7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x818a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818a80: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x818a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x818a84: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x818a84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818a88: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x818a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x818a8c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x818a8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818a90: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x818a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x818a94: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x818a94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818a9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x818a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x818aa0: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x818aa0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x818aa4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x818aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x818aa8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x818AA8u;
    {
        const bool branch_taken_0x818aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818AA8u;
        // 0x818aac: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818aa8) {
            ctx->pc = 0x818AE4u;
            goto label_818ae4;
        }
    }
    ctx->pc = 0x818AB0u;
    // 0x818ab0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x818ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ab4: 0x0  nop
    ctx->pc = 0x818ab4u;
    // NOP
label_818ab8:
    // 0x818ab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x818ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818abc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x818abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ac0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x818ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ac4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x818ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ac8: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x818AC8u;
    SET_GPR_U32(ctx, 31, 0x818AD0u);
    ctx->pc = 0x818ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818AC8u;
    // 0x818acc: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x818AC8u, 0x818AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818AD0u;
label_818ad0:
    // 0x818ad0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x818ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x818ad4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x818ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x818ad8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x818ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818adc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x818ADCu;
    {
        const bool branch_taken_0x818adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818ADCu;
        // 0x818ae0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818adc) {
            ctx->pc = 0x818AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818ab8;
        }
    }
    ctx->pc = 0x818AE4u;
label_818ae4:
    // 0x818ae4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x818ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x818ae8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x818ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x818aec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x818aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x818af0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x818af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x818af4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x818af4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x818af8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x818af8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x818afc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x818afcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x818b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818b04: 0x3e00008  jr          $ra
    ctx->pc = 0x818B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818B04u;
        // 0x818b08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818B0Cu;
    // 0x818b0c: 0x0  nop
    ctx->pc = 0x818b0cu;
    // NOP
}
