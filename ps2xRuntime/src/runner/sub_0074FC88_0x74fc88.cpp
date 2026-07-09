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

// Function: sub_0074FC88
// Address: 0x74fc88 - 0x74fd20
void sub_0074FC88_0x74fc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074FC88_0x74fc88");
#endif

    switch (ctx->pc) {
        case 0x74fcb8u: goto label_74fcb8;
        case 0x74fcc0u: goto label_74fcc0;
        case 0x74fcc8u: goto label_74fcc8;
        case 0x74fcf0u: goto label_74fcf0;
        default: break;
    }

    ctx->pc = 0x74fc88u;

    // 0x74fc88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x74fc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x74fc8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x74fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x74fc90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x74fc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x74fc94: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x74fc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x74fc98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74fc98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fc9c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x74fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x74fca0: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x74fca0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74fca4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x74fca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x74fca8: 0x2454a138  addiu       $s4, $v0, -0x5EC8
    ctx->pc = 0x74fca8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943032));
    // 0x74fcac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x74fcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x74fcb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fcb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x74fcb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74fcb8:
    // 0x74fcb8: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x74fcb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x74fcbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74fcbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_74fcc0:
    // 0x74fcc0: 0xc1d3eb0  jal         func_74FAC0
    ctx->pc = 0x74FCC0u;
    SET_GPR_U32(ctx, 31, 0x74FCC8u);
    ctx->pc = 0x74FCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FCC0u;
    // 0x74fcc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FAC0u, 0x74FCC0u, 0x74FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FCC8u;
label_74fcc8:
    // 0x74fcc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x74fcc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x74fccc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x74fcccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x74fcd0: 0x0  nop
    ctx->pc = 0x74fcd0u;
    // NOP
    // 0x74fcd4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74FCD4u;
    {
        const bool branch_taken_0x74fcd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FCD4u;
        // 0x74fcd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fcd4) {
            ctx->pc = 0x74FCC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74fcc0;
        }
    }
    ctx->pc = 0x74FCDCu;
    // 0x74fcdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fce0: 0x931018  mult        $v0, $a0, $s3
    ctx->pc = 0x74fce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x74fce4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x74fce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fce8: 0xc1f4692  jal         func_7D1A48
    ctx->pc = 0x74FCE8u;
    SET_GPR_U32(ctx, 31, 0x74FCF0u);
    ctx->pc = 0x74FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FCE8u;
    // 0x74fcec: 0x542821  addu        $a1, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1A48u, 0x74FCE8u, 0x74FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FCF0u;
label_74fcf0:
    // 0x74fcf0: 0x2e230008  sltiu       $v1, $s1, 0x8
    ctx->pc = 0x74fcf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x74fcf4: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x74FCF4u;
    {
        const bool branch_taken_0x74fcf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FCF4u;
        // 0x74fcf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fcf4) {
            ctx->pc = 0x74FCB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74fcb8;
        }
    }
    ctx->pc = 0x74FCFCu;
    // 0x74fcfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x74fcfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74fd00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x74fd00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74fd04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x74fd04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74fd08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x74fd08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74fd0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x74fd0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74fd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74fd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74fd14: 0x3e00008  jr          $ra
    ctx->pc = 0x74FD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FD14u;
        // 0x74fd18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FD1Cu;
    // 0x74fd1c: 0x0  nop
    ctx->pc = 0x74fd1cu;
    // NOP
}
